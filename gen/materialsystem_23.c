#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B92BB2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B92BB2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_1B92C2E;
    goto L_1B92C07;
L_1B92C07:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_1B92C0B:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_1B92C1E;
    goto L_1B92C11;
L_1B92C11:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B92C0B;
    goto L_1B92C17;
L_1B92C17:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B930B6;
L_1B92C1E:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B930B6;
L_1B92C2E:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0x1BFB714u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_1B92C65;
    goto L_1B92C60;
L_1B92C60:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92C65:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_1B92D0B;
    goto L_1B92C7E;
L_1B92C7E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_1B92C93;
L_1B92C8E:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_1B92C93:
    if (!f.zf) goto L_1B92C9D;
    goto L_1B92C95;
L_1B92C95:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B92C8E;
    goto L_1B92C9B;
L_1B92C9B:
    goto L_1B92D0B;
L_1B92C9D:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B92CB7;
    goto L_1B92CB2;
L_1B92CB2:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1B92CB7:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_1B92CF6;
    goto L_1B92CD4;
L_1B92CD4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_1B92CF4;
L_1B92CD9:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B92D08;
    goto L_1B92CDD;
L_1B92CDD:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_1B92CF6;
    goto L_1B92CF1;
L_1B92CF1:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_1B92CF4:
    if (!f.cf) goto L_1B92CFD;
    goto L_1B92CF6;
L_1B92CF6:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_1B92CFD:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_1B92CD9;
    goto L_1B92D08;
L_1B92D08:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_1B92D0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B92D2A;
    goto L_1B92D20;
L_1B92D20:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B92D2A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B92D31;
    goto L_1B92D30;
L_1B92D30:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B92D31:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFB710u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x1BFB714u)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B92D4F;
    goto L_1B92D42;
L_1B92D42:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_1B92F58;
L_1B92D4F:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B92F62;
    goto L_1B92D57;
L_1B92D57:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_1B92D7D;
    goto L_1B92D78;
L_1B92D78:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92D7D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_1B92D98:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B92D98;
    goto L_1B92DC5;
L_1B92DC5:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B92DD2:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B92DDE;
    goto L_1B92DD6;
L_1B92DD6:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B92DE3;
L_1B92DDE:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B92DE3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B92DD2;
    goto L_1B92DE9;
L_1B92DE9:
    esi = (uint32_t)(TL32((uint32_t)(0x1BFB714u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_1B92E0F;
    goto L_1B92E0A;
L_1B92E0A:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92E0F:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_1B92EAA;
    goto L_1B92E28;
L_1B92E28:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_1B92E3A;
L_1B92E35:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_1B92E3A:
    if (!f.zf) goto L_1B92E44;
    goto L_1B92E3C;
L_1B92E3C:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B92E35;
    goto L_1B92E42;
L_1B92E42:
    goto L_1B92EAA;
L_1B92E44:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B92E5E;
    goto L_1B92E59;
L_1B92E59:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_1B92E5E:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1B92E7A;
    goto L_1B92E76;
L_1B92E76:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1B92E81;
    goto L_1B92E7A;
L_1B92E7A:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_1B92E81:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_1B92EA7;
L_1B92E88:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B92EAA;
    goto L_1B92E8C;
L_1B92E8C:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_1B92EA0;
    goto L_1B92E9B;
L_1B92E9B:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_1B92EA3;
    goto L_1B92EA0;
L_1B92EA0:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1B92EA3:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_1B92EA7:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_1B92E88;
    goto L_1B92EAA;
L_1B92EAA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1B92ECA;
    goto L_1B92EBD;
L_1B92EBD:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B92ECA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFB718u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B92EEC;
    goto L_1B92EE7;
L_1B92EE7:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92EEC:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_1B92F07:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B92F07;
    goto L_1B92F34;
L_1B92F34:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B92F41:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B92F4D;
    goto L_1B92F45;
L_1B92F45:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B92F52;
L_1B92F4D:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B92F52:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B92F41;
    goto L_1B92F58;
L_1B92F58:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B930B5;
L_1B92F62:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFB718u)));
    (void)sub32(ebx, TL32((uint32_t)(0x1BFB70Cu)), &f);
    if ((f.sf != f.of)) goto L_1B9301D;
    goto L_1B92F74;
L_1B92F74:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B92F9D;
    goto L_1B92F98;
L_1B92F98:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B92F9D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_1B92FB8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B92FB8;
    goto L_1B92FE5;
L_1B92FE5:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B92FF2:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B92FFE;
    goto L_1B92FF6;
L_1B92FF6:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B93003;
L_1B92FFE:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B93003:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B92FF2;
    goto L_1B93009;
L_1B93009:
    ebx = (uint32_t)(TL32((uint32_t)(0x1BFB720u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x1BFB70Cu)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B930B5;
L_1B9301D:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x1BFB720u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_1B93044;
    goto L_1B9303F;
L_1B9303F:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B93044:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_1B9305F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1B9305F;
    goto L_1B9308F;
L_1B9308F:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B9309C:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B930A8;
    goto L_1B930A0;
L_1B930A0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_1B930AD;
L_1B930A8:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_1B930AD:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1B9309C;
    goto L_1B930B3;
L_1B930B3:
    eax = (uint32_t)(logic32(0, &f));
L_1B930B5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B930B6:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x1BFB718u)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFB71Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_1B930EB;
    goto L_1B930DE;
L_1B930DE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_1B930F5;
L_1B930EB:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_1B930F5;
    goto L_1B930F0;
L_1B930F0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_1B930F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B93101u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B93103(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93103:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B93125;
    goto L_1B93110;
L_1B93110:
    esp -= 4; M32(esp) = 0x1B93115u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B93120u; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B9321F;
L_1B93125:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1B9321F;
    goto L_1B93130;
L_1B93130:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1B9321F;
    goto L_1B93138;
L_1B93138:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B93147;
    goto L_1B9313C;
L_1B9313C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_1B9321F;
L_1B93147:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_1B9315D;
    goto L_1B93154;
L_1B93154:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9315Au; SPILL(); f_1B947BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B93162;
L_1B9315D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1B93162:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9316Eu; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93175u; SPILL(); f_1B96553(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9320E;
    goto L_1B93183;
L_1B93183:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B9320E;
    goto L_1B9318C;
L_1B9318C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_1B931E3;
    goto L_1B93192;
L_1B93192:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93198u; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B931CE;
    goto L_1B9319E;
L_1B9319E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B931A4u; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B931CE;
    goto L_1B931AA;
L_1B931AA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B931B1u; SPILL(); f_1B93438(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    esp -= 4; M32(esp) = 0x1B931C1u; SPILL(); f_1B93438(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1B931D3;
L_1B931CE:
    eax = (uint32_t)((uint32_t)0x1BFB240u);
L_1B931D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_1B931E3;
    goto L_1B931DC;
L_1B931DC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x2000u), &f)));
L_1B931E3:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1B93201;
    goto L_1B931EC;
L_1B931EC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B93201;
    goto L_1B931F3;
L_1B931F3:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_1B93201;
    goto L_1B931FA;
L_1B931FA:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_1B93201:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_1B93222;
L_1B9320E:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | eax), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_1B9321F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B93222:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93225(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93225:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1B932A8;
    goto L_1B93239;
L_1B93239:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9323Fu; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x1BFB240u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B93264;
    goto L_1B93249;
L_1B93249:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B93264;
    goto L_1B9324E;
L_1B9324E:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x1C2DF60u)), &f));
    goto L_1B93266;
L_1B93264:
    ecx = (uint32_t)(edx);
L_1B93266:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_1B93291;
    goto L_1B9326C;
L_1B9326C:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B93289;
    goto L_1B93270;
L_1B93270:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B93289;
    goto L_1B93275;
L_1B93275:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x1C2DF60u)), &f));
    goto L_1B9328B;
L_1B93289:
    eax = (uint32_t)(edx);
L_1B9328B:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1B932A8;
    goto L_1B93291;
L_1B93291:
    esp -= 4; M32(esp) = 0x1B93296u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B932A1u; SPILL(); f_1B84DC9(c); RELOAD();
L_1B932A1:
    eax = (uint32_t)(edi);
L_1B932A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B932A8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1B932A1;
    goto L_1B932AF;
L_1B932AF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B932BE;
    goto L_1B932B6;
L_1B932B6:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_1B932A1;
    goto L_1B932BA;
L_1B932BA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1B932A1;
    goto L_1B932BE;
L_1B932BE:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B932CB;
    goto L_1B932C4;
L_1B932C4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B932CAu; SPILL(); f_1B947BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B932CB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1B932DB;
    goto L_1B932D2;
L_1B932D2:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B932A1;
    goto L_1B932D8;
L_1B932D8:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1B932DB:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_1B932EE;
    goto L_1B932E5;
L_1B932E5:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B932F0;
    goto L_1B932E9;
L_1B932E9:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1B932A1;
L_1B932EE:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_1B932F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    goto L_1B932A3;
}

void f_1B93308(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93308:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B93330;
    goto L_1B9331B;
L_1B9331B:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_1B93330;
    goto L_1B93320;
L_1B93320:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1B93336;
    goto L_1B93324;
L_1B93324:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B93330;
    goto L_1B9332B;
L_1B9332B:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_1B93330:
    eax = (uint32_t)(logic32(0, &f));
L_1B93332:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B93336:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B93341u; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1B93367;
    goto L_1B93349;
L_1B93349:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B93356;
    goto L_1B93350;
L_1B93350:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_1B93356:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B93362;
    goto L_1B9335B;
L_1B9335B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B93362:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B93332;
L_1B93367:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93374u; SPILL(); f_1B90149(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B933F7;
    goto L_1B9337A;
L_1B9337A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B933AD;
    goto L_1B93388;
L_1B93388:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1B933AD;
    goto L_1B9338D;
L_1B9338D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990E0u)); esp -= 4; M32(esp) = 0x1B933A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_1B933BD;
    goto L_1B933AD;
L_1B933AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xACu)), &f);
    if (f.cf) goto L_1B933D8;
    goto L_1B933B8;
L_1B933B8:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B933D8;
    goto L_1B933BD;
L_1B933BD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B93332;
    goto L_1B933CC;
L_1B933CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1B93332;
L_1B933D8:
    esp -= 4; M32(esp) = 0x1B933DDu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B933EF;
    goto L_1B933E8;
L_1B933E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B933EF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B93332;
L_1B933F7:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990E0u)); esp -= 4; M32(esp) = 0x1B93414u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B93356;
    goto L_1B9341C;
L_1B9341C:
    goto L_1B933D8;
}

void f_1B9341E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9341E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93433u; SPILL(); f_1B93308(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93438(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93438:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B93459;
    goto L_1B93444;
L_1B93444:
    esp -= 4; M32(esp) = 0x1B93449u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B93454u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B93459:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9345E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9345E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x404Eu);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.cf || f.zf)) goto L_1B935CB;
    goto L_1B93486;
L_1B93486:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_1B9348B:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ecx + ecx));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1B934E4;
    goto L_1B934DF;
L_1B934DF:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.cf) goto L_1B934EB;
    goto L_1B934E4;
L_1B934E4:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_1B934EB:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_1B9351A;
    goto L_1B934F3;
L_1B934F3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1B93506;
    goto L_1B93501;
L_1B93501:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_1B9350D;
    goto L_1B93506;
L_1B93506:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_1B9350D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    if (f.zf) goto L_1B9351A;
    goto L_1B93516;
L_1B93516:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_1B9351A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    ebx = (uint32_t)((uint32_t)(edi + esi));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_1B9352C;
    goto L_1B93528;
L_1B93528:
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_1B93533;
    goto L_1B9352C;
L_1B9352C:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_1B93533:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    if (f.zf) goto L_1B93540;
    goto L_1B9353C;
L_1B9353C:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_1B93540:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(ebx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | esi), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(edx + esi));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_1B9357D;
    goto L_1B93579;
L_1B93579:
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_1B93584;
    goto L_1B9357D;
L_1B9357D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_1B93584:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    if (f.zf) goto L_1B935B0;
    goto L_1B9358C;
L_1B9358C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_1B9359A;
    goto L_1B93595;
L_1B93595:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_1B9359D;
    goto L_1B9359A;
L_1B9359A:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_1B9359D:
    ebx = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B935B0;
    goto L_1B935A6;
L_1B935A6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_1B935B0:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    if ((!f.cf && !f.zf)) goto L_1B9348B;
    goto L_1B935C9;
L_1B935C9:
    ebx = (uint32_t)(logic32(0, &f));
L_1B935CB:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1B935FA;
    goto L_1B935D0;
L_1B935D0:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1B935D3:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFF0u, &f));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B935D3;
    goto L_1B935F7;
L_1B935F7:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_1B935FA:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_1B93635;
    goto L_1B93605;
L_1B93605:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1B93608:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFFFu, &f));
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_1B93608;
    goto L_1B93635;
L_1B93635:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B93650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B93664:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B93673;
    goto L_1B9366A;
L_1B9366A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_1B93664;
L_1B93673:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B9367C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B9368E;
    goto L_1B93685;
L_1B93685:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_1B9367C;
    goto L_1B9368E;
L_1B9368E:
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B936A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B936A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B936B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B936C3;
    goto L_1B936BA;
L_1B936BA:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_1B936B4;
L_1B936C3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_1B936C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B936DA;
    goto L_1B936CE;
L_1B936CE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_1B936C8;
    goto L_1B936D7;
L_1B936D7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_1B936DA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B936E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B936E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_1B93711;
    goto L_1B936E9;
L_1B936E9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_1B93758;
L_1B93711:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_1B9371F:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_1B9371F;
    goto L_1B9372B;
L_1B9372B:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_1B9374D;
    goto L_1B9373F;
L_1B9373F:
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_1B9374D;
    goto L_1B93745;
L_1B93745:
    if (f.cf) goto L_1B93756;
    goto L_1B93747;
L_1B93747:
    (void)sub32(eax, M32((uint32_t)(esp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_1B93756;
    goto L_1B9374D;
L_1B9374D:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
L_1B93756:
    ebx = (uint32_t)(logic32(0, &f));
L_1B93758:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B93775(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93775:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B93778(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93778:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B937AC;
    goto L_1B9379F;
L_1B9379F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC000008Fu);
L_1B937AC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B937BF;
    goto L_1B937B1;
L_1B937B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x2u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000093u);
L_1B937BF:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B937D1;
    goto L_1B937C3;
L_1B937C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x4u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000091u);
L_1B937D1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B937E4;
    goto L_1B937D6;
L_1B937D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x8u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC000008Eu);
L_1B937E4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B937F7;
    goto L_1B937E9;
L_1B937E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x10u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000090u);
L_1B937F7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x10u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x4u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    esp -= 4; M32(esp) = 0x1B9385Bu; SPILL(); f_1B8E082(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B93866;
    goto L_1B9385F;
L_1B9385F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x10u), &f)));
L_1B93866:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B93871;
    goto L_1B9386A;
L_1B9386A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
L_1B93871:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B9387C;
    goto L_1B93875;
L_1B93875:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
L_1B9387C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B93887;
    goto L_1B93880;
L_1B93880:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x2u), &f)));
L_1B93887:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B93891;
    goto L_1B9388B;
L_1B9388B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | ebx), &f)));
L_1B93891:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_1B938D1;
    goto L_1B9389C;
L_1B9389C:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_1B938C5;
    goto L_1B938A3;
L_1B938A3:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_1B938B6;
    goto L_1B938AA;
L_1B938AA:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B938D7;
    goto L_1B938AE;
L_1B938AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0x3u), &f)));
    goto L_1B938D7;
L_1B938B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_1B938C1:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_1B938D7;
L_1B938C5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    goto L_1B938C1;
L_1B938D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFFCu), &f)));
L_1B938D7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_1B93902;
    goto L_1B938E2;
L_1B938E2:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_1B938F5;
    goto L_1B938E9;
L_1B938E9:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B9390F;
    goto L_1B938ED;
L_1B938ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFE3u), &f)));
    goto L_1B9390F;
L_1B938F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE7u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
    goto L_1B9390D;
L_1B93902:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFEBu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_1B9390D:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1B9390F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFE0u), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) ^ ecx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) | ebx), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), edi, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    if (f.zf) goto L_1B93959;
    goto L_1B93933;
L_1B93933:
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) & (uint32_t)0xFFFFFFE1u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) & (uint32_t)0xFFFFFFE1u), &f)));
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    goto L_1B9398D;
L_1B93959:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x10u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    fpush(c, MF64((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x50u)) = ST(0); fpop(c);
L_1B9398D:
    esp -= 4; M32(esp) = 0x1B93992u; SPILL(); f_1B8E092(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9906Cu)); esp -= 4; M32(esp) = 0x1B939A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B939AE;
    goto L_1B939AB;
L_1B939AB:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFEu), &f)));
L_1B939AE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B939B7;
    goto L_1B939B4;
L_1B939B4:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFBu), &f)));
L_1B939B7:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B939C0;
    goto L_1B939BD;
L_1B939BD:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFF7u), &f)));
L_1B939C0:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B939C9;
    goto L_1B939C6;
L_1B939C6:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFEFu), &f)));
L_1B939C9:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B939D1;
    goto L_1B939CE;
L_1B939CE:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFDFu), &f)));
L_1B939D1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    edx = (uint32_t)((uint32_t)0xFFFFF3FFu);
    if (f.zf) goto L_1B93A10;
    goto L_1B939E1;
L_1B939E1:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B93A02;
    goto L_1B939E4;
L_1B939E4:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B939F2;
    goto L_1B939E7;
L_1B939E7:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B93A12;
    goto L_1B939EA;
L_1B939EA:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xC00u), &f)));
    goto L_1B93A12;
L_1B939F2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFBFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_1B939FE:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1B93A12;
L_1B93A02:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF7FFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    goto L_1B939FE;
L_1B93A10:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
L_1B93A12:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_1B93A33;
    goto L_1B93A1E;
L_1B93A1E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B93A28;
    goto L_1B93A21;
L_1B93A21:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B93A3E;
    goto L_1B93A24;
L_1B93A24:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_1B93A3E;
L_1B93A28:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200u), &f));
    goto L_1B93A3C;
L_1B93A33:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x300u), &f));
L_1B93A3C:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1B93A3E:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (f.zf) goto L_1B93A4A;
    goto L_1B93A43;
L_1B93A43:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    goto L_1B93A4F;
L_1B93A4A:
    fpush(c, MF64((uint32_t)(ecx + 0x50u)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
L_1B93A4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93A54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93A54:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93A72u; SPILL(); f_1B93778(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93A77(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93A77:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B93AA7;
    goto L_1B93A93;
L_1B93A93:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B93AA7;
    goto L_1B93A98;
L_1B93A98:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93A9Eu; SPILL(); f_1B8E0CE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF7u), &f));
    goto L_1B93C39;
L_1B93AA7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B93AC1;
    goto L_1B93AAB;
L_1B93AAB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B93AC1;
    goto L_1B93AB1;
L_1B93AB1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93AB8u; SPILL(); f_1B8E0CE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFBu), &f));
    goto L_1B93C39;
L_1B93AC1:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B93B63;
    goto L_1B93AC9;
L_1B93AC9:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B93B63;
    goto L_1B93AD3;
L_1B93AD3:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93ADAu; SPILL(); f_1B8E0CE(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_1B93B3B;
    goto L_1B93AE7;
L_1B93AE7:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_1B93B25;
    goto L_1B93AEE;
L_1B93AEE:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_1B93B0F;
    goto L_1B93AF5;
L_1B93AF5:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B93B5B;
    goto L_1B93AF9;
L_1B93AF9:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, MF64((uint32_t)(0x1BFB670u)));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B93B59;
    goto L_1B93B0D;
L_1B93B0D:
    goto L_1B93B57;
L_1B93B0F:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B93B49;
    goto L_1B93B1D;
L_1B93B1D:
    fpush(c, MF64((uint32_t)(0x1BFB670u)));
    goto L_1B93B57;
L_1B93B25:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B93B51;
    goto L_1B93B33;
L_1B93B33:
    fpush(c, MF64((uint32_t)(0x1BFB670u)));
    goto L_1B93B59;
L_1B93B3B:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B93B51;
    goto L_1B93B49;
L_1B93B49:
    fpush(c, MF64((uint32_t)(0x1BFB660u)));
    goto L_1B93B59;
L_1B93B51:
    fpush(c, MF64((uint32_t)(0x1BFB660u)));
L_1B93B57:
    ST(0) = -ST(0);
L_1B93B59:
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
L_1B93B5B:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFEu), &f));
    goto L_1B93C39;
L_1B93B63:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B93C39;
    goto L_1B93B6B;
L_1B93B6B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B93C39;
    goto L_1B93B75;
L_1B93B75:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B93B7D;
    goto L_1B93B7B;
L_1B93B7B:
    esi = (uint32_t)(ebx);
L_1B93B7D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(edi)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B93C23;
    goto L_1B93B92;
L_1B93B92:
    fpush(c, MF64((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B93BA2u; SPILL(); f_1B919EB(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFA00u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFBCEu, &f);
    if ((f.sf == f.of)) goto L_1B93BC6;
    goto L_1B93BB9;
L_1B93BB9:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(ebx);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A18u));
    goto L_1B93C19;
L_1B93BC6:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0xFFFFFFECu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B93BD6;
    goto L_1B93BD2;
L_1B93BD2:
    edx = (uint32_t)(ebx);
    goto L_1B93BD8;
L_1B93BD6:
    edx = (uint32_t)(logic32(0, &f));
L_1B93BD8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFFC03u);
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B93C10;
    goto L_1B93BEE;
L_1B93BEE:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_1B93BF0:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B93BFB;
    goto L_1B93BF5;
L_1B93BF5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B93BFB;
    goto L_1B93BF9;
L_1B93BF9:
    esi = (uint32_t)(ebx);
L_1B93BFB:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B93C0A;
    goto L_1B93C03;
L_1B93C03:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0x80000000u), &f));
L_1B93C0A:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B93BF0;
    goto L_1B93C10;
L_1B93C10:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B93C1C;
    goto L_1B93C14;
L_1B93C14:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    ST(0) = -ST(0);
L_1B93C19:
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1B93C1C:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1B93C25;
L_1B93C23:
    esi = (uint32_t)(ebx);
L_1B93C25:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B93C32;
    goto L_1B93C2A;
L_1B93C2A:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93C31u; SPILL(); f_1B8E0CE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B93C32:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0xFFFFFFFDu), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B93C39:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B93C50;
    goto L_1B93C3F;
L_1B93C3F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B93C50;
    goto L_1B93C45;
L_1B93C45:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93C4Cu; SPILL(); f_1B8E0CE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFEFu), &f));
L_1B93C50:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B93C5B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93C5B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1B93C7B;
    goto L_1B93C66;
L_1B93C66:
    if ((f.zf || f.sf != f.of)) goto L_1B93C86;
    goto L_1B93C68;
L_1B93C68:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B93C86;
    goto L_1B93C6E;
L_1B93C6E:
    esp -= 4; M32(esp) = 0x1B93C73u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B93C7B:
    esp -= 4; M32(esp) = 0x1B93C80u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_1B93C86:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93C88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93C88:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B93C98;
    goto L_1B93C94;
L_1B93C94:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    goto L_1B93CAF;
L_1B93C98:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B93CA1;
    goto L_1B93C9C;
L_1B93C9C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B93CA1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B93CA9;
    goto L_1B93CA5;
L_1B93CA5:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_1B93CAF;
L_1B93CA9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B93CB2;
    goto L_1B93CAD;
L_1B93CAD:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_1B93CAF:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B93CB2:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93CBC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93CBC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_1B93CC6:
    ecx = (uint32_t)(TL32((uint32_t)(eax*8 + 0x1BFB9F8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_1B93D36;
    goto L_1B93CD2;
L_1B93CD2:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((f.sf != f.of)) goto L_1B93CC6;
    goto L_1B93CD8;
L_1B93CD8:
    eax = (uint32_t)(logic32(0, &f));
L_1B93CDA:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B93D3F;
    goto L_1B93CE1;
L_1B93CE1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B93D19u; SPILL(); f_1B8E0A3(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93D22u; SPILL(); f_1B93775(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B93D30;
    goto L_1B93D29;
L_1B93D29:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93D2Fu; SPILL(); f_1B93C5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B93D30:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B93D36:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x1BFB9FCu)));
    goto L_1B93CDA;
L_1B93D3F:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93D4Cu; SPILL(); f_1B8E0A3(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93D54u; SPILL(); f_1B93C5B(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B93D5C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93D5C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1BFB9F0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B93D92;
    goto L_1B93D6A;
L_1B93D6A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93D8Du; SPILL(); f_1B93CBC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B93D92:
    esp -= 4; M32(esp) = 0x1B93D97u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
    esp -= 4; M32(esp) = 0x1B93DAAu; SPILL(); f_1B8E0A3(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93DB1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93DB1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93DE7u; SPILL(); f_1B93A77(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B93E11;
    goto L_1B93DEE;
L_1B93DEE:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93E0Eu; SPILL(); f_1B93778(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B93E11:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93E19u; SPILL(); f_1B93C88(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x1BFB9F0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B93E50;
    goto L_1B93E25;
L_1B93E25:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B93E50;
    goto L_1B93E29;
L_1B93E29:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93E4Bu; SPILL(); f_1B93CBC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_1B93E6A;
L_1B93E50:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93E56u; SPILL(); f_1B93C5B(c); RELOAD();
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93E65u; SPILL(); f_1B8E0A3(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B93E6A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B93E74u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93E7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93E7B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B93E99u; SPILL(); f_1B967B1(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B93EB2;
    goto L_1B93EA1;
L_1B93EA1:
    esp -= 4; M32(esp) = 0x1B93EA6u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B93EAC:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    goto L_1B93EFC;
L_1B93EB2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99028u)); esp -= 4; M32(esp) = 0x1B93EC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B93EDD;
    goto L_1B93ECA;
L_1B93ECA:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B93ED0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B93EDD;
    goto L_1B93ED4;
L_1B93ED4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93EDAu; SPILL(); f_1B89317(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B93EAC;
L_1B93EDD:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1C2DF60u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B93EFC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B93F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93F00:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1C78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93F0Cu; SPILL(); f_1B89610(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B93F39;
    goto L_1B93F1D;
L_1B93F1D:
    esp -= 4; M32(esp) = 0x1B93F22u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B93F2Au; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B93F30:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(ebx);
    goto L_1B93FDA;
L_1B93F39:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B93F45;
    goto L_1B93F3D;
L_1B93F3D:
    (void)sub32(eax, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B93F5F;
    goto L_1B93F45;
L_1B93F45:
    esp -= 4; M32(esp) = 0x1B93F4Au; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B93F52u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B93F5Du; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B93F30;
L_1B93F5F:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0x1C2DF60u));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1B93F45;
    goto L_1B93F7F;
L_1B93F7F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93F85u; SPILL(); f_1B9681A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B93FAF;
    goto L_1B93F93;
L_1B93F93:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93FA4u; SPILL(); f_1B93E7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    goto L_1B93FC8;
L_1B93FAF:
    esp -= 4; M32(esp) = 0x1B93FB4u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B93FBFu; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_1B93FC8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B93FD4u; SPILL(); f_1B93FE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1B93FDA:
    esp -= 4; M32(esp) = 0x1B93FDFu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B93FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93FE0:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B93FE8u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B93FEA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B93FEA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1AE4u);
    esp -= 4; M32(esp) = 0x1B93FF9u; SPILL(); f_1B854E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE534u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_1B9402B;
    goto L_1B94024;
L_1B94024:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B946D9;
L_1B9402B:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B9404E;
    goto L_1B9402F;
L_1B9402F:
    esp -= 4; M32(esp) = 0x1B94034u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1B9403Bu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B94046u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B946D9;
L_1B9404E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFE524u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFE53Fu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1B94083;
    goto L_1B9407E;
L_1B9407E:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1B940AA;
    goto L_1B94083;
L_1B94083:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(~ecx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B940AA;
    goto L_1B9408D;
L_1B9408D:
    esp -= 4; M32(esp) = 0x1B94092u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B9409Au; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B940A5u; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B946C7;
L_1B940AA:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B940C0;
    goto L_1B940B1;
L_1B940B1:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B940BDu; SPILL(); f_1B93E7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B940C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B940C6u; SPILL(); f_1B94804(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94368;
    goto L_1B940CF;
L_1B940CF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1B94368;
    goto L_1B940DC;
L_1B940DC:
    esp -= 4; M32(esp) = 0x1B940E1u; SPILL(); f_1B8A589(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE520u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1B99020u)); esp -= 4; M32(esp) = 0x1B94100u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B9436A;
    goto L_1B9410A;
L_1B9410A:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1B9411A;
    goto L_1B9410E;
L_1B9410E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1B9436A;
    goto L_1B9411A;
L_1B9411A:
    { uint32_t t_ = TL32((uint32_t)(0x1B99024u)); esp -= 4; M32(esp) = 0x1B94120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_1B94660;
    goto L_1B9413D;
L_1B9413D:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(eax);
L_1B94143:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFE53Fu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B942B8;
    goto L_1B94151;
L_1B94151:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B94186;
    goto L_1B94171;
L_1B94171:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x34u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1B941D1;
L_1B94186:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9418Fu; SPILL(); f_1B90181(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B941CE;
    goto L_1B94194;
L_1B94194:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_1B9434F;
    goto L_1B941AA;
L_1B941AA:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B941B9u; SPILL(); f_1B9341E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B94657;
    goto L_1B941C5;
L_1B941C5:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    goto L_1B941E9;
L_1B941CE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B941D1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B941DDu; SPILL(); f_1B9341E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B94657;
    goto L_1B941E9;
L_1B941E9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE520u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1B990E4u)); esp -= 4; M32(esp) = 0x1B94210u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B94657;
    goto L_1B9421A;
L_1B9421A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990ACu)); esp -= 4; M32(esp) = 0x1B94239u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9464B;
    goto L_1B94241;
L_1B94241:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE530u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f);
    if ((f.sf != f.of)) goto L_1B94657;
    goto L_1B94261;
L_1B94261:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B9433B;
    goto L_1B9426E;
L_1B9426E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0xDu);
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990ACu)); esp -= 4; M32(esp) = 0x1B94292u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9464B;
    goto L_1B9429A;
L_1B9429A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1B94657;
    goto L_1B942A7;
L_1B942A7:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    goto L_1B9433B;
L_1B942B8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1B942C0;
    goto L_1B942BC;
L_1B942BC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1B942E1;
    goto L_1B942C0;
L_1B942C0:
    esi = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(ecx);
L_1B942E1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1B942E9;
    goto L_1B942E5;
L_1B942E5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1B9433B;
    goto L_1B942E9;
L_1B942E9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B942F4u; SPILL(); f_1B968E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_1B9464B;
    goto L_1B94302;
L_1B94302:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B9433B;
    goto L_1B94312;
L_1B94312:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B94321u; SPILL(); f_1B968E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_1B9464B;
    goto L_1B9432F;
L_1B9432F:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_1B9433B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), eax, &f);
    if (f.cf) goto L_1B94143;
    goto L_1B9434A;
L_1B9434A:
    goto L_1B94657;
L_1B9434F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    TS8((uint32_t)(edi + ecx + 0x34u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + ecx + 0x38u), (uint32_t)(eax));
    goto L_1B94657;
L_1B94368:
    ecx = (uint32_t)(logic32(0, &f));
L_1B9436A:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1B94618;
    goto L_1B94377;
L_1B94377:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B94432;
    goto L_1B9438A;
L_1B9438A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1B94696;
    goto L_1B94399;
L_1B94399:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
L_1B943A9:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1B943D4;
    goto L_1B943AE;
L_1B943AE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1B943C8;
    goto L_1B943BD;
L_1B943BD:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_1B943C8:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x13FFu, &f);
    if (f.cf) goto L_1B943A9;
    goto L_1B943D4;
L_1B943D4:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990ACu)); esp -= 4; M32(esp) = 0x1B94400u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9464B;
    goto L_1B94408;
L_1B94408:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1B94657;
    goto L_1B9441C;
L_1B9441C:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1B94399;
    goto L_1B9442D;
L_1B9442D:
    goto L_1B94657;
L_1B94432:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1B9450C;
    goto L_1B9443F;
L_1B9443F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1B94696;
    goto L_1B9444E;
L_1B9444E:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B94466:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1B944AE;
    goto L_1B9446B;
L_1B9446B:
    edx = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1B94497;
    goto L_1B9447D;
L_1B9447D:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE530u)), esi, &f));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE520u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_1B94497:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x13FEu, &f);
    if (f.cf) goto L_1B94466;
    goto L_1B944AE;
L_1B944AE:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990ACu)); esp -= 4; M32(esp) = 0x1B944DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9464B;
    goto L_1B944E2;
L_1B944E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1B94657;
    goto L_1B944F6;
L_1B944F6:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1B9444E;
    goto L_1B94507;
L_1B94507:
    goto L_1B94657;
L_1B9450C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1B94696;
    goto L_1B94521;
L_1B94521:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B9453D:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1B9457D;
    goto L_1B94542;
L_1B94542:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1B94566;
    goto L_1B94558;
L_1B94558:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_1B94566:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x6A8u, &f);
    if (f.cf) goto L_1B9453D;
    goto L_1B9457D;
L_1B9457D:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990E4u)); esp -= 4; M32(esp) = 0x1B945AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_1B9464B;
    goto L_1B945B4;
L_1B945B4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFEBF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990ACu)); esp -= 4; M32(esp) = 0x1B945DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B945EB;
    goto L_1B945DF;
L_1B945DF:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFE528u)), &f));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B945B4;
    goto L_1B945E9;
L_1B945E9:
    goto L_1B945F7;
L_1B945EB:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B945F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_1B945F7:
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B94657;
    goto L_1B945FB;
L_1B945FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1B94521;
    goto L_1B94616;
L_1B94616:
    goto L_1B94657;
L_1B94618:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE534u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990ACu)); esp -= 4; M32(esp) = 0x1B94632u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9464B;
    goto L_1B94636;
L_1B94636:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE544u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    goto L_1B94657;
L_1B9464B:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B94651u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_1B94657:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B946CC;
    goto L_1B94660;
L_1B94660:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B94696;
    goto L_1B94669;
L_1B94669:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), esi, &f);
    if (!f.zf) goto L_1B94688;
    goto L_1B94674;
L_1B94674:
    esp -= 4; M32(esp) = 0x1B94679u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B94684u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_1B946C7;
L_1B94688:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94693u; SPILL(); f_1B89317(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B946C7;
L_1B94696:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B946B4;
    goto L_1B946A5;
L_1B946A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_1B946B4;
    goto L_1B946B0;
L_1B946B0:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B946D8;
L_1B946B4:
    esp -= 4; M32(esp) = 0x1B946B9u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0x1B946C4u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_1B946C7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B946D8;
L_1B946CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE538u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_1B946D8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B946D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B946E5u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B946E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B946E7:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1C98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B946F3u; SPILL(); f_1B89610(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B94716;
    goto L_1B946FB;
L_1B946FB:
    esp -= 4; M32(esp) = 0x1B94700u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B94708u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B9470E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B947AA;
L_1B94716:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B94722;
    goto L_1B9471A;
L_1B9471A:
    (void)sub32(ebx, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B9473C;
    goto L_1B94722;
L_1B94722:
    esp -= 4; M32(esp) = 0x1B94727u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B9472Fu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B9473Au; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B9470E;
L_1B9473C:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1B94722;
    goto L_1B9475C;
L_1B9475C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94762u; SPILL(); f_1B9681A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B94784;
    goto L_1B94770;
L_1B94770:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9477Cu; SPILL(); f_1B93FEA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1B9479B;
L_1B94784:
    esp -= 4; M32(esp) = 0x1B94789u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B94794u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1B9479B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B947A7u; SPILL(); f_1B947B3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B947AA:
    esp -= 4; M32(esp) = 0x1B947AFu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B947B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B947B0:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B947B9u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B947B3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B947B3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B947B9u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B947BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B947BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x1C2CEB0u), (uint32_t)(inc32(TL32((uint32_t)(0x1C2CEB0u)), &f)));
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B947D0u; SPILL(); f_1B38940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B947E8;
    goto L_1B947DB;
L_1B947DB:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1000u));
    goto L_1B947F9;
L_1B947E8:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
L_1B947F9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94804(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94804:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B94820;
    goto L_1B94811;
L_1B94811:
    esp -= 4; M32(esp) = 0x1B94816u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B9481C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B94820:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B9482C;
    goto L_1B94824;
L_1B94824:
    (void)sub32(eax, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B9483E;
    goto L_1B9482C;
L_1B9482C:
    esp -= 4; M32(esp) = 0x1B94831u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B9483Cu; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B9481C;
L_1B9483E:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1C2DF60u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9485A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9485A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1B94882;
    goto L_1B94871;
L_1B94871:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1B94882;
    goto L_1B94875;
L_1B94875:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B9487E;
    goto L_1B9487C;
L_1B9487C:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1B9487E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B948FD;
L_1B94882:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B9488C;
    goto L_1B94889;
L_1B94889:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1B9488C:
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B948A7;
    goto L_1B94894;
L_1B94894:
    esp -= 4; M32(esp) = 0x1B94899u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B948A3u; SPILL(); f_1B84DC9(c); RELOAD();
L_1B948A3:
    eax = (uint32_t)(esi);
    goto L_1B948FD;
L_1B948A7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B948B2u; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1B9494E;
    goto L_1B948BE;
L_1B948BE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_1B94902;
    goto L_1B948CC;
L_1B948CC:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B948DF;
    goto L_1B948D0;
L_1B948D0:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1B948DF;
    goto L_1B948D4;
L_1B948D4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B948DCu; SPILL(); f_1B833D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B948DF:
    esp -= 4; M32(esp) = 0x1B948E4u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    esp -= 4; M32(esp) = 0x1B948EFu; SPILL(); f_1B892F1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B948FD;
    goto L_1B948F6;
L_1B948F6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B948FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B94902:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B9492C;
    goto L_1B94906;
L_1B94906:
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1B9492A;
    goto L_1B9490A;
L_1B9490A:
    esp -= 4; M32(esp) = 0x1B9490Fu; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B94919u; SPILL(); f_1B84DC9(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B948A3;
    goto L_1B9491E;
L_1B9491E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1B948A3;
L_1B9492A:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_1B9492C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B94939;
    goto L_1B94933;
L_1B94933:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_1B94939:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B9487E;
    goto L_1B94942;
L_1B94942:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1B9487E;
L_1B9494E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990E4u)); esp -= 4; M32(esp) = 0x1B94968u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B94980;
    goto L_1B9496C;
L_1B9496C:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_1B948DF;
    goto L_1B94975;
L_1B94975:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1B94939;
    goto L_1B9497C;
L_1B9497C:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B94939;
L_1B94980:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B94986u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_1B948DF;
    goto L_1B9498F;
L_1B9498F:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B9490A;
    goto L_1B94997;
L_1B94997:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1B9490A;
    goto L_1B9499F;
L_1B9499F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B949A7u; SPILL(); f_1B833D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1B9490A;
}

void f_1B949AF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B949AF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B949C7u; SPILL(); f_1B9485A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B949CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B949CC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B949DFu; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1B94A0D;
    goto L_1B949EF;
L_1B949EF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B94A07;
    goto L_1B949F5;
L_1B949F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x10u))), &f));
    goto L_1B94A09;
L_1B94A07:
    eax = (uint32_t)(logic32(0, &f));
L_1B94A09:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94A10;
    goto L_1B94A0D;
L_1B94A0D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1B94A10:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B94A1D;
    goto L_1B94A16;
L_1B94A16:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B94A1D:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B94A1F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94A1F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94A32u; SPILL(); f_1B949CC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94A37(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94A37:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    esp = (uint32_t)(sub32(esp, M32((uint32_t)(esp + 0xCu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_1B94A6D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94A6D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B94A7D;
    goto L_1B94A7B;
L_1B94A7B:
    eax = (uint32_t)(logic32(0, &f));
L_1B94A7D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94A7F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94A7F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B94A8F;
    goto L_1B94A8D;
L_1B94A8D:
    eax = (uint32_t)(logic32(0, &f));
L_1B94A8F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94A91(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94A91:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B94AA1;
    goto L_1B94A9F;
L_1B94A9F:
    eax = (uint32_t)(logic32(0, &f));
L_1B94AA1:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B94AC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94AC8u; SPILL(); f_1B96DDE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94AC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94AC8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94AD0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1B94B14;
    goto L_1B94AE2;
L_1B94AE2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1B94AF0u; SPILL(); f_1B82EAF(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94B01u; SPILL(); f_1B94B15(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_1B94B14:
    esp += 4; SPILL(); return;
}

void f_1B94B15(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94B15:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B94AD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_1B94B3E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B94B87;
    goto L_1B94B4D;
L_1B94B4D:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B94B5A;
    goto L_1B94B54;
L_1B94B54:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_1B94B87;
    goto L_1B94B5A;
L_1B94B5A:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B94B85;
    goto L_1B94B6E;
L_1B94B6E:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x1B94B7Cu; SPILL(); f_1B94BC5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x1B94B85u; SPILL(); f_1B94BE4(c); RELOAD();
L_1B94B85:
    goto L_1B94B3E;
L_1B94B87:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B94B99(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94B99:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x1B94AD0u, &f);
    if (!f.zf) goto L_1B94BBB;
    goto L_1B94BAB;
L_1B94BAB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_1B94BBB;
    goto L_1B94BB6;
L_1B94BB6:
    eax = (uint32_t)((uint32_t)0x1u);
L_1B94BBB:
    esp += 4; SPILL(); return;
}

void f_1B94BBC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94BBC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1BFBAE0u);
    goto L_1B94BD0;
L_1B94BD0:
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

void f_1B94BC5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94BC5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1BFBAE0u);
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

void f_1B94BE4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94BE4:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B94BE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B94BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94BF0:
    { uint32_t v_ = 0x1B89670u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_1B94C38(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94C38:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B94C42u; SPILL(); f_1B82EAF(c); RELOAD();
    { SPILL(); f_1B89655(c); return; }
}

void f_1B94C47(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94C47:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B94CAD;
    goto L_1B94C6E;
L_1B94C6E:
    ecx = (uint32_t)(edi);
L_1B94C70:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B94C7E;
    goto L_1B94C76;
L_1B94C76:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B94C70;
    goto L_1B94C7B;
L_1B94C7B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1B94C7E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_1B94C88:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B94CB9;
    goto L_1B94C8F;
L_1B94C8F:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edx);
L_1B94C93:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B94CA1;
    goto L_1B94C99;
L_1B94C99:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B94C93;
    goto L_1B94C9E;
L_1B94C9E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1B94CA1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(esi);
    goto L_1B94CBE;
L_1B94CAD:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_1B94C88;
    goto L_1B94CB2;
L_1B94CB2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B94EA3;
L_1B94CB9:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_1B94CB2;
    goto L_1B94CBE;
L_1B94CBE:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B94CD0;
    goto L_1B94CC8;
L_1B94CC8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_1B94CD0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B94CDC;
    goto L_1B94CD4;
L_1B94CD4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B94D78;
    goto L_1B94CDC;
L_1B94CDC:
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1B94CE8;
    goto L_1B94CE0;
L_1B94CE0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_1B94CE2:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1B94EA3;
L_1B94CE8:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B94CF6;
    goto L_1B94CEF;
L_1B94CEF:
    eax = (uint32_t)(ebx);
    goto L_1B94EA3;
L_1B94CF6:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B94CFE;
    goto L_1B94CFA;
L_1B94CFA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_1B94CE2;
L_1B94CFE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99098u)); esp -= 4; M32(esp) = 0x1B94D0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94CB2;
    goto L_1B94D0F;
L_1B94D0F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B94D40;
    goto L_1B94D13;
L_1B94D13:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_1B94CFA;
    goto L_1B94D19;
L_1B94D19:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_1B94CFA;
    goto L_1B94D22;
L_1B94D22:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B94CFA;
    goto L_1B94D29;
L_1B94D29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_1B94D36;
    goto L_1B94D32;
L_1B94D32:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1B94CE0;
    goto L_1B94D36;
L_1B94D36:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B94D22;
    goto L_1B94D3E;
L_1B94D3E:
    goto L_1B94CFA;
L_1B94D40:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B94D78;
    goto L_1B94D44;
L_1B94D44:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_1B94CEF;
    goto L_1B94D4A;
L_1B94D4A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_1B94CEF;
    goto L_1B94D53;
L_1B94D53:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B94CEF;
    goto L_1B94D5A;
L_1B94D5A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_1B94D6B;
    goto L_1B94D63;
L_1B94D63:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1B94CE0;
    goto L_1B94D6B;
L_1B94D6B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B94D53;
    goto L_1B94D73;
L_1B94D73:
    goto L_1B94CEF;
L_1B94D78:
    esi = (uint32_t)(TL32((uint32_t)(0x1B990E0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B94D8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B94CB2;
    goto L_1B94D9A;
L_1B94D9A:
    edi = (uint32_t)((uint32_t)0x400u);
    if ((f.zf || f.sf != f.of)) goto L_1B94DE1;
    goto L_1B94DA1;
L_1B94DA1:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1B94DE1;
    goto L_1B94DAD;
L_1B94DAD:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1B94DC8;
    goto L_1B94DB5;
L_1B94DB5:
    esp -= 4; M32(esp) = 0x1B94DBAu; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94DDC;
    goto L_1B94DC0;
L_1B94DC0:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1B94DD9;
L_1B94DC8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94DCEu; SPILL(); f_1B388D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94DDC;
    goto L_1B94DD3;
L_1B94DD3:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1B94DD9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1B94DDC:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    goto L_1B94DE5;
L_1B94DE1:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
L_1B94DE5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B94CB2;
    goto L_1B94DEF;
L_1B94DEF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B94E00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94E97;
    goto L_1B94E08;
L_1B94E08:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B94E19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B94E97;
    goto L_1B94E1F;
L_1B94E1F:
    if ((f.zf || f.sf != f.of)) goto L_1B94E60;
    goto L_1B94E21;
L_1B94E21:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1B94E60;
    goto L_1B94E2D;
L_1B94E2D:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1B94E48;
    goto L_1B94E35;
L_1B94E35:
    esp -= 4; M32(esp) = 0x1B94E3Au; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94E5C;
    goto L_1B94E40;
L_1B94E40:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1B94E59;
L_1B94E48:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94E4Eu; SPILL(); f_1B388D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94E5C;
    goto L_1B94E53;
L_1B94E53:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1B94E59:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1B94E5C:
    edi = (uint32_t)(eax);
    goto L_1B94E62;
L_1B94E60:
    edi = (uint32_t)(logic32(0, &f));
L_1B94E62:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B94E97;
    goto L_1B94E66;
L_1B94E66:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B94E75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B94E90;
    goto L_1B94E79;
L_1B94E79:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9901Cu)); esp -= 4; M32(esp) = 0x1B94E8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_1B94E90:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94E96u; SPILL(); f_1B86642(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B94E97:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94E9Fu; SPILL(); f_1B86642(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B94EA3:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B94EB3u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B94EB5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94EB5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B94EC8u; SPILL(); f_1B838D6(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94EE5u; SPILL(); f_1B94C47(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B94EF5;
    goto L_1B94EEE;
L_1B94EEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B94EF5:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B94EF7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94EF7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B94F0Bu; SPILL(); f_1B838D6(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1B94F27;
    goto L_1B94F14;
L_1B94F14:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B94F20;
    goto L_1B94F19;
L_1B94F19:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B94F20:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B94FDE;
L_1B94F27:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1B94F52;
    goto L_1B94F2C;
L_1B94F2C:
    esp -= 4; M32(esp) = 0x1B94F31u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B94F3Cu; SPILL(); f_1B84DC9(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B94F48;
    goto L_1B94F41;
L_1B94F41:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B94F48:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1B94FDE;
L_1B94F52:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1B94F2C;
    goto L_1B94F57;
L_1B94F57:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_1B94F73;
    goto L_1B94F61;
L_1B94F61:
    esp -= 4; M32(esp) = 0x1B94F66u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B94F71u; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B94FBE;
L_1B94F73:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1B94F92;
    goto L_1B94F7D;
L_1B94F7D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94F8Du; SPILL(); f_1B96649(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B94FD1;
L_1B94F92:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94FACu; SPILL(); f_1B94EB5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1B94FCE;
    goto L_1B94FB3;
L_1B94FB3:
    esp -= 4; M32(esp) = 0x1B94FB8u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_1B94FBE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B94FCA;
    goto L_1B94FC3;
L_1B94FC3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B94FCA:
    eax = (uint32_t)(esi);
    goto L_1B94FDD;
L_1B94FCE:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_1B94FD1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B94FDD;
    goto L_1B94FD6;
L_1B94FD6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B94FDD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B94FDE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B94FE1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B94FE1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1C2CBE4u)));
    goto L_1B95010;
L_1B94FEF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B94FF9u; SPILL(); f_1B90542(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B9500D;
    goto L_1B95000;
L_1B95000:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_1B95026;
    goto L_1B95009;
L_1B95009:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B95026;
    goto L_1B9500D;
L_1B9500D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_1B95010:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B94FEF;
    goto L_1B95016;
L_1B95016:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1C2CBE4u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
L_1B95023:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B95026:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1C2CBE4u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_1B95023;
}

void f_1B95033(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95033:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B95090;
    goto L_1B95044;
L_1B95044:
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_1B95051;
    goto L_1B95048;
L_1B95048:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B95048;
    goto L_1B95051;
L_1B95051:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9505Bu; SPILL(); f_1B38960(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B9506E;
    goto L_1B95066;
L_1B95066:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9506Du; SPILL(); f_1B895F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9506E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B95089;
    goto L_1B95074;
L_1B95074:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_1B95076:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9507Cu; SPILL(); f_1B38AC0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + esi)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B95076;
    goto L_1B95089;
L_1B95089:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B95090:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B95093(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95093:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1B950BD;
    goto L_1B950A8;
L_1B950A8:
    esp -= 4; M32(esp) = 0x1B950ADu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B950B8u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B9512B;
L_1B950BD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B9511B;
    goto L_1B950C8;
L_1B950C8:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B950D0u; SPILL(); f_1B969D2(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B9511B;
    goto L_1B950DB;
L_1B950DB:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1B9511B;
    goto L_1B950DF;
L_1B950DF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CBE4u)));
    (void)sub32(eax, TL32((uint32_t)(0x1C2CBE8u)), &f);
    if (!f.zf) goto L_1B95101;
    goto L_1B950F7;
L_1B950F7:
    esp -= 4; M32(esp) = 0x1B950FCu; SPILL(); f_1B95033(c); RELOAD();
    TS32((uint32_t)(0x1C2CBE4u), (uint32_t)(eax));
L_1B95101:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1B95165;
    goto L_1B95105;
L_1B95105:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1B9512E;
    goto L_1B9510A;
L_1B9510A:
    (void)sub32(TL32((uint32_t)(0x1C2CBECu)), ebx, &f);
    if (f.zf) goto L_1B9512E;
    goto L_1B95112;
L_1B95112:
    esp -= 4; M32(esp) = 0x1B95117u; SPILL(); f_1B9055C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B95165;
    goto L_1B9511B;
L_1B9511B:
    esp -= 4; M32(esp) = 0x1B95120u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_1B95126:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B95129:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B9512B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B9512E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_1B952CE;
    goto L_1B95137;
L_1B95137:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9513Eu; SPILL(); f_1B38940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1C2CBE4u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B95126;
    goto L_1B95148;
L_1B95148:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(0x1C2CBECu)), ebx, &f);
    if (!f.zf) goto L_1B95165;
    goto L_1B95152;
L_1B95152:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95159u; SPILL(); f_1B38940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1C2CBECu), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B95126;
    goto L_1B95163;
L_1B95163:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1B95165:
    esi = (uint32_t)(TL32((uint32_t)(0x1C2CBE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B95126;
    goto L_1B95172;
L_1B95172:
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9517Du; SPILL(); f_1B94FE1(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1B951D6;
    goto L_1B95184;
L_1B95184:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_1B951D6;
    goto L_1B95188;
L_1B95188:
    esi = (uint32_t)((uint32_t)(esi + edi*4));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95192u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_1B951B3;
    goto L_1B95198;
L_1B95198:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_1B95229;
L_1B951A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)((uint32_t)(eax + edi*4));
L_1B951B3:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_1B951A7;
    goto L_1B951B7;
L_1B951B7:
    (void)sub32(edi, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_1B95229;
    goto L_1B951BF;
L_1B951BF:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1C2CBE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B951CDu; SPILL(); f_1B389B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B95229;
    goto L_1B951D4;
L_1B951D4:
    goto L_1B95224;
L_1B951D6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_1B952C0;
    goto L_1B951DF;
L_1B951DF:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_1B951E5;
    goto L_1B951E3;
L_1B951E3:
    edi = (uint32_t)(neg32(edi, &f));
L_1B951E5:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1B95126;
    goto L_1B951F0;
L_1B951F0:
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_1B95126;
    goto L_1B951FB;
L_1B951FB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1C2CBE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95209u; SPILL(); f_1B389B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B95126;
    goto L_1B95214;
L_1B95214:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_1B95224:
    TS32((uint32_t)(0x1C2CBE4u), (uint32_t)(eax));
L_1B95229:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1B9529B;
    goto L_1B9522E;
L_1B9522E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95239u; SPILL(); f_1B8AA20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95243u; SPILL(); f_1B38960(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B9529B;
    goto L_1B9524B;
L_1B9524B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95252u; SPILL(); f_1B8AA20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9525Du; SPILL(); f_1B905F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B952B6;
    goto L_1B95264;
L_1B95264:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99128u)); esp -= 4; M32(esp) = 0x1B95281u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B95294;
    goto L_1B95285;
L_1B95285:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0x1B9528Eu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_1B95294:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9529Au; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B9529B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.zf) goto L_1B952AE;
    goto L_1B952A0;
L_1B952A0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B952A8u; SPILL(); f_1B388F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1B952AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_1B95129;
L_1B952B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B952C0u; SPILL(); f_1B84D77(c); RELOAD();
L_1B952C0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B952C8u; SPILL(); f_1B388F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1B952CE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B95129;
}

void f_1B952D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B952D5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x30u, &f);
    if (f.cf) goto L_1B95470;
    goto L_1B952E8;
L_1B952E8:
    (void)sub16(((uint16_t)eax), (uint16_t)0x3Au, &f);
    if (!f.cf) goto L_1B952F6;
    goto L_1B952EE;
L_1B952EE:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B952F6:
    ecx = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_1B95462;
    goto L_1B95304;
L_1B95304:
    ecx = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95312;
L_1B95312:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.cf) goto L_1B95321;
    goto L_1B9531A;
L_1B9531A:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B95321:
    ecx = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B9532F;
L_1B9532F:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95337;
L_1B95337:
    ecx = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95345;
L_1B95345:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B9534D;
L_1B9534D:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95359;
L_1B95359:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95361;
L_1B95361:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B9536D;
L_1B9536D:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95375;
L_1B95375:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95381;
L_1B95381:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95389;
L_1B95389:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95395;
L_1B95395:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B953A1;
L_1B953A1:
    ecx = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B953AF;
L_1B953AF:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B953BB;
L_1B953BB:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B953C7;
L_1B953C7:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B953D3;
L_1B953D3:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B953DF;
L_1B953DF:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B953EB;
L_1B953EB:
    ecx = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B953F5;
L_1B953F5:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95401;
L_1B95401:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95409;
L_1B95409:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95415;
L_1B95415:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B9541D;
L_1B9541D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95429;
L_1B95429:
    ecx = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95433;
L_1B95433:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B9543F;
L_1B9543F:
    ecx = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B95449;
L_1B95449:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95455;
L_1B95455:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95470;
    goto L_1B9545D;
L_1B9545D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    goto L_1B95467;
L_1B95462:
    edx = (uint32_t)((uint32_t)0xFF1Au);
L_1B95467:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B9531A;
    goto L_1B95470;
L_1B95470:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B95475(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95475:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1CB8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95481u; SPILL(); f_1B89610(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9548Du; SPILL(); f_1B90431(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B95494:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(0x1C2DF40u)), &f);
    if ((f.sf == f.of)) goto L_1B954F3;
    goto L_1B9549F;
L_1B9549F:
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + esi*4)), ebx, &f);
    if (f.zf) goto L_1B954F0;
    goto L_1B954AB;
L_1B954AB:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1B954C3;
    goto L_1B954B4;
L_1B954B4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B954BAu; SPILL(); f_1B96A56(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B954C3;
    goto L_1B954C0;
L_1B954C0:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_1B954C3:
    (void)sub32(edi, (uint32_t)0x14u, &f);
    if ((f.sf != f.of)) goto L_1B954F0;
    goto L_1B954C8;
L_1B954C8:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99058u)); esp -= 4; M32(esp) = 0x1B954DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B954E7u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(ebx));
L_1B954F0:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1B95494;
L_1B954F3:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B954FFu; SPILL(); f_1B95508(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1B95507u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B95508(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95508:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9550Fu; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B95511(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95511:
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
    if (!f.zf) goto L_1B9556A;
    goto L_1B9552A;
L_1B9552A:
    (void)logic32((uint32_t)(eax & (uint32_t)0x108u), &f);
    if (f.zf) goto L_1B9556A;
    goto L_1B95531;
L_1B95531:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B95569;
    goto L_1B9553D;
L_1B9553D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95545u; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9554Cu; SPILL(); f_1B946E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B95562;
    goto L_1B95553;
L_1B95553:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_1B95569;
    goto L_1B9555A;
L_1B9555A:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_1B95569;
L_1B95562:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_1B95569:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B9556A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B95579(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95579:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B9558F;
    goto L_1B95586;
L_1B95586:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9558Cu; SPILL(); f_1B955C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B955BE;
L_1B9558F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95595u; SPILL(); f_1B95511(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B9559F;
    goto L_1B9559A;
L_1B9559A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B955BE;
L_1B9559F:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_1B955BC;
    goto L_1B955A8;
L_1B955A8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B955AEu; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B955B4u; SPILL(); f_1B96ACA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    goto L_1B955BE;
L_1B955BC:
    eax = (uint32_t)(logic32(0, &f));
L_1B955BE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B955C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B955C1:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1CD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B955CDu; SPILL(); f_1B89610(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B955DCu; SPILL(); f_1B90431(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esi = (uint32_t)(logic32(0, &f));
L_1B955E2:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x1C2DF40u)), &f);
    if ((f.sf == f.of)) goto L_1B95674;
    goto L_1B955F1;
L_1B955F1:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_1B9565B;
    goto L_1B955FD;
L_1B955FD:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1B9565B;
    goto L_1B95605;
L_1B95605:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9560Cu; SPILL(); f_1B91167(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1B95653;
    goto L_1B95624;
L_1B95624:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1B9563A;
    goto L_1B95629;
L_1B95629:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9562Fu; SPILL(); f_1B95579(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B95653;
    goto L_1B95635;
L_1B95635:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
    goto L_1B95653;
L_1B9563A:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_1B95653;
    goto L_1B9563F;
L_1B9563F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B95653;
    goto L_1B95644;
L_1B95644:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9564Au; SPILL(); f_1B95579(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B95653;
    goto L_1B95650;
L_1B95650:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) | eax), &f)));
L_1B95653:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1B9565Bu; SPILL(); f_1B95663(c); RELOAD();
L_1B9565B:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1B955E2;
L_1B95674:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B95680u; SPILL(); f_1B95692(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.zf) goto L_1B9568C;
    goto L_1B95689;
L_1B95689:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1B9568C:
    esp -= 4; M32(esp) = 0x1B95691u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B9565E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9565E:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95671u; SPILL(); f_1B911D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B95663(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95663:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2CF2Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95671u; SPILL(); f_1B911D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B95692(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95692:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95699u; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9569B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9569B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B956A2u; SPILL(); f_1B955C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B956A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B956A4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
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
    if (f.zf) goto L_1B956FF;
    goto L_1B956F9;
L_1B956F9:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x2Du));
    goto L_1B95703;
L_1B956FF:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x20u));
L_1B95703:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_1B95745;
    goto L_1B9570E;
L_1B9570E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B957E5;
    goto L_1B95716;
L_1B95716:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B957E5;
    goto L_1B9571E;
L_1B9571E:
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
L_1B9573D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B95F50;
L_1B95745:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B957E5;
    goto L_1B9574E;
L_1B9574E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x80000000u);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1B95766;
    goto L_1B95760;
L_1B95760:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B95781;
    goto L_1B95766;
L_1B95766:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000000u), &f);
    if (!f.zf) goto L_1B95781;
    goto L_1B9576E;
L_1B9576E:
    { uint32_t v_ = 0x1BECC0Cu; esp -= 4; M32(esp) = v_; }
    goto L_1B957C8;
L_1B95775:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B95781u; SPILL(); f_1B84D77(c); RELOAD();
L_1B95781:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B9579D;
    goto L_1B95789;
L_1B95789:
    (void)sub32(ecx, (uint32_t)0xC0000000u, &f);
    if (!f.zf) goto L_1B9579D;
    goto L_1B95791;
L_1B95791:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1B957C3;
    goto L_1B95796;
L_1B95796:
    { uint32_t v_ = 0x1BECC04u; esp -= 4; M32(esp) = v_; }
    goto L_1B957AB;
L_1B9579D:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1B957C3;
    goto L_1B957A1;
L_1B957A1:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1B957C3;
    goto L_1B957A6;
L_1B957A6:
    { uint32_t v_ = 0x1BECBFCu; esp -= 4; M32(esp) = v_; }
L_1B957AB:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B957B6u; SPILL(); f_1B905F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B95775;
    goto L_1B957BD;
L_1B957BD:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x5u));
    goto L_1B957DE;
L_1B957C3:
    { uint32_t v_ = 0x1BECBF4u; esp -= 4; M32(esp) = v_; }
L_1B957C8:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B957D3u; SPILL(); f_1B905F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B95775;
    goto L_1B957DA;
L_1B957DA:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x6u));
L_1B957DE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B95F50;
L_1B957E5:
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
    ecx = (uint32_t)((uint32_t)0x1BFB728u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B95AD0;
    goto L_1B95834;
L_1B95834:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_1B95847;
    goto L_1B95838;
L_1B95838:
    eax = (uint32_t)((uint32_t)0x1BFB888u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
L_1B95847:
    if (f.zf) goto L_1B95AD0;
    goto L_1B9584D;
L_1B9584D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x54u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if (f.zf) goto L_1B95AC6;
    goto L_1B9585F;
L_1B9585F:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1B95885;
    goto L_1B95874;
L_1B95874:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC6u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_1B95885:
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
    if (!f.cf) goto L_1B95B6C;
    goto L_1B958C5;
L_1B958C5:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_1B95B6C;
    goto L_1B958CE;
L_1B958CE:
    esi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_1B95B6C;
    goto L_1B958DC;
L_1B958DC:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_1B958F6;
    goto L_1B958E6;
L_1B958E6:
    esi = (uint32_t)(logic32(0, &f));
L_1B958E8:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_1B958EB:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_1B95AC8;
L_1B958F6:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B9591C;
    goto L_1B958FD;
L_1B958FD:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1B9591C;
    goto L_1B95907;
L_1B95907:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_1B9591C;
    goto L_1B9590C;
L_1B9590C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_1B9591C;
    goto L_1B95911;
L_1B95911:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_1B95AC8;
L_1B9591C:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B95934;
    goto L_1B95921;
L_1B95921:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1B95934;
    goto L_1B9592B;
L_1B9592B:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_1B95934;
    goto L_1B95930;
L_1B95930:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_1B958E8;
    goto L_1B95934;
L_1B95934:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & esi), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_1B95941:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B959A5;
    goto L_1B95950;
L_1B95950:
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_1B9595D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_1B9597E;
    goto L_1B9597A;
L_1B9597A:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B95985;
    goto L_1B9597E;
L_1B9597E:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x1u);
L_1B95985:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_1B95991;
    goto L_1B9598E;
L_1B9598E:
    TS16((uint32_t)(esi), (uint16_t)(inc16(TL16((uint32_t)(esi)), &f)));
L_1B95991:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B9595D;
    goto L_1B959A2;
L_1B959A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1B959A5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B95941;
    goto L_1B959B4;
L_1B959B4:
    edi = (uint32_t)(add32(edi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B959FA;
    goto L_1B959BF;
L_1B959BF:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_1B959F5;
    goto L_1B959C8;
L_1B959C8:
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
    if ((!f.zf && f.sf == f.of)) goto L_1B959BF;
    goto L_1B959F5;
L_1B959F5:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B95A47;
    goto L_1B959FA;
L_1B959FA:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_1B95A47;
    goto L_1B95A05;
L_1B95A05:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, eax, &f));
L_1B95A0E:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B95A17;
    goto L_1B95A14;
L_1B95A14:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
L_1B95A17:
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
    if (!f.zf) goto L_1B95A0E;
    goto L_1B95A3D;
L_1B95A3D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if (f.zf) goto L_1B95A47;
    goto L_1B95A42;
L_1B95A42:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_1B95A47:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_1B95A63;
    goto L_1B95A52;
L_1B95A52:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_1B95A97;
    goto L_1B95A63;
L_1B95A63:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B95A94;
    goto L_1B95A69;
L_1B95A69:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B95A8F;
    goto L_1B95A73;
L_1B95A73:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B95A89;
    goto L_1B95A82;
L_1B95A82:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1B95A97;
L_1B95A89:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_1B95A97;
L_1B95A8F:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_1B95A97;
L_1B95A94:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_1B95A97:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_1B95B4C;
    goto L_1B95AA5;
L_1B95AA5:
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
L_1B95AC6:
    esi = (uint32_t)(logic32(0, &f));
L_1B95AC8:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1B9584D;
    goto L_1B95AD0;
L_1B95AD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x3FFFu);
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.cf) goto L_1B95D88;
    goto L_1B95AE9;
L_1B95AE9:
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
    if (!f.cf) goto L_1B95D6A;
    goto L_1B95B1E;
L_1B95B1E:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_1B95D6A;
    goto L_1B95B27;
L_1B95B27:
    eax = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_1B95D6A;
    goto L_1B95B35;
L_1B95B35:
    eax = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_1B95B8A;
    goto L_1B95B3F;
L_1B95B3F:
    eax = (uint32_t)(logic32(0, &f));
L_1B95B41:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_1B95D85;
L_1B95B4C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edi));
    goto L_1B95AC6;
L_1B95B6C:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_1B958EB;
L_1B95B8A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B95BAE;
    goto L_1B95B91;
L_1B95B91:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1B95BAE;
    goto L_1B95B9B;
L_1B95B9B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (!f.zf) goto L_1B95BAE;
    goto L_1B95BA0;
L_1B95BA0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_1B95BAE;
    goto L_1B95BA5;
L_1B95BA5:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_1B95D88;
L_1B95BAE:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B95BCB;
    goto L_1B95BB3;
L_1B95BB3:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1B95BCB;
    goto L_1B95BBD;
L_1B95BBD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_1B95BCB;
    goto L_1B95BC2;
L_1B95BC2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f);
    if (f.zf) goto L_1B95B41;
    goto L_1B95BCB;
L_1B95BCB:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_1B95BD8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B95C32;
    goto L_1B95BE7;
L_1B95BE7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFE0u));
L_1B95BF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_1B95C0F;
    goto L_1B95C0B;
L_1B95C0B:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1B95C16;
    goto L_1B95C0F;
L_1B95C0F:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
L_1B95C16:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    if (f.zf) goto L_1B95C22;
    goto L_1B95C1F;
L_1B95C1F:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_1B95C22:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B95BF1;
    goto L_1B95C32;
L_1B95C32:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B95BD8;
    goto L_1B95C41;
L_1B95C41:
    esi = (uint32_t)(add32(esi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B95C83;
    goto L_1B95C4C;
L_1B95C4C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1B95C7E;
    goto L_1B95C53;
L_1B95C53:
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
    if ((!f.zf && f.sf == f.of)) goto L_1B95C4C;
    goto L_1B95C7E;
L_1B95C7E:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B95CD0;
    goto L_1B95C83;
L_1B95C83:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.sf) goto L_1B95CD0;
    goto L_1B95C8E;
L_1B95C8E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1B95C97:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B95CA0;
    goto L_1B95C9D;
L_1B95C9D:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_1B95CA0:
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
    if (!f.zf) goto L_1B95C97;
    goto L_1B95CC6;
L_1B95CC6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), eax, &f);
    if (f.zf) goto L_1B95CD0;
    goto L_1B95CCB;
L_1B95CCB:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_1B95CD0:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_1B95CEC;
    goto L_1B95CDB;
L_1B95CDB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_1B95D20;
    goto L_1B95CEC;
L_1B95CEC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B95D1D;
    goto L_1B95CF2;
L_1B95CF2:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B95D18;
    goto L_1B95CFC;
L_1B95CFC:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B95D12;
    goto L_1B95D0B;
L_1B95D0B:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1B95D20;
L_1B95D12:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_1B95D20;
L_1B95D18:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_1B95D20;
L_1B95D1D:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_1B95D20:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_1B95D4D;
    goto L_1B95D2A;
L_1B95D2A:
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
    goto L_1B95D88;
L_1B95D4D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFA4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)esi));
    goto L_1B95D88;
L_1B95D6A:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
L_1B95D85:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_1B95D88:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_1B95DCA;
    goto L_1B95D9A;
L_1B95D9A:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B95DCA;
    goto L_1B95DA1;
L_1B95DA1:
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
    goto L_1B9573D;
L_1B95DCA:
    (void)sub32(edi, (uint32_t)0x15u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B95DD2;
    goto L_1B95DCF;
L_1B95DCF:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B95DD2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3FFEu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x8u);
L_1B95DEB:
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
    if (!f.zf) goto L_1B95DEB;
    goto L_1B95E13;
L_1B95E13:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_1B95E49;
    goto L_1B95E17;
L_1B95E17:
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    if ((f.zf || f.sf != f.of)) goto L_1B95E49;
    goto L_1B95E21;
L_1B95E21:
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
    if ((!f.zf && f.sf == f.of)) goto L_1B95E21;
    goto L_1B95E49;
L_1B95E49:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)(edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B95F12;
    goto L_1B95E5D;
L_1B95E5D:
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
    if (f.cf) goto L_1B95EAC;
    goto L_1B95EA8;
L_1B95EA8:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1B95EC4;
    goto L_1B95EAC;
L_1B95EAC:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B95EBA;
    goto L_1B95EB5;
L_1B95EB5:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_1B95EBD;
    goto L_1B95EBA;
L_1B95EBA:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B95EBD:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B95EC4;
    goto L_1B95EC3;
L_1B95EC3:
    ecx = (uint32_t)(inc32(ecx, &f));
L_1B95EC4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1B95ED5;
    goto L_1B95ED1;
L_1B95ED1:
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_1B95ED6;
    goto L_1B95ED5;
L_1B95ED5:
    ecx = (uint32_t)(inc32(ecx, &f));
L_1B95ED6:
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
    if ((!f.zf && f.sf == f.of)) goto L_1B95E5D;
    goto L_1B95F12;
L_1B95F12:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_1B95F2A;
    goto L_1B95F1C;
L_1B95F1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    goto L_1B95F65;
L_1B95F21:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_1B95F2F;
    goto L_1B95F26;
L_1B95F26:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x30u));
    ebx = (uint32_t)(dec32(ebx, &f));
L_1B95F2A:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_1B95F21;
    goto L_1B95F2F;
L_1B95F2F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_1B95F3B;
    goto L_1B95F37;
L_1B95F37:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
L_1B95F3B:
    TS8((uint32_t)(ebx), (uint8_t)(inc8(TL8((uint32_t)(ebx)), &f)));
L_1B95F3D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_1B95F50:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B95F5Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B95F5F:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_1B95F69;
    goto L_1B95F64;
L_1B95F64:
    ebx = (uint32_t)(dec32(ebx, &f));
L_1B95F65:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1B95F5F;
    goto L_1B95F69;
L_1B95F69:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1B95F3D;
    goto L_1B95F70;
L_1B95F70:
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
    goto L_1B9573D;
}

void f_1B95F9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B95F9C:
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
    if (!f.zf) goto L_1B95FD3;
    goto L_1B95FB8;
L_1B95FB8:
    esp -= 4; M32(esp) = 0x1B95FBDu; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B95FC5u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B96550;
L_1B95FD3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1B95FE2;
    goto L_1B95FDA;
L_1B95FDA:
    (void)sub32(esi, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B96001;
    goto L_1B95FE2;
L_1B95FE2:
    esp -= 4; M32(esp) = 0x1B95FE7u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B95FEEu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B95FF9u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B9654F;
L_1B96001:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B96033;
    goto L_1B9601F;
L_1B9601F:
    esp -= 4; M32(esp) = 0x1B96024u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B9602Bu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_1B9609B;
L_1B96033:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_1B96089;
    goto L_1B9603B;
L_1B9603B:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1B9654C;
    goto L_1B96046;
L_1B96046:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1B9654C;
    goto L_1B9604F;
L_1B9604F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1B96089;
    goto L_1B96054;
L_1B96054:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1B96081;
    goto L_1B96068;
L_1B96068:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B96079;
    goto L_1B9606B;
L_1B9606B:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B96089;
    goto L_1B96073;
L_1B96073:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_1B96079:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_1B960FB;
L_1B96081:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B960A2;
    goto L_1B96089;
L_1B96089:
    esp -= 4; M32(esp) = 0x1B9608Eu; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B96095u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_1B9609B:
    esp -= 4; M32(esp) = 0x1B960A0u; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B960D8;
L_1B960A2:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1B960B0;
    goto L_1B960AD;
L_1B960AD:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_1B960B0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B960B8u; SPILL(); f_1B38940(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B960E0;
    goto L_1B960C2;
L_1B960C2:
    esp -= 4; M32(esp) = 0x1B960C7u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x1B960D2u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_1B960D8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B9654E;
L_1B960E0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B960EEu; SPILL(); f_1B93E7B(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + ecx + 0x28u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + ecx + 0x2Cu), (uint32_t)(edx));
L_1B960FB:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x48u), &f);
    eax = (uint32_t)(ebx);
    if (f.zf) goto L_1B96181;
    goto L_1B96107;
L_1B96107:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B96181;
    goto L_1B9610F;
L_1B9610F:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B96181;
    goto L_1B96115;
L_1B96115:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(esi + ecx + 0x5u), (uint8_t)((uint8_t)0xAu));
    if (f.zf) goto L_1B96181;
    goto L_1B96131;
L_1B96131:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x25u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B96181;
    goto L_1B9613C;
L_1B9613C:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B96181;
    goto L_1B96142;
L_1B96142:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2u);
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)((uint8_t)0xAu));
    if (!f.zf) goto L_1B96181;
    goto L_1B9615C;
L_1B9615C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x26u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B96181;
    goto L_1B96167;
L_1B96167:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B96181;
    goto L_1B9616D;
L_1B9616D:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)((uint8_t)0xAu));
L_1B96181:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99018u)); esp -= 4; M32(esp) = 0x1B96196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B96516;
    goto L_1B9619E;
L_1B9619E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B96516;
    goto L_1B961A9;
L_1B961A9:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_1B96516;
    goto L_1B961B2;
L_1B961B2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ecx, &f));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1B963A8;
    goto L_1B961C4;
L_1B961C4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1B963E2;
    goto L_1B961CE;
L_1B961CE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B961DC;
    goto L_1B961D2;
L_1B961D2:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1B961DC;
    goto L_1B961D7;
L_1B961D7:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_1B961DF;
L_1B961DC:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_1B961DF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_1B962C6;
    goto L_1B961F5;
L_1B961F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1Au, &f);
    if (f.zf) goto L_1B962B1;
    goto L_1B96202;
L_1B96202:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (f.zf) goto L_1B96212;
    goto L_1B96206;
L_1B96206:
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_1B962A3;
L_1B96212:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_1B96232;
    goto L_1B9621A;
L_1B9621A:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1B9622D;
    goto L_1B96222;
L_1B96222:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_1B96228:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xAu));
    goto L_1B962A2;
L_1B9622D:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_1B9629F;
L_1B96232:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99018u)); esp -= 4; M32(esp) = 0x1B9624Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B9625A;
    goto L_1B96250;
L_1B96250:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B96256u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B9629F;
    goto L_1B9625A;
L_1B9625A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B9629F;
    goto L_1B96260;
L_1B96260:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_1B9627D;
    goto L_1B96269;
L_1B96269:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B96228;
    goto L_1B9626F;
L_1B9626F:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    goto L_1B962A2;
L_1B9627D:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_1B96288;
    goto L_1B96282;
L_1B96282:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B96228;
    goto L_1B96288;
L_1B96288:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96296u; SPILL(); f_1B93E7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B962A3;
    goto L_1B9629F;
L_1B9629F:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
L_1B962A2:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B962A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_1B961F5;
    goto L_1B962AF;
L_1B962AF:
    goto L_1B962C6;
L_1B962B1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1B962C1;
    goto L_1B962BC;
L_1B962BC:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x2u), &f)));
    goto L_1B962C6;
L_1B962C1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B962C6:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B963A8;
    goto L_1B962D8;
L_1B962D8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B963A8;
    goto L_1B962E0;
L_1B962E0:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_1B962ED;
    goto L_1B962E7;
L_1B962E7:
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_1B96373;
L_1B962ED:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_1B96304;
L_1B962F5:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B9630D;
    goto L_1B962FA;
L_1B962FA:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_1B9630D;
    goto L_1B962FF;
L_1B962FF:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    eax = (uint32_t)(inc32(eax, &f));
L_1B96304:
    (void)sub8(TL8((uint32_t)(ecx + 0x1BFBAF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B962F5;
    goto L_1B9630D;
L_1B9630D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x1BFBAF0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B9632A;
    goto L_1B9631D;
L_1B9631D:
    esp -= 4; M32(esp) = 0x1B96322u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_1B963A4;
L_1B9632A:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1B96333;
    goto L_1B9632F;
L_1B9632F:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    goto L_1B96373;
L_1B96333:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + esi + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_1B96361;
    goto L_1B9633C;
L_1B9633C:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx + esi + 0x5u), (uint8_t)(((uint8_t)edx)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B9634F;
    goto L_1B96346;
L_1B96346:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B9634F:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B9635D;
    goto L_1B96354;
L_1B96354:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B9635D:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    goto L_1B96373;
L_1B96361:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96370u; SPILL(); f_1B93E7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B96373:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990E0u)); esp -= 4; M32(esp) = 0x1B96390u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B963CB;
    goto L_1B96397;
L_1B96397:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B9639Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B9639D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B963A3u; SPILL(); f_1B89317(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B963A4:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0xFFFFFFFFu), &f));
L_1B963A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_1B963B7;
    goto L_1B963B0;
L_1B963B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B963B6u; SPILL(); f_1B388F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B963B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B9654E;
    goto L_1B963C3;
L_1B963C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_1B9654E;
L_1B963CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + edx + 0x30u), (uint32_t)(ecx));
    goto L_1B963A8;
L_1B963E2:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B963F1;
    goto L_1B963E6;
L_1B963E6:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_1B963F1;
    goto L_1B963EC;
L_1B963EC:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_1B963F4;
L_1B963F1:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_1B963F4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_1B9650B;
    goto L_1B9640A;
L_1B9640A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_1B964F2;
    goto L_1B96419;
L_1B96419:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1B9642F;
    goto L_1B9641E;
L_1B9641E:
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_1B964E4;
L_1B9642F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B96457;
    goto L_1B96439;
L_1B96439:
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_1B9644F;
    goto L_1B96442;
L_1B96442:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_1B96448:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_1B964DD;
L_1B9644F:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_1B964DB;
L_1B96457:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99018u)); esp -= 4; M32(esp) = 0x1B96472u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B96480;
    goto L_1B96476;
L_1B96476:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B9647Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B964DB;
    goto L_1B96480;
L_1B96480:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B964DB;
    goto L_1B96486;
L_1B96486:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_1B964B7;
    goto L_1B9648F;
L_1B9648F:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_1B96448;
    goto L_1B96496;
L_1B96496:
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
    goto L_1B964E1;
L_1B964B7:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_1B964C3;
    goto L_1B964BC;
L_1B964BC:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_1B96448;
    goto L_1B964C3;
L_1B964C3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B964D1u; SPILL(); f_1B93E7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_1B964E4;
    goto L_1B964DB;
L_1B964DB:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
L_1B964DD:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
L_1B964E1:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_1B964E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_1B9640A;
    goto L_1B964F0;
L_1B964F0:
    goto L_1B9650B;
L_1B964F2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(esi + ecx + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1B96502;
    goto L_1B964FD;
L_1B964FD:
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | (uint8_t)0x2u), &f)));
    goto L_1B9650B;
L_1B96502:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_1B9650B:
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1B963A8;
L_1B96516:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B9651Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1B9653A;
    goto L_1B96523;
L_1B96523:
    esp -= 4; M32(esp) = 0x1B96528u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B96533u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_1B963A4;
L_1B9653A:
    (void)sub32(eax, (uint32_t)0x6Du, &f);
    if (!f.zf) goto L_1B9639D;
    goto L_1B96543;
L_1B96543:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    goto L_1B963A8;
L_1B9654C:
    eax = (uint32_t)(logic32(0, &f));
L_1B9654E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B9654F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B96550:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B96553(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96553:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1D00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9655Fu; SPILL(); f_1B89610(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B96582;
    goto L_1B96567;
L_1B96567:
    esp -= 4; M32(esp) = 0x1B9656Cu; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B96574u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B9657A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B96638;
L_1B96582:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B9658E;
    goto L_1B96586;
L_1B96586:
    (void)sub32(ebx, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B965A8;
    goto L_1B9658E;
L_1B9658E:
    esp -= 4; M32(esp) = 0x1B96593u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B9659Bu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B965A1:
    esp -= 4; M32(esp) = 0x1B965A6u; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B9657A;
L_1B965A8:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1B9658E;
    goto L_1B965C8;
L_1B965C8:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x10u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (!f.zf) goto L_1B965EA;
    goto L_1B965D5;
L_1B965D5:
    esp -= 4; M32(esp) = 0x1B965DAu; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B965E2u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_1B965A1;
L_1B965EA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B965F0u; SPILL(); f_1B9681A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B96612;
    goto L_1B965FE;
L_1B965FE:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9660Au; SPILL(); f_1B95F9C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1B96629;
L_1B96612:
    esp -= 4; M32(esp) = 0x1B96617u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B96622u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1B96629:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B96635u; SPILL(); f_1B96641(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B96638:
    esp -= 4; M32(esp) = 0x1B9663Du; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B9663E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9663E:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96647u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96641(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96641:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96647u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96649(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96649:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B96724;
    goto L_1B9665E;
L_1B9665E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B96669u; SPILL(); f_1B838D6(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B96697;
    goto L_1B96670;
L_1B96670:
    esp -= 4; M32(esp) = 0x1B96675u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B96680u; SPILL(); f_1B84DC9(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B9668D;
    goto L_1B96686;
L_1B96686:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9668D:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1B96726;
L_1B96697:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B96670;
    goto L_1B9669E;
L_1B9669E:
    edi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_1B966C9;
    goto L_1B966A8;
L_1B966A8:
    esp -= 4; M32(esp) = 0x1B966ADu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B966B8u; SPILL(); f_1B84DC9(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B966C5;
    goto L_1B966BE;
L_1B966BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B966C5:
    eax = (uint32_t)(edi);
    goto L_1B96726;
L_1B966C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B966EE;
    goto L_1B966D2;
L_1B966D2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B966DCu; SPILL(); f_1B96BB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B966DF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B96726;
    goto L_1B966E5;
L_1B966E5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1B96726;
L_1B966EE:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
L_1B966F0:
    eax = (uint32_t)(TL8((uint32_t)(ebx + esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B966FEu; SPILL(); f_1B86662(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9670Du; SPILL(); f_1B86662(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    if (f.zf) goto L_1B9671E;
    goto L_1B96716;
L_1B96716:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B9671E;
    goto L_1B9671A;
L_1B9671A:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1B966F0;
    goto L_1B9671E;
L_1B9671E:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(edi);
    goto L_1B966DF;
L_1B96724:
    eax = (uint32_t)(logic32(0, &f));
L_1B96726:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B9672B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9672B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1B96797;
    goto L_1B9673C;
L_1B9673C:
    (void)sub32(ecx, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (!f.cf) goto L_1B96797;
    goto L_1B96744;
L_1B96744:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B96797;
    goto L_1B96761;
L_1B96761:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B96797;
    goto L_1B96767;
L_1B96767:
    (void)sub32(TL32((uint32_t)(0x1C2C270u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B9678D;
    goto L_1B96770;
L_1B96770:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_1B96784;
    goto L_1B96774;
L_1B96774:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B9677F;
    goto L_1B96777;
L_1B96777:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1B9678D;
    goto L_1B9677A;
L_1B9677A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_1B96787;
L_1B9677F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_1B96787;
L_1B96784:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_1B96787:
    { uint32_t t_ = TL32((uint32_t)(0x1B99014u)); esp -= 4; M32(esp) = 0x1B9678Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B9678D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B967AC;
L_1B96797:
    esp -= 4; M32(esp) = 0x1B9679Cu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B967A7u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B967AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B967B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B967B1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B967D6;
    goto L_1B967BE;
L_1B967BE:
    esp -= 4; M32(esp) = 0x1B967C3u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B967CBu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B967D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B967D6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B967E2;
    goto L_1B967DA;
L_1B967DA:
    (void)sub32(eax, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B967FC;
    goto L_1B967E2;
L_1B967E2:
    esp -= 4; M32(esp) = 0x1B967E7u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B967EFu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B967FAu; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B967D1;
L_1B967FC:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1C2DF60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B967E2;
    goto L_1B96815;
L_1B96815:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9681A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9681A:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1D20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96826u; SPILL(); f_1B89610(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x1C2DF60u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1B96880;
    goto L_1B9684B;
L_1B9684B:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96852u; SPILL(); f_1B90431(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1B96874;
    goto L_1B9685B;
L_1B9685B:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99064u)); esp -= 4; M32(esp) = 0x1B9686Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B96871;
    goto L_1B9686E;
L_1B9686E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
L_1B96871:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_1B96874:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B96880u; SPILL(); f_1B968B0(c); RELOAD();
L_1B96880:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_1B968A2;
    goto L_1B96885;
L_1B96885:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1C2DF60u)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99030u)); esp -= 4; M32(esp) = 0x1B968A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B968A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1B968AAu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B968AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B968AB:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B968B7u; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B968B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B968B0:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B968B7u; SPILL(); f_1B90358(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B968B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B968B9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1C2DF60u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99034u)); esp -= 4; M32(esp) = 0x1B968DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B968E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B968E0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x1BFBBF0u)), (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B968F4;
    goto L_1B968EF;
L_1B968EF:
    esp -= 4; M32(esp) = 0x1B968F4u; SPILL(); f_1B96C11(c); RELOAD();
L_1B968F4:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBBF0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B96905;
    goto L_1B968FE;
L_1B968FE:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1B96905:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99010u)); esp -= 4; M32(esp) = 0x1B96918u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B968FE;
    goto L_1B9691C;
L_1B9691C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B96922(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96922:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B96936u; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1B9695F;
    goto L_1B9693F;
L_1B9693F:
    esp -= 4; M32(esp) = 0x1B96944u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B9694Fu; SPILL(); f_1B84DC9(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B9695B;
    goto L_1B96954;
L_1B96954:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B9695B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B969CF;
L_1B9695F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1B969A2;
    goto L_1B96968;
L_1B96968:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96971u; SPILL(); f_1B837D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1B969B2;
L_1B96975:
    edx = (uint32_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1B96999;
    goto L_1B9697F;
L_1B9697F:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B969C0;
    goto L_1B96986;
L_1B96986:
    ecx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_1B969A1;
    goto L_1B96996;
L_1B96996:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1B969B2;
L_1B96999:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (f.zf) goto L_1B969AA;
    goto L_1B969A1;
L_1B969A1:
    eax = (uint32_t)(inc32(eax, &f));
L_1B969A2:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B96975;
    goto L_1B969AA;
L_1B969AA:
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_1B969C0;
    goto L_1B969B2;
L_1B969B2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B969CE;
    goto L_1B969B7;
L_1B969B7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1B969CE;
L_1B969C0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B969CC;
    goto L_1B969C5;
L_1B969C5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B969CC:
    eax = (uint32_t)(logic32(0, &f));
L_1B969CE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B969CF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B969D2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B969D2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B969E4u; SPILL(); f_1B96922(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B969E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B969E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B96A0E;
    goto L_1B969FA;
L_1B969FA:
    esp -= 4; M32(esp) = 0x1B969FFu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B96A0Au; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    goto L_1B96A52;
L_1B96A0E:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1B96A4C;
    goto L_1B96A14;
L_1B96A14:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96A1Au; SPILL(); f_1B95511(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B96A22u; SPILL(); f_1B96DA7(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96A28u; SPILL(); f_1B93438(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96A2Eu; SPILL(); f_1B96CE3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B96A3A;
    goto L_1B96A35;
L_1B96A35:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B96A4C;
L_1B96A3A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B96A4C;
    goto L_1B96A41;
L_1B96A41:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96A47u; SPILL(); f_1B388F0(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B96A4C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(edi);
L_1B96A52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96A56(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96A56:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1D40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96A62u; SPILL(); f_1B89610(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B96A89;
    goto L_1B96A74;
L_1B96A74:
    esp -= 4; M32(esp) = 0x1B96A79u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1B96A84u; SPILL(); f_1B84DC9(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B96A96;
L_1B96A89:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1B96A9C;
    goto L_1B96A8F;
L_1B96A8F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
L_1B96A93:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B96A96:
    esp -= 4; M32(esp) = 0x1B96A9Bu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
L_1B96A9C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96AA2u; SPILL(); f_1B91126(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96AADu; SPILL(); f_1B969E9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B96ABDu; SPILL(); f_1B96AC2(c); RELOAD();
    goto L_1B96A93;
}

void f_1B96ABF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96ABF:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96AC8u; SPILL(); f_1B91199(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96AC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96AC2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96AC8u; SPILL(); f_1B91199(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96ACA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96ACA:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1D60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96AD6u; SPILL(); f_1B89610(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B96AF1;
    goto L_1B96ADE;
L_1B96ADE:
    esp -= 4; M32(esp) = 0x1B96AE3u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B96AE9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B96B92;
L_1B96AF1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B96AFD;
    goto L_1B96AF5;
L_1B96AF5:
    (void)sub32(ebx, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B96B0F;
    goto L_1B96AFD;
L_1B96AFD:
    esp -= 4; M32(esp) = 0x1B96B02u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B96B0Du; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B96AE9;
L_1B96B0F:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1B96AFD;
    goto L_1B96B2F;
L_1B96B2F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96B35u; SPILL(); f_1B9681A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B96B74;
    goto L_1B96B43;
L_1B96B43:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96B49u; SPILL(); f_1B967B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9900Cu)); esp -= 4; M32(esp) = 0x1B96B51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B96B60;
    goto L_1B96B55;
L_1B96B55:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B96B5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1B96B64;
L_1B96B60:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_1B96B64:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B96B83;
    goto L_1B96B6A;
L_1B96B6A:
    esp -= 4; M32(esp) = 0x1B96B6Fu; SPILL(); f_1B89304(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1B96B74:
    esp -= 4; M32(esp) = 0x1B96B79u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1B96B83:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B96B8Fu; SPILL(); f_1B96B9B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B96B92:
    esp -= 4; M32(esp) = 0x1B96B97u; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B96B98(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96B98:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96BA1u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96B9B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96B9B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96BA1u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_1B96C0A;
    goto L_1B96BBD;
L_1B96BBD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B96BCC:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_1B96BFB;
    goto L_1B96BD4;
L_1B96BD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1B96BFB;
    goto L_1B96BD8;
L_1B96BD8:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_1B96BE8;
    goto L_1B96BE2;
L_1B96BE2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_1B96BE8;
    goto L_1B96BE6;
L_1B96BE6:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_1B96BE8:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_1B96BF2;
    goto L_1B96BEC;
L_1B96BEC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_1B96BF2;
    goto L_1B96BF0;
L_1B96BF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_1B96BF2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1B96C01;
    goto L_1B96BF6;
L_1B96BF6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B96BCC;
    goto L_1B96BFB;
L_1B96BFB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1B96C0A;
    goto L_1B96C01;
L_1B96C01:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_1B96C0A;
    goto L_1B96C08;
L_1B96C08:
    ecx = (uint32_t)(neg32(ecx, &f));
L_1B96C0A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B96C11(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96C11:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BECC14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99008u)); esp -= 4; M32(esp) = 0x1B96C2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1BFBBF0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B96C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96C30:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBBF0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B96C46;
    goto L_1B96C3A;
L_1B96C3A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B96C46;
    goto L_1B96C3F;
L_1B96C3F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990CCu)); esp -= 4; M32(esp) = 0x1B96C46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B96C46:
    esp += 4; SPILL(); return;
}

void f_1B96C47(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96C47:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96C57u; SPILL(); f_1B967B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B96CAD;
    goto L_1B96C5D;
L_1B96C5D:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2DF60u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B96C70;
    goto L_1B96C67;
L_1B96C67:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B96C7B;
    goto L_1B96C70;
L_1B96C70:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B96C91;
    goto L_1B96C75;
L_1B96C75:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x44u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B96C91;
    goto L_1B96C7B;
L_1B96C7B:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96C82u; SPILL(); f_1B967B1(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B96C8Bu; SPILL(); f_1B967B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B96CAD;
    goto L_1B96C91;
L_1B96C91:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96C97u; SPILL(); f_1B967B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990CCu)); esp -= 4; M32(esp) = 0x1B96C9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B96CAD;
    goto L_1B96CA3;
L_1B96CA3:
    { uint32_t t_ = TL32((uint32_t)(0x1B990FCu)); esp -= 4; M32(esp) = 0x1B96CA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_1B96CAF;
L_1B96CAD:
    edi = (uint32_t)(logic32(0, &f));
L_1B96CAF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96CB5u; SPILL(); f_1B9672B(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1C2DF60u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B96CDD;
    goto L_1B96CD1;
L_1B96CD1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96CD7u; SPILL(); f_1B89317(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B96CDF;
L_1B96CDD:
    eax = (uint32_t)(logic32(0, &f));
L_1B96CDF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96CE3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96CE3:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BF1D80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96CEFu; SPILL(); f_1B89610(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1B96D12;
    goto L_1B96CF7;
L_1B96CF7:
    esp -= 4; M32(esp) = 0x1B96CFCu; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B96D04u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1B96D0A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B96D96;
L_1B96D12:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B96D1E;
    goto L_1B96D16;
L_1B96D16:
    (void)sub32(ebx, TL32((uint32_t)(0x1C2DF44u)), &f);
    if (f.cf) goto L_1B96D38;
    goto L_1B96D1E;
L_1B96D1E:
    esp -= 4; M32(esp) = 0x1B96D23u; SPILL(); f_1B89304(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1B96D2Bu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1B96D36u; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B96D0A;
L_1B96D38:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1C2DF60u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1B96D1E;
    goto L_1B96D58;
L_1B96D58:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96D5Eu; SPILL(); f_1B9681A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B96D78;
    goto L_1B96D6C;
L_1B96D6C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96D72u; SPILL(); f_1B96C47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1B96D87;
L_1B96D78:
    esp -= 4; M32(esp) = 0x1B96D7Du; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1B96D87:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1B96D93u; SPILL(); f_1B96D9F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B96D96:
    esp -= 4; M32(esp) = 0x1B96D9Bu; SPILL(); f_1B89655(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B96D9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96D9C:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96DA5u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96D9F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96D9F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96DA5u; SPILL(); f_1B968B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96DA7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96DA7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1B96DD5;
    goto L_1B96DB7;
L_1B96DB7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B96DD5;
    goto L_1B96DBB;
L_1B96DBB:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96DC3u; SPILL(); f_1B388F0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_1B96DD5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B96DD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96DD8:
    { SPILL(); rt_call(c, M32(0x1B990C0u)); return; }
}

void f_1B96DDE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96DDE:
    { SPILL(); rt_call(c, M32(0x1B99120u)); return; }
}

void f_1B96DE4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96DE4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B96E14;
    goto L_1B96E00;
L_1B96E00:
    esp -= 4; M32(esp) = 0x1B96E05u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_1B96E07:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B96E0Fu; SPILL(); f_1B84DC9(c); RELOAD();
    goto L_1B96F4E;
L_1B96E14:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96E1Du; SPILL(); f_1B90652(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_1B96E29;
    goto L_1B96E24;
L_1B96E24:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_1B96E00;
L_1B96E29:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B96E57;
    goto L_1B96E35;
L_1B96E35:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1B96E50;
    goto L_1B96E3C;
L_1B96E3C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_1B96E4A;
    goto L_1B96E42;
L_1B96E42:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B96E4A;
    goto L_1B96E46;
L_1B96E46:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_1B96E4A:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B96E3C;
    goto L_1B96E50;
L_1B96E50:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B96F50;
L_1B96E57:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x100u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96E70u; SPILL(); f_1B90103(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B96E93;
    goto L_1B96E7C;
L_1B96E7C:
    esp -= 4; M32(esp) = 0x1B96E81u; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_1B96E87:
    esp -= 4; M32(esp) = 0x1B96E8Cu; SPILL(); f_1B892F1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1B96F50;
L_1B96E93:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.cf) goto L_1B96EA7;
    goto L_1B96E98;
L_1B96E98:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1B96EA0u; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_1B96E07;
L_1B96EA7:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B96EF0;
    goto L_1B96EAB;
L_1B96EAB:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_1B96EF0;
    goto L_1B96EB7;
L_1B96EB7:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_1B96ED4;
    goto L_1B96EC1;
L_1B96EC1:
    esp -= 4; M32(esp) = 0x1B96EC6u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B96EE8;
    goto L_1B96ECC;
L_1B96ECC:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1B96EE5;
L_1B96ED4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96EDAu; SPILL(); f_1B388D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B96EE8;
    goto L_1B96EDF;
L_1B96EDF:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1B96EE5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1B96EE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_1B96EF4;
L_1B96EF0:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
L_1B96EF4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B96F07;
    goto L_1B96EFA;
L_1B96EFA:
    esp -= 4; M32(esp) = 0x1B96EFFu; SPILL(); f_1B892F1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_1B96E87;
L_1B96F07:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96F1Fu; SPILL(); f_1B90103(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B96F39;
    goto L_1B96F26;
L_1B96F26:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96F32u; SPILL(); f_1B905F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_1B96F45;
L_1B96F39:
    esp -= 4; M32(esp) = 0x1B96F3Eu; SPILL(); f_1B892F1(c); RELOAD();
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
L_1B96F45:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96F4Du; SPILL(); f_1B86642(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1B96F4E:
    eax = (uint32_t)(esi);
L_1B96F50:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B96F60u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B96F62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B96F62:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B96F75u; SPILL(); f_1B838D6(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B96F84u; SPILL(); f_1B96DE4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B96F94;
    goto L_1B96F8D;
L_1B96F8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1B96F94:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1B97000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97000:
    { uint32_t v_ = 0x1B50BB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF9F4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97015u; SPILL(); f_1B85CBE(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B97016(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B97016;
L_1B85E21:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B85E47u; SPILL(); f_1B8F024(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B97016:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFF8D0u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFF8CCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1B9702Du; SPILL(); f_1B82EAF(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1BF1670u);
    goto L_1B85E21;
}

void f_1B97040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97040:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97049u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9704B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9704B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97054u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97056(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97056:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9705Fu; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97061(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97061:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9706Au; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9706C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9706C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97075u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97077(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97077:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97080u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97082(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97082:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9708Bu; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9708D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9708D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97096u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97098(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97098:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B970A1u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B970A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B970A3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B970ACu; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B970AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B970AE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B970B7u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B970B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B970B9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B970C2u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B970C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B970C4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B970CDu; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B970CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B970CF;
L_1B85E21:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B85E47u; SPILL(); f_1B8F024(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B970CF:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1B970DFu; SPILL(); f_1B82EAF(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1BF1694u);
    goto L_1B85E21;
}

void f_1B970F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B970F0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B970F9u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B970FB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B970FB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97104u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97106(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97106:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9710Fu; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97111(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97111:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9711Au; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B9711C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B9711C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97125u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97127(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97127:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97130u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97132(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B97132;
L_1B85E21:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B85E47u; SPILL(); f_1B8F024(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B97132:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1B97143u; SPILL(); f_1B82EAF(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1BF1720u);
    goto L_1B85E21;
}

void f_1B97150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97150:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { SPILL(); f_1B65EB0(c); return; }
}

void f_1B97158(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B97158;
L_1B85E21:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B85E47u; SPILL(); f_1B8F024(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B97158:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF4u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1B97169u; SPILL(); f_1B82EAF(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1BF177Cu);
    goto L_1B85E21;
}

void f_1B97173(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B97173;
L_1B85E21:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B85E47u; SPILL(); f_1B8F024(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B97173:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1B97184u; SPILL(); f_1B82EAF(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1BF1B70u);
    goto L_1B85E21;
}

void f_1B97190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97190:
    { uint32_t v_ = 0x1B98490u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9719Au; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B971A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B971A0:
    { uint32_t v_ = 0x1B995DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B01090u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBC40u);
    esp -= 4; M32(esp) = 0x1B971B4u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B971C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B971C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x900u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBDACu);
    esp -= 4; M32(esp) = 0x1B971DDu; SPILL(); f_1B75980(c); RELOAD();
    { uint32_t v_ = 0x1B984A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B971E7u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B971F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B971F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A20Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBD7Cu);
    esp -= 4; M32(esp) = 0x1B9720Du; SPILL(); f_1B75980(c); RELOAD();
    { uint32_t v_ = 0x1B984B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97217u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97220:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A22Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBDDCu);
    esp -= 4; M32(esp) = 0x1B9723Du; SPILL(); f_1B75980(c); RELOAD();
    { uint32_t v_ = 0x1B984C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97247u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97250:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A23Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBE10u);
    esp -= 4; M32(esp) = 0x1B97266u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B984D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97270u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97280:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A5ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBEBCu);
    esp -= 4; M32(esp) = 0x1B9729Au; SPILL(); f_1B75980(c); RELOAD();
    { uint32_t v_ = 0x1B984E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B972A4u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B972B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B972B0:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CA8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBF10u);
    esp -= 4; M32(esp) = 0x1B972C9u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B984F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B972D3u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B972E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B972E0:
    { uint32_t v_ = 0x1B9CAACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CAA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CA9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBF58u);
    esp -= 4; M32(esp) = 0x1B972FBu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98500u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97305u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97310:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CAC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBFA0u);
    esp -= 4; M32(esp) = 0x1B97326u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98510u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97330u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97340:
    { uint32_t v_ = 0x4002u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CADCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFBFE8u);
    esp -= 4; M32(esp) = 0x1B97359u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97363u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97370:
    { uint32_t v_ = 0x1B9CB20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4002u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB04u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC030u);
    esp -= 4; M32(esp) = 0x1B9738Eu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98530u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97398u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B973A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B973A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC078u);
    esp -= 4; M32(esp) = 0x1B973B6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98540u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B973C0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B973D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B973D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC0C0u);
    esp -= 4; M32(esp) = 0x1B973E6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98550u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B973F0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97400:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CBC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC108u);
    esp -= 4; M32(esp) = 0x1B97416u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98560u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97420u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97430:
    { uint32_t v_ = 0x1B9CBE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CBD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC150u);
    esp -= 4; M32(esp) = 0x1B9744Eu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98570u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97458u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97460:
    { uint32_t v_ = 0x1B9CC68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CC64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CC58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC198u);
    esp -= 4; M32(esp) = 0x1B9747Bu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98580u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97485u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97490:
    { uint32_t v_ = 0x1B9CC90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CC64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CC84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC1E0u);
    esp -= 4; M32(esp) = 0x1B974ABu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98590u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B974B5u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B974C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B974C0:
    { uint32_t v_ = 0x1B9CC90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CC64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CCB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC228u);
    esp -= 4; M32(esp) = 0x1B974DBu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B985A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B974E5u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B974F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B974F0:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF0Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CCC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9918Cu)); esp -= 4; M32(esp) = 0x1B9750Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(0x1BFC270u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B97520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97520:
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B4u)); esp -= 4; M32(esp) = 0x1B9752Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1B98830u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97535u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97540:
    ecx = (uint32_t)((uint32_t)0x1BFC278u);
    esp -= 4; M32(esp) = 0x1B9754Au; SPILL(); f_1B18C40(c); RELOAD();
    { uint32_t v_ = 0x1B98840u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97554u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97560:
    { uint32_t v_ = 0x1B9CCD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0BDA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFED60u);
    esp -= 4; M32(esp) = 0x1B97574u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B97580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97580:
    eax = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFDFFFCu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFE6Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFF1BFFu), &f));
    TS32((uint32_t)(0x1BF37F4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B975B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B975B0:
    { uint32_t v_ = 0x1B9CCECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0BDB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFED6Cu);
    esp -= 4; M32(esp) = 0x1B975C4u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B975D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B975D0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x1BFED78u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFED7Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B975E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B975E0:
    { uint32_t v_ = 0x1B9B25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0BDC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFED80u);
    esp -= 4; M32(esp) = 0x1B975F4u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B97600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97600:
    { uint32_t v_ = 0x1B9CD08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0BDD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFED8Cu);
    esp -= 4; M32(esp) = 0x1B97614u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B97620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97620:
    fpush(c, 1.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x1BFED98u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CD24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CD18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9764Bu; SPILL(); f_1B7A000(c); RELOAD();
    { uint32_t v_ = 0x1B985B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97655u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97660:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CD44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEDE0u);
    esp -= 4; M32(esp) = 0x1B97676u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B985C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97680u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97690:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CD54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEE28u);
    esp -= 4; M32(esp) = 0x1B976A6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B985D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B976B0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B976C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B976C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CD68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEE70u);
    esp -= 4; M32(esp) = 0x1B976D6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B985E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B976E0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B976F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B976F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CD7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEEB8u);
    esp -= 4; M32(esp) = 0x1B97706u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B985F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97710u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97720:
    { uint32_t v_ = 0x1B0C3B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CDA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CD90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEF00u);
    esp -= 4; M32(esp) = 0x1B97743u; SPILL(); f_1B7A060(c); RELOAD();
    { uint32_t v_ = 0x1B98600u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9774Du; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97750:
    { uint32_t v_ = 0x1B9CDF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CDDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEF48u);
    esp -= 4; M32(esp) = 0x1B9776Bu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98610u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97775u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97780:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CE48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEF90u);
    esp -= 4; M32(esp) = 0x1B97796u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98620u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B977A0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B977B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B977B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CE54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEFD8u);
    esp -= 4; M32(esp) = 0x1B977C6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98630u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B977D0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B977E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B977E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CE60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF020u);
    esp -= 4; M32(esp) = 0x1B977F6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98640u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97800u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CE70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF068u);
    esp -= 4; M32(esp) = 0x1B97826u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98650u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97830u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97840:
    fpush(c, (double)MF32((uint32_t)(0x1B9CE94u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(0x1B9CE90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99783u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CE84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF0B0u);
    esp -= 4; M32(esp) = 0x1B97873u; SPILL(); f_1B7A000(c); RELOAD();
    { uint32_t v_ = 0x1B98660u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9787Du; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97880:
    fpush(c, (double)MF32((uint32_t)(0x1B9CEECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(0x1B9CEE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CEB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CEACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CE98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF0F8u);
    esp -= 4; M32(esp) = 0x1B978B6u; SPILL(); f_1B7A000(c); RELOAD();
    { uint32_t v_ = 0x1B98670u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B978C0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B978D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B978D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CF10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CEF0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF140u);
    esp -= 4; M32(esp) = 0x1B978E6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98680u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B978F0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97900:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CF34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CF14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF188u);
    esp -= 4; M32(esp) = 0x1B97916u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98690u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97920u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97930:
    fpush(c, (double)MF32((uint32_t)(0x1B9CE94u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    fpush(c, 1.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x1BFF1D0u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99783u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CF50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CF38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9795Fu; SPILL(); f_1B7A000(c); RELOAD();
    { uint32_t v_ = 0x1B986A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97969u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97970:
    { uint32_t v_ = 0x1B99783u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CF54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF218u);
    esp -= 4; M32(esp) = 0x1B9798Eu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B986B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97998u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B979A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B979A0:
    { uint32_t v_ = 0x1B9CF88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CF70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF260u);
    esp -= 4; M32(esp) = 0x1B979BBu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B986C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B979C5u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B979D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B979D0:
    { uint32_t v_ = 0x1B0C340u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99783u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CFD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF2A8u);
    esp -= 4; M32(esp) = 0x1B979F0u; SPILL(); f_1B7A060(c); RELOAD();
    { uint32_t v_ = 0x1B986D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B979FAu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97A00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CFE0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF2F0u);
    esp -= 4; M32(esp) = 0x1B97A16u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B986E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97A20u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97A30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CFF0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF338u);
    esp -= 4; M32(esp) = 0x1B97A46u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B986F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97A50u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97A60:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CFFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF380u);
    esp -= 4; M32(esp) = 0x1B97A79u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98700u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97A83u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97A90:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D010u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF3C8u);
    esp -= 4; M32(esp) = 0x1B97AA9u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98710u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97AB3u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97AC0:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D020u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF410u);
    esp -= 4; M32(esp) = 0x1B97AD9u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98720u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97AE3u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97AF0:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D030u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF458u);
    esp -= 4; M32(esp) = 0x1B97B09u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98730u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97B13u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97B20:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D044u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF4A0u);
    esp -= 4; M32(esp) = 0x1B97B39u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98740u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97B43u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97B50:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D054u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF4E8u);
    esp -= 4; M32(esp) = 0x1B97B69u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98750u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97B73u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97B80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D068u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF530u);
    esp -= 4; M32(esp) = 0x1B97B96u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98760u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97BA0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97BB0:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D080u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF578u);
    esp -= 4; M32(esp) = 0x1B97BC9u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98770u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97BD3u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97BE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D090u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF5C0u);
    esp -= 4; M32(esp) = 0x1B97BF6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98780u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97C00u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97C10:
    { uint32_t v_ = 0x1B18A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99783u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D0A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF608u);
    esp -= 4; M32(esp) = 0x1B97C33u; SPILL(); f_1B7A060(c); RELOAD();
    { uint32_t v_ = 0x1B98790u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97C3Du; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97C40:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D0B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF650u);
    esp -= 4; M32(esp) = 0x1B97C59u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B987A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97C63u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97C70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D0C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF698u);
    esp -= 4; M32(esp) = 0x1B97C86u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B987B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97C90u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97CA0:
    { uint32_t v_ = 0x1B9D0F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D0DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF6E0u);
    esp -= 4; M32(esp) = 0x1B97CBBu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B987C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97CC5u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97CD0:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D154u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF728u);
    esp -= 4; M32(esp) = 0x1B97CE9u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B987D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97CF3u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97D00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D164u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF770u);
    esp -= 4; M32(esp) = 0x1B97D16u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B987E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97D20u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97D30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D17Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF7B8u);
    esp -= 4; M32(esp) = 0x1B97D46u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B987F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97D50u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97D60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D198u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF800u);
    esp -= 4; M32(esp) = 0x1B97D76u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98800u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97D80u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97D90:
    { uint32_t v_ = 0x1B9D1C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D1B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF848u);
    esp -= 4; M32(esp) = 0x1B97DAEu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98810u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97DB8u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97DC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D23Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0F630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D22Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF890u);
    esp -= 4; M32(esp) = 0x1B97DDDu; SPILL(); f_1B795A0(c); RELOAD();
    { uint32_t v_ = 0x1B98820u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97DE7u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97DF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D730u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B97E0Au; SPILL(); f_1B75980(c); RELOAD();
    { uint32_t v_ = 0x1B98850u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97E14u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97E20:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C06410u);
    esp -= 4; M32(esp) = 0x1B97E30u; SPILL(); f_1B78D10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C06448u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99188u)); esp -= 4; M32(esp) = 0x1B97E3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1B98860u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97E45u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97E50:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1C03C74u);
    edi = (uint32_t)((uint32_t)0x7Fu);
    esi = (uint32_t)((uint32_t)0x1B9D274u);
    ecx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    esp = (uint32_t)((uint32_t)(esp));
L_1B97E70:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xCFu), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x40u), &f));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)(esi));
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xF4u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x84u), &f));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x9u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x32u), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x30u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xCFu), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x40u), &f));
    TS8((uint32_t)(eax + 0x30u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x30u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xF4u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x84u), &f));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x31u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x30u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x50u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B97E70;
    goto L_1B97F05;
L_1B97F05:
    { uint32_t v_ = 0x1B98870u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97F0Fu; SPILL(); f_1B833AE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97F20:
    { uint32_t v_ = 0x1B9DAA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x800000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9DA8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C064C0u);
    esp -= 4; M32(esp) = 0x1B97F3Eu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B988A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97F48u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97F50:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9DAF8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C06508u);
    esp -= 4; M32(esp) = 0x1B97F69u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B988B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97F73u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97F80:
    { uint32_t v_ = 0x800000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9E4BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C06578u);
    esp -= 4; M32(esp) = 0x1B97F99u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B988E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97FA3u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1C06670u);
    edi = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)((uint32_t)(esp));
L_1B97FC0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B97FC7u; SPILL(); f_1B79070(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x24u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1B97FC0;
    goto L_1B97FCD;
L_1B97FCD:
    { uint32_t v_ = 0x1B98900u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B97FD7u; SPILL(); f_1B833AE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B97FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B97FE0:
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9FAD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10BD0u);
    esp -= 4; M32(esp) = 0x1B97FF9u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98930u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98003u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98010:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10CC4u);
    esp -= 4; M32(esp) = 0x1B98020u; SPILL(); f_1B78D10(c); RELOAD();
    { uint32_t v_ = 0x1B98980u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9802Au; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98030:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10C74u);
    esp -= 4; M32(esp) = 0x1B98040u; SPILL(); f_1B78D10(c); RELOAD();
    { uint32_t v_ = 0x1B989A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9804Au; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98050:
    { uint32_t v_ = 0x1B9FB00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99783u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9FAE0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10B88u);
    esp -= 4; M32(esp) = 0x1B9806Eu; SPILL(); f_1B79FA0(c); RELOAD();
    { uint32_t v_ = 0x1B98940u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98078u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98080:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9FBB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B34D10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9FB90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10C3Cu);
    esp -= 4; M32(esp) = 0x1B980A0u; SPILL(); f_1B795A0(c); RELOAD();
    { uint32_t v_ = 0x1B98950u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B980AAu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B980B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B980B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9FC20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10B40u);
    esp -= 4; M32(esp) = 0x1B980C6u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98960u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B980D0u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B980E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B980E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9FC60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B356F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9FC44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10C18u);
    esp -= 4; M32(esp) = 0x1B98100u; SPILL(); f_1B795A0(c); RELOAD();
    { uint32_t v_ = 0x1B98970u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9810Au; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98110:
    { uint32_t v_ = 0x1B989D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9811Au; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98120:
    { uint32_t v_ = 0x1B989C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9812Au; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98130:
    { uint32_t v_ = 0x1BA065Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B35F30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C10F4Cu);
    esp -= 4; M32(esp) = 0x1B98144u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B98150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98150:
    { uint32_t v_ = 0x1B38AA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9815Au; SPILL(); f_1B82E35(c); RELOAD();
    { uint32_t v_ = 0x1B38AB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98164u; SPILL(); f_1B84D50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_1B98170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98170:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0A6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C11170u);
    esp -= 4; M32(esp) = 0x1B98189u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B989E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98193u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B981A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B981A0:
    { uint32_t v_ = 0x1B98A10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B981AAu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B981B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B981B0:
    { uint32_t v_ = 0x1B98A20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B981BAu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B981C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B981C0:
    { uint32_t v_ = 0x1B98A30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B981CAu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B981D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B981D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0A98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B39B60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0A7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C11120u);
    esp -= 4; M32(esp) = 0x1B981F0u; SPILL(); f_1B795A0(c); RELOAD();
    { uint32_t v_ = 0x1B989F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B981FAu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98200:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x1B98A40u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1BF82B0u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BF82B4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BF82B8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B9821Bu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98220:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1064u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C11290u);
    esp -= 4; M32(esp) = 0x1B98236u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98A80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98240u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98250:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1078u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C11248u);
    esp -= 4; M32(esp) = 0x1B98266u; SPILL(); f_1B79EF0(c); RELOAD();
    { uint32_t v_ = 0x1B98A90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98270u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98280:
    ecx = (uint32_t)((uint32_t)0x1BF83D4u);
    esp -= 4; M32(esp) = 0x1B9828Au; SPILL(); f_1B7B2D0(c); RELOAD();
    { uint32_t v_ = 0x1B98AA0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1BF8408u), (uint32_t)((uint32_t)0x1BA0EF0u));
    TS8((uint32_t)(0x1BF842Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1B982A5u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B982B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B982B0:
    { uint32_t v_ = 0x1BA1088u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B3D330u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C1123Cu);
    esp -= 4; M32(esp) = 0x1B982C4u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B982D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B982D0:
    ecx = (uint32_t)((uint32_t)0x1C11348u);
    esp -= 4; M32(esp) = 0x1B982DAu; SPILL(); f_1B48F70(c); RELOAD();
    { uint32_t v_ = 0x1B98AE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B982E4u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B982F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B982F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)((uint32_t)(esp));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990C4u)); esp -= 4; M32(esp) = 0x1B982FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(0x1C115A8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esp += 4; SPILL(); return;
}

void f_1B98310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98310:
    { uint32_t v_ = 0x1BA0F98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B72D50u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C2A5B8u);
    esp -= 4; M32(esp) = 0x1B98324u; SPILL(); f_1B75130(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1B98330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98330:
    { uint32_t v_ = 0x1BF94B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BE2D60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C2A5F0u);
    esp -= 4; M32(esp) = 0x1B98348u; SPILL(); f_1B73B80(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C2AF08u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2A5F0u), (uint32_t)((uint32_t)0x1BE2DA0u));
    esp -= 4; M32(esp) = 0x1B98363u; SPILL(); f_1B833D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x1BF94BCu);
    goto L_1B98370;
L_1B98370:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edx + 0x1C2AF08u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x1BF9514u, &f);
    if ((f.sf != f.of)) goto L_1B98370;
    goto L_1B98388;
L_1B98388:
    esp += 4; SPILL(); return;
}

void f_1B98390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98390:
    { uint32_t v_ = 0x1BF9510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BE2D60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C2B010u);
    esp -= 4; M32(esp) = 0x1B983A8u; SPILL(); f_1B73B80(c); RELOAD();
    TS32((uint32_t)(0x1C2B010u), (uint32_t)((uint32_t)0x1BE2D98u));
    esp += 4; SPILL(); return;
}

void f_1B983C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B983C0:
    ecx = (uint32_t)((uint32_t)0x1C2BD68u);
    esp -= 4; M32(esp) = 0x1B983CAu; SPILL(); f_1B7B8B0(c); RELOAD();
    { uint32_t v_ = 0x1B98B20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B983D4u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B983E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B983E0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x1C2BD60u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C2BD64u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B983F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B983F0:
    { uint32_t v_ = 0x1B98B30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B983FAu; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98400:
    ecx = (uint32_t)((uint32_t)0x1C2BF58u);
    esp -= 4; M32(esp) = 0x1B9840Au; SPILL(); f_1B7A0C0(c); RELOAD();
    { uint32_t v_ = 0x1B98B70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98414u; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98420:
    { uint32_t v_ = 0x1B98BB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B9842Au; SPILL(); f_1B833AE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98430:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98437u; SPILL(); f_1B81EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x1C2C238u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B98440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98440:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98447u; SPILL(); f_1B81F40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x1C2C234u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B98450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98450:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98457u; SPILL(); f_1B81FC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x1C2C240u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B98460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98460:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98467u; SPILL(); f_1B82030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x1C2C230u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B98470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98470:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98477u; SPILL(); f_1B820A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x1C2C244u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B98480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98480:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98487u; SPILL(); f_1B82110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x1C2C248u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1B98490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98490;
L_1B02540:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B02573;
    goto L_1B02550;
L_1B02550:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B0256C;
    goto L_1B02556;
L_1B02556:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B02566u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B0256C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B02573:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B0259F;
    goto L_1B0257E;
L_1B0257E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B02598;
    goto L_1B02582;
L_1B02582:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B02592u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B02598:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B0259F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98490:
    ecx = (uint32_t)((uint32_t)0x1BF3020u);
    goto L_1B02540;
}

void f_1B984A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B984A0;
L_1B75810:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B7583A;
    goto L_1B7581E;
L_1B7581E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B75820:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B75833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B75820;
    goto L_1B75839;
L_1B75839:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B7583A:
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
L_1B75870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B7588F;
    goto L_1B7587A;
L_1B7587A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2B940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B7588F;
    goto L_1B75884;
L_1B75884:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BE2E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B7588Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B7588F:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1B75810;
L_1B984A0:
    ecx = (uint32_t)((uint32_t)0x1BFBDACu);
    goto L_1B75870;
}

void f_1B984B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B984B0;
L_1B75810:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B7583A;
    goto L_1B7581E;
L_1B7581E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B75820:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B75833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B75820;
    goto L_1B75839;
L_1B75839:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B7583A:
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
L_1B75870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B7588F;
    goto L_1B7587A;
L_1B7587A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2B940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B7588F;
    goto L_1B75884;
L_1B75884:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BE2E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B7588Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B7588F:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1B75810;
L_1B984B0:
    ecx = (uint32_t)((uint32_t)0x1BFBD7Cu);
    goto L_1B75870;
}

void f_1B984C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B984C0;
L_1B75810:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B7583A;
    goto L_1B7581E;
L_1B7581E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B75820:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B75833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B75820;
    goto L_1B75839;
L_1B75839:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B7583A:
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
L_1B75870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B7588F;
    goto L_1B7587A;
L_1B7587A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2B940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B7588F;
    goto L_1B75884;
L_1B75884:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BE2E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B7588Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B7588F:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1B75810;
L_1B984C0:
    ecx = (uint32_t)((uint32_t)0x1BFBDDCu);
    goto L_1B75870;
}

void f_1B984D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B984D0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B984D0:
    ecx = (uint32_t)((uint32_t)0x1BFBE10u);
    goto L_1B79740;
}

void f_1B984E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B984E0;
L_1B75810:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B7583A;
    goto L_1B7581E;
L_1B7581E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B75820:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B75833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B75820;
    goto L_1B75839;
L_1B75839:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B7583A:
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
L_1B75870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B7588F;
    goto L_1B7587A;
L_1B7587A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2B940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B7588F;
    goto L_1B75884;
L_1B75884:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BE2E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B7588Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B7588F:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1B75810;
L_1B984E0:
    ecx = (uint32_t)((uint32_t)0x1BFBEBCu);
    goto L_1B75870;
}

void f_1B984F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B984F0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B984F0:
    ecx = (uint32_t)((uint32_t)0x1BFBF10u);
    goto L_1B79740;
}

void f_1B98500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98500;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98500:
    ecx = (uint32_t)((uint32_t)0x1BFBF58u);
    goto L_1B79740;
}

void f_1B98510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98510;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98510:
    ecx = (uint32_t)((uint32_t)0x1BFBFA0u);
    goto L_1B79740;
}

void f_1B98520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98520;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98520:
    ecx = (uint32_t)((uint32_t)0x1BFBFE8u);
    goto L_1B79740;
}

void f_1B98530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98530;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98530:
    ecx = (uint32_t)((uint32_t)0x1BFC030u);
    goto L_1B79740;
}

void f_1B98540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98540;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98540:
    ecx = (uint32_t)((uint32_t)0x1BFC078u);
    goto L_1B79740;
}

void f_1B98550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98550;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98550:
    ecx = (uint32_t)((uint32_t)0x1BFC0C0u);
    goto L_1B79740;
}

void f_1B98560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98560;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98560:
    ecx = (uint32_t)((uint32_t)0x1BFC108u);
    goto L_1B79740;
}

void f_1B98570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98570;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98570:
    ecx = (uint32_t)((uint32_t)0x1BFC150u);
    goto L_1B79740;
}

void f_1B98580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98580;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98580:
    ecx = (uint32_t)((uint32_t)0x1BFC198u);
    goto L_1B79740;
}

void f_1B98590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98590;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98590:
    ecx = (uint32_t)((uint32_t)0x1BFC1E0u);
    goto L_1B79740;
}

void f_1B985A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B985A0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B985A0:
    ecx = (uint32_t)((uint32_t)0x1BFC228u);
    goto L_1B79740;
}

void f_1B985B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B985B0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B985B0:
    ecx = (uint32_t)((uint32_t)0x1BFED98u);
    goto L_1B79740;
}

void f_1B985C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B985C0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B985C0:
    ecx = (uint32_t)((uint32_t)0x1BFEDE0u);
    goto L_1B79740;
}

void f_1B985D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B985D0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B985D0:
    ecx = (uint32_t)((uint32_t)0x1BFEE28u);
    goto L_1B79740;
}

void f_1B985E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B985E0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B985E0:
    ecx = (uint32_t)((uint32_t)0x1BFEE70u);
    goto L_1B79740;
}

void f_1B985F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B985F0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B985F0:
    ecx = (uint32_t)((uint32_t)0x1BFEEB8u);
    goto L_1B79740;
}

void f_1B98600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98600;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98600:
    ecx = (uint32_t)((uint32_t)0x1BFEF00u);
    goto L_1B79740;
}

void f_1B98610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98610;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98610:
    ecx = (uint32_t)((uint32_t)0x1BFEF48u);
    goto L_1B79740;
}

void f_1B98620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98620;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98620:
    ecx = (uint32_t)((uint32_t)0x1BFEF90u);
    goto L_1B79740;
}

void f_1B98630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98630;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98630:
    ecx = (uint32_t)((uint32_t)0x1BFEFD8u);
    goto L_1B79740;
}

void f_1B98640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98640;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98640:
    ecx = (uint32_t)((uint32_t)0x1BFF020u);
    goto L_1B79740;
}

void f_1B98650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98650;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98650:
    ecx = (uint32_t)((uint32_t)0x1BFF068u);
    goto L_1B79740;
}

void f_1B98660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98660;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98660:
    ecx = (uint32_t)((uint32_t)0x1BFF0B0u);
    goto L_1B79740;
}

void f_1B98670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98670;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98670:
    ecx = (uint32_t)((uint32_t)0x1BFF0F8u);
    goto L_1B79740;
}

void f_1B98680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98680;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98680:
    ecx = (uint32_t)((uint32_t)0x1BFF140u);
    goto L_1B79740;
}

void f_1B98690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98690;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98690:
    ecx = (uint32_t)((uint32_t)0x1BFF188u);
    goto L_1B79740;
}

void f_1B986A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B986A0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B986A0:
    ecx = (uint32_t)((uint32_t)0x1BFF1D0u);
    goto L_1B79740;
}

void f_1B986B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B986B0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B986B0:
    ecx = (uint32_t)((uint32_t)0x1BFF218u);
    goto L_1B79740;
}

void f_1B986C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B986C0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B986C0:
    ecx = (uint32_t)((uint32_t)0x1BFF260u);
    goto L_1B79740;
}

void f_1B986D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B986D0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B986D0:
    ecx = (uint32_t)((uint32_t)0x1BFF2A8u);
    goto L_1B79740;
}

void f_1B986E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B986E0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B986E0:
    ecx = (uint32_t)((uint32_t)0x1BFF2F0u);
    goto L_1B79740;
}

void f_1B986F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B986F0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B986F0:
    ecx = (uint32_t)((uint32_t)0x1BFF338u);
    goto L_1B79740;
}

void f_1B98700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98700;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98700:
    ecx = (uint32_t)((uint32_t)0x1BFF380u);
    goto L_1B79740;
}

void f_1B98710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98710;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98710:
    ecx = (uint32_t)((uint32_t)0x1BFF3C8u);
    goto L_1B79740;
}

void f_1B98720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98720;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98720:
    ecx = (uint32_t)((uint32_t)0x1BFF410u);
    goto L_1B79740;
}

void f_1B98730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98730;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98730:
    ecx = (uint32_t)((uint32_t)0x1BFF458u);
    goto L_1B79740;
}

void f_1B98740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98740;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98740:
    ecx = (uint32_t)((uint32_t)0x1BFF4A0u);
    goto L_1B79740;
}

void f_1B98750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98750;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98750:
    ecx = (uint32_t)((uint32_t)0x1BFF4E8u);
    goto L_1B79740;
}

void f_1B98760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98760;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98760:
    ecx = (uint32_t)((uint32_t)0x1BFF530u);
    goto L_1B79740;
}

void f_1B98770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98770;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98770:
    ecx = (uint32_t)((uint32_t)0x1BFF578u);
    goto L_1B79740;
}

void f_1B98780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98780;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98780:
    ecx = (uint32_t)((uint32_t)0x1BFF5C0u);
    goto L_1B79740;
}

void f_1B98790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98790;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98790:
    ecx = (uint32_t)((uint32_t)0x1BFF608u);
    goto L_1B79740;
}

void f_1B987A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B987A0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B987A0:
    ecx = (uint32_t)((uint32_t)0x1BFF650u);
    goto L_1B79740;
}

void f_1B987B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B987B0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B987B0:
    ecx = (uint32_t)((uint32_t)0x1BFF698u);
    goto L_1B79740;
}

void f_1B987C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B987C0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B987C0:
    ecx = (uint32_t)((uint32_t)0x1BFF6E0u);
    goto L_1B79740;
}

void f_1B987D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B987D0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B987D0:
    ecx = (uint32_t)((uint32_t)0x1BFF728u);
    goto L_1B79740;
}

void f_1B987E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B987E0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B987E0:
    ecx = (uint32_t)((uint32_t)0x1BFF770u);
    goto L_1B79740;
}

void f_1B987F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B987F0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B987F0:
    ecx = (uint32_t)((uint32_t)0x1BFF7B8u);
    goto L_1B79740;
}

void f_1B98800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98800;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98800:
    ecx = (uint32_t)((uint32_t)0x1BFF800u);
    goto L_1B79740;
}

void f_1B98810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98810;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98810:
    ecx = (uint32_t)((uint32_t)0x1BFF848u);
    goto L_1B79740;
}

void f_1B98820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98820:
    ecx = (uint32_t)((uint32_t)0x1BFF890u);
    { SPILL(); f_1B796D0(c); return; }
}

void f_1B98830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98830:
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { SPILL(); rt_call(c, M32(0x1B991CCu)); return; }
}

void f_1B98840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98840;
L_1B18280:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29F0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9C824u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1B9C784u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B182A5;
    goto L_1B1829C;
L_1B1829C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B182A2u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B182A5:
    ecx = (uint32_t)((uint32_t)(esi + 0x2ACCu));
    esp -= 4; M32(esp) = 0x1B182B0u; SPILL(); f_1B11A40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2A3Cu));
    esp -= 4; M32(esp) = 0x1B182BBu; SPILL(); f_1B119D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2A28u));
    esp -= 4; M32(esp) = 0x1B182C6u; SPILL(); f_1B119D0(c); RELOAD();
    edi = (uint32_t)((uint32_t)(esi + 0x29DCu));
    ebx = (uint32_t)((uint32_t)0x1u);
L_1B182D1:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2A8u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x280u));
    esp -= 4; M32(esp) = 0x1B182E2u; SPILL(); f_1B79320(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x25Cu));
    esp -= 4; M32(esp) = 0x1B182EDu; SPILL(); f_1B79320(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x1ECu));
    esp -= 4; M32(esp) = 0x1B182F8u; SPILL(); f_1B79320(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B182FFu; SPILL(); f_1B13600(c); RELOAD();
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_1B182D1;
    goto L_1B18302;
L_1B18302:
    ecx = (uint32_t)((uint32_t)(esi + 0x226Cu));
    esp -= 4; M32(esp) = 0x1B1830Du; SPILL(); f_1B13680(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x1F0u));
    esp -= 4; M32(esp) = 0x1B18318u; SPILL(); f_1B11960(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x1D0u));
    esp -= 4; M32(esp) = 0x1B18323u; SPILL(); f_1B133A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x1ACu));
    esp -= 4; M32(esp) = 0x1B1832Eu; SPILL(); f_1B14180(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x190u));
    esp -= 4; M32(esp) = 0x1B18339u; SPILL(); f_1B14110(c); RELOAD();
    ebx = (uint32_t)((uint32_t)0x1B9A948u);
    ecx = (uint32_t)((uint32_t)(esi + 0x150u));
    TS32((uint32_t)(esi + 0x150u), (uint32_t)((uint32_t)0x1B9A95Cu));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)((uint32_t)0x1B9A950u));
    TS32((uint32_t)(esi + 0x178u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B18363u; SPILL(); f_1B79500(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x150u));
    esp -= 4; M32(esp) = 0x1B1836Eu; SPILL(); f_1B796D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x110u));
    TS32((uint32_t)(esi + 0x110u), (uint32_t)((uint32_t)0x1B9A95Cu));
    TS32((uint32_t)(esi + 0x134u), (uint32_t)((uint32_t)0x1B9A950u));
    TS32((uint32_t)(esi + 0x138u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B18393u; SPILL(); f_1B79500(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x110u));
    esp -= 4; M32(esp) = 0x1B1839Eu; SPILL(); f_1B796D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xD0u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x1B9A95Cu));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)((uint32_t)0x1B9A950u));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B183C3u; SPILL(); f_1B79500(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xD0u));
    esp -= 4; M32(esp) = 0x1B183CEu; SPILL(); f_1B796D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x90u));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x1B9A95Cu));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)((uint32_t)0x1B9A950u));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B183F3u; SPILL(); f_1B79500(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x90u));
    esp -= 4; M32(esp) = 0x1B183FEu; SPILL(); f_1B796D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x1B9A95Cu));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)((uint32_t)0x1B9A950u));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B18417u; SPILL(); f_1B79500(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    esp -= 4; M32(esp) = 0x1B1841Fu; SPILL(); f_1B796D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1B9A95Cu));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x1B9A950u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B18438u; SPILL(); f_1B79500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { SPILL(); f_1B796D0(c); return; }
L_1B98840:
    ecx = (uint32_t)((uint32_t)0x1BFC278u);
    goto L_1B18280;
}

void f_1B98850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98850;
L_1B75810:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B7583A;
    goto L_1B7581E;
L_1B7581E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B75820:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B75833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B75820;
    goto L_1B75839;
L_1B75839:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B7583A:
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
L_1B75870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B7588F;
    goto L_1B7587A;
L_1B7587A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2B940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B7588F;
    goto L_1B75884;
L_1B75884:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BE2E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B7588Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B7588F:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1B75810;
L_1B98850:
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    goto L_1B75870;
}

void f_1B98860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98860:
    ecx = (uint32_t)((uint32_t)0x1C06410u);
    { SPILL(); f_1B78C90(c); return; }
}

void f_1B98870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1C06410u);
    edi = (uint32_t)((uint32_t)0xFDu);
    esp = (uint32_t)((uint32_t)(esp));
L_1B98880:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x28u, &f));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9D274u));
    esp -= 4; M32(esp) = 0x1B98890u; SPILL(); f_1B19B40(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1B98880;
    goto L_1B98893;
L_1B98893:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B988A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B988A0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B988A0:
    ecx = (uint32_t)((uint32_t)0x1C064C0u);
    goto L_1B79740;
}

void f_1B988B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B988B0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B988B0:
    ecx = (uint32_t)((uint32_t)0x1C06508u);
    goto L_1B79740;
}

void f_1B988C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B988C0:
    esp += 4; SPILL(); return;
}

void f_1B988D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B988D0:
    esp += 4; SPILL(); return;
}

void f_1B988E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B988E0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B988E0:
    ecx = (uint32_t)((uint32_t)0x1C06578u);
    goto L_1B79740;
}

void f_1B988F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B988F0:
    esp += 4; SPILL(); return;
}

void f_1B98900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98900:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1C066B8u);
    edi = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)((uint32_t)(esp));
L_1B98910:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x24u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B9891Au; SPILL(); f_1B79320(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1B98910;
    goto L_1B9891D;
L_1B9891D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98920:
    esp += 4; SPILL(); return;
}

void f_1B98930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98930;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98930:
    ecx = (uint32_t)((uint32_t)0x1C10BD0u);
    goto L_1B79740;
}

void f_1B98940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98940;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98940:
    ecx = (uint32_t)((uint32_t)0x1C10B88u);
    goto L_1B79740;
}

void f_1B98950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98950:
    ecx = (uint32_t)((uint32_t)0x1C10C3Cu);
    { SPILL(); f_1B796D0(c); return; }
}

void f_1B98960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98960;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98960:
    ecx = (uint32_t)((uint32_t)0x1C10B40u);
    goto L_1B79740;
}

void f_1B98970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98970:
    ecx = (uint32_t)((uint32_t)0x1C10C18u);
    { SPILL(); f_1B796D0(c); return; }
}

void f_1B98980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98980;
L_1B34A90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B34AC3;
    goto L_1B34AA0;
L_1B34AA0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B34ABC;
    goto L_1B34AA6;
L_1B34AA6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B34AB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B34ABC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B34AC3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B34AEF;
    goto L_1B34ACE;
L_1B34ACE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B34AE8;
    goto L_1B34AD2;
L_1B34AD2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B34AE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B34AE8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B34AEF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98980:
    ecx = (uint32_t)((uint32_t)0x1C10CC4u);
    esp -= 4; M32(esp) = 0x1B9898Au; SPILL(); f_1B78C90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C10CB0u);
    goto L_1B34A90;
}

void f_1B989A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B989A0:
    ecx = (uint32_t)((uint32_t)0x1C10C74u);
    esp -= 4; M32(esp) = 0x1B989AAu; SPILL(); f_1B78C90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C10C60u);
    { SPILL(); f_1B11960(c); return; }
}

void f_1B989C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B989C0:
    esp += 4; SPILL(); return;
}

void f_1B989D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B989D0;
L_1B38860:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B38893;
    goto L_1B38870;
L_1B38870:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3888C;
    goto L_1B38876;
L_1B38876:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B38886u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3888C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B38893:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B388BF;
    goto L_1B3889E;
L_1B3889E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B388B8;
    goto L_1B388A2;
L_1B388A2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B388B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B388B8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B388BF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B989D0:
    ecx = (uint32_t)((uint32_t)0x1C10F5Cu);
    goto L_1B38860;
}

void f_1B989E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B989E0;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B989E0:
    ecx = (uint32_t)((uint32_t)0x1C11170u);
    goto L_1B79740;
}

void f_1B989F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B989F0:
    ecx = (uint32_t)((uint32_t)0x1C11120u);
    { SPILL(); f_1B796D0(c); return; }
}

void f_1B98A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98A00:
    esp += 4; SPILL(); return;
}

void f_1B98A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98A10:
    ecx = (uint32_t)((uint32_t)0x1C11108u);
    { SPILL(); f_1B11960(c); return; }
}

void f_1B98A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98A20:
    ecx = (uint32_t)((uint32_t)0x1C11144u);
    { SPILL(); f_1B11960(c); return; }
}

void f_1B98A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98A30:
    ecx = (uint32_t)((uint32_t)0x1C11158u);
    { SPILL(); f_1B11960(c); return; }
}

void f_1B98A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98A40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BF8284u);
    esp -= 4; M32(esp) = 0x1B98A4Bu; SPILL(); f_1B3CFF0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x1BF8284u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B98A77;
    goto L_1B98A55;
L_1B98A55:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B98A67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B98A55;
    goto L_1B98A6B;
L_1B98A6B:
    TS32((uint32_t)(0x1BF8284u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BF8288u), (uint32_t)(esi));
L_1B98A77:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98A80;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98A80:
    ecx = (uint32_t)((uint32_t)0x1C11290u);
    goto L_1B79740;
}

void f_1B98A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98A90;
L_1B79740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B79767;
    goto L_1B79757;
L_1B79757:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7975Du; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1B79767:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE3118u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98A90:
    ecx = (uint32_t)((uint32_t)0x1C11248u);
    goto L_1B79740;
}

void f_1B98AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98AA0;
L_1B40520:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B40528u; SPILL(); f_1B401D0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B40551;
    goto L_1B4052E;
L_1B4052E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B4054A;
    goto L_1B40534;
L_1B40534:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40544u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B4054A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B40551:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B4057D;
    goto L_1B4055C;
L_1B4055C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B40576;
    goto L_1B40560;
L_1B40560:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40570u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B40576:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B4057D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98AA0:
    (void)sub32(TL32((uint32_t)(0x1BF83E0u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B98AD6;
    goto L_1B98AA9;
L_1B98AA9:
    eax = (uint32_t)(TL32((uint32_t)(0x1BF83D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B98ACC;
    goto L_1B98AB2;
L_1B98AB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B98AC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1BF83D8u), (uint32_t)((uint32_t)0x0u));
L_1B98ACC:
    TS32((uint32_t)(0x1BF83DCu), (uint32_t)((uint32_t)0x0u));
L_1B98AD6:
    ecx = (uint32_t)((uint32_t)0x1BF83C0u);
    goto L_1B40520;
}

void f_1B98AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98AE0;
L_1B47EA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B47EA9u; SPILL(); f_1B45600(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B47ED6;
    goto L_1B47EB9;
L_1B47EB9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B47ED3;
    goto L_1B47EC0;
L_1B47EC0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B47ED0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B47ED3:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B47ED6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B47F01;
    goto L_1B47EE4;
L_1B47EE4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B47EFE;
    goto L_1B47EEB;
L_1B47EEB:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B47EFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B47EFE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B47F01:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98AE0:
    ecx = (uint32_t)((uint32_t)0x1C11384u);
    esp -= 4; M32(esp) = 0x1B98AEAu; SPILL(); f_1B48630(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C11384u);
    esp -= 4; M32(esp) = 0x1B98AF4u; SPILL(); f_1B47F80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C11368u);
    esp -= 4; M32(esp) = 0x1B98AFEu; SPILL(); f_1B485D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C11368u);
    esp -= 4; M32(esp) = 0x1B98B08u; SPILL(); f_1B47F10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C1134Cu);
    esp -= 4; M32(esp) = 0x1B98B12u; SPILL(); f_1B48570(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1C1134Cu);
    goto L_1B47EA0;
}

void f_1B98B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98B20;
L_1B7BA70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B7BA9D;
    goto L_1B7BA79;
L_1B7BA79:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7BA7Fu; SPILL(); f_1B7B8C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B7BA8Cu; SPILL(); f_1B7B8C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7BA94u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B7BA9D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98B20:
    ecx = (uint32_t)((uint32_t)0x1C2BD68u);
    goto L_1B7BA70;
}

void f_1B98B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98B30:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2BE04u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B98B5A;
    goto L_1B98B3D;
L_1B98B3D:
    esp -= 4; M32(esp) = 0x1B98B42u; SPILL(); f_1B78BA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x1B98B4Au; SPILL(); f_1B783E0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B98B51u; SPILL(); f_1B78C20(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98B57u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B98B5A:
    TS32((uint32_t)(0x1C2BE04u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B98B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98B70:
    eax = (uint32_t)(TL32((uint32_t)(0x1C2BF7Cu)));
    TS32((uint32_t)(0x1C2BF58u), (uint32_t)((uint32_t)0x1BE31D4u));
    TS32((uint32_t)(0x1C2BF70u), (uint32_t)((uint32_t)0x1BE31B0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B98BA0;
    goto L_1B98B8D;
L_1B98B8D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B98B93u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x1C2BF7Cu), (uint32_t)((uint32_t)0x0u));
L_1B98BA0:
    TS32((uint32_t)(0x1C2BF58u), (uint32_t)((uint32_t)0x1BE3118u));
    esp += 4; SPILL(); return;
}

void f_1B98BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B98BB0:
    esp += 4; SPILL(); return;
}

void f_1B98BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98BC0;
L_1B81930:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B81955;
    goto L_1B8193E;
L_1B8193E:
    edi = (uint32_t)(edi);
L_1B81940:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8194Cu; SPILL(); f_1B38A50(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B81940;
    goto L_1B81955;
L_1B81955:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8197A;
    goto L_1B8195D;
L_1B8195D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B81977;
    goto L_1B81964;
L_1B81964:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B81977:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8197A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8199F;
    goto L_1B81985;
L_1B81985:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8199C;
    goto L_1B81989;
L_1B81989:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81999u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B8199C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8199F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98BC0:
    ecx = (uint32_t)((uint32_t)0x1C2C12Cu);
    goto L_1B81930;
}

void f_1B98BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98BD0;
L_1B81930:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B81955;
    goto L_1B8193E;
L_1B8193E:
    edi = (uint32_t)(edi);
L_1B81940:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8194Cu; SPILL(); f_1B38A50(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B81940;
    goto L_1B81955;
L_1B81955:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8197A;
    goto L_1B8195D;
L_1B8195D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B81977;
    goto L_1B81964;
L_1B81964:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B81977:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8197A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8199F;
    goto L_1B81985;
L_1B81985:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8199C;
    goto L_1B81989;
L_1B81989:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81999u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B8199C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8199F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98BD0:
    ecx = (uint32_t)((uint32_t)0x1C2C14Cu);
    goto L_1B81930;
}

void f_1B98BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98BE0;
L_1B81930:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B81955;
    goto L_1B8193E;
L_1B8193E:
    edi = (uint32_t)(edi);
L_1B81940:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8194Cu; SPILL(); f_1B38A50(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B81940;
    goto L_1B81955;
L_1B81955:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8197A;
    goto L_1B8195D;
L_1B8195D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B81977;
    goto L_1B81964;
L_1B81964:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B81977:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8197A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8199F;
    goto L_1B81985;
L_1B81985:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8199C;
    goto L_1B81989;
L_1B81989:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81999u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B8199C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8199F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98BE0:
    ecx = (uint32_t)((uint32_t)0x1C2C16Cu);
    goto L_1B81930;
}

void f_1B98BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98BF0;
L_1B81930:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B81955;
    goto L_1B8193E;
L_1B8193E:
    edi = (uint32_t)(edi);
L_1B81940:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8194Cu; SPILL(); f_1B38A50(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B81940;
    goto L_1B81955;
L_1B81955:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8197A;
    goto L_1B8195D;
L_1B8195D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B81977;
    goto L_1B81964;
L_1B81964:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B81977:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8197A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8199F;
    goto L_1B81985;
L_1B81985:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8199C;
    goto L_1B81989;
L_1B81989:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81999u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B8199C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8199F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98BF0:
    ecx = (uint32_t)((uint32_t)0x1C2C18Cu);
    goto L_1B81930;
}

void f_1B98C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98C00;
L_1B81930:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B81955;
    goto L_1B8193E;
L_1B8193E:
    edi = (uint32_t)(edi);
L_1B81940:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8194Cu; SPILL(); f_1B38A50(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B81940;
    goto L_1B81955;
L_1B81955:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8197A;
    goto L_1B8195D;
L_1B8195D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B81977;
    goto L_1B81964;
L_1B81964:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B81977:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8197A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8199F;
    goto L_1B81985;
L_1B81985:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8199C;
    goto L_1B81989;
L_1B81989:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81999u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B8199C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8199F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98C00:
    ecx = (uint32_t)((uint32_t)0x1C2C1E8u);
    goto L_1B81930;
}

void f_1B98C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B98C10;
L_1B81930:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B81955;
    goto L_1B8193E;
L_1B8193E:
    edi = (uint32_t)(edi);
L_1B81940:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B8194Cu; SPILL(); f_1B38A50(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B81940;
    goto L_1B81955;
L_1B81955:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8197A;
    goto L_1B8195D;
L_1B8195D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B81977;
    goto L_1B81964;
L_1B81964:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B81977:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8197A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1B8199F;
    goto L_1B81985;
L_1B81985:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B8199C;
    goto L_1B81989;
L_1B81989:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B81999u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_1B8199C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_1B8199F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B98C10:
    ecx = (uint32_t)((uint32_t)0x1C2C208u);
    goto L_1B81930;
}


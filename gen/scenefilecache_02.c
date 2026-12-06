#include "funcs_scenefilecache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F02520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F02520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_F0255A;
    goto L_F02530;
L_F02530:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF02552u; SPILL(); f_F01C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F0255A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x736u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_F025C3;
    goto L_F025BA;
L_F025BA:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x400u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_F025C3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(ecx + edx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edx = (uint32_t)(logic32(0, &f));
L_F025D4:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F0276C;
    goto L_F025DC;
L_F025DC:
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(add32(edx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F025D4;
    goto L_F025F2;
L_F025F2:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_F02DDD;
    goto L_F025FF;
L_F025FF:
L_F02600:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(edx + edi*4));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F0263E;
    goto L_F02626;
L_F02626:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F0262F;
L_F0262F:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F0263E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_F0281B;
    goto L_F02653;
L_F02653:
    ecx = (uint32_t)((uint32_t)0x800u);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0x27u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), M8((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(add32(edi, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xC00u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x7u, &f);
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0x1CD8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_F02723;
    goto L_F026A3;
L_F026A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edi)));
L_F026B0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x100u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + edx));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4 + 0x400u));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F026ED;
    goto L_F026D2;
L_F026D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F026DE;
L_F026DE:
    edi = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_F026ED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02775;
    goto L_F026FE;
L_F026FE:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F0278D;
    goto L_F02717;
L_F02717:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_F027BB;
    goto L_F02723;
L_F02723:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02745;
    goto L_F0272A;
L_F0272A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02736;
L_F02736:
    edi = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_F02745:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F0279D;
    goto L_F02757;
L_F02757:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    goto L_F027AF;
L_F0276C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F02775:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F02717;
    goto L_F0278D;
L_F0278D:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_F027BB;
    goto L_F02795;
L_F02795:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_F026B0;
L_F0279D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x1u));
L_F027AF:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_F02723;
    goto L_F027BB;
L_F027BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ecx + edi), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_F027DC;
    goto L_F027D3;
L_F027D3:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    goto L_F027E7;
L_F027DC:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_F02816;
    goto L_F027E1;
L_F027E1:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
L_F027E4:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_F027E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (f.cf) goto L_F02600;
    goto L_F027F3;
L_F027F3:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02DDD;
    goto L_F027FE;
L_F027FE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_F02DDA;
    goto L_F0280A;
L_F0280A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F02816:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x6u, &f));
    goto L_F027E4;
L_F0281B:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02846;
    goto L_F02832;
L_F02832:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02837;
L_F02837:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F02846:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x300u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F0289D;
    goto L_F0285C;
L_F0285C:
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x300u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(edi + 0xCC8u));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    goto L_F02AA0;
L_F0289D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + ecx*4 + 0x300u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F028D1;
    goto L_F028B6;
L_F028B6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F028C2;
L_F028C2:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F028D1:
    edi = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x330u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_F02999;
    goto L_F028E8;
L_F028E8:
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x330u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFu));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    eax = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ebx + edi*4));
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02934;
    goto L_F02917;
L_F02917:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02923;
L_F02923:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_F02934:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02987;
    goto L_F02942;
L_F02942:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F0280A;
    goto L_F0295D;
L_F0295D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(edx + edx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx)));
    TS8((uint32_t)(edi + edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)(((uint8_t)ecx));
    goto L_F027E7;
L_F02987:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    goto L_F02A88;
L_F02999:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    TS32((uint32_t)(ebx + ecx*4 + 0x330u), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F029CD;
    goto L_F029B2;
L_F029B2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F029BE;
L_F029BE:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F029CD:
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x360u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F029FD;
    goto L_F029E0;
L_F029E0:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + ecx*4 + 0x360u), (uint32_t)(edi));
    goto L_F02A7F;
L_F029FD:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + ecx*4 + 0x360u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02A31;
    goto L_F02A16;
L_F02A16:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02A22;
L_F02A22:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F02A31:
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x390u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02A5E;
    goto L_F02A44;
L_F02A44:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + ecx*4 + 0x390u), (uint32_t)(edi));
    goto L_F02A79;
L_F02A5E:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + ecx*4 + 0x390u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
L_F02A79:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
L_F02A7F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_F02A88:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFDu), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xBu, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14D0u, &f));
L_F02AA0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02AC8;
    goto L_F02AAD;
L_F02AAD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02AB9;
L_F02AB9:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F02AC8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02B00;
    goto L_F02AD6;
L_F02AD6:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x3u);
    goto L_F02B8B;
L_F02B00:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02B2F;
    goto L_F02B14;
L_F02B14:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02B20;
L_F02B20:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F02B2F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02B69;
    goto L_F02B3E;
L_F02B3E:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x208u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x3u);
    goto L_F02B8B;
L_F02B69:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x408u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x8u);
L_F02B8B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)0x1u);
L_F02B96:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02BB8;
    goto L_F02BA0;
L_F02BA0:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02BA9;
L_F02BA9:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F02BB8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02BDC;
    goto L_F02BC7;
L_F02BC7:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(edi));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    goto L_F02BEE;
L_F02BDC:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(edx));
    ebx = (uint32_t)((uint32_t)(ebx + ebx + 0x1u));
L_F02BEE:
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), edx, &f));
    if (!f.zf) goto L_F02B96;
    goto L_F02BF8;
L_F02BF8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    if ((f.sf == f.of)) goto L_F02D9C;
    goto L_F02C13;
L_F02C13:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x7u, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_F02C21;
    goto L_F02C1C;
L_F02C1C:
    ebx = (uint32_t)((uint32_t)0x3u);
L_F02C21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(ebx + ecx + 0x6C0u));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x6u);
L_F02C35:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02C57;
    goto L_F02C3C;
L_F02C3C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02C48;
L_F02C48:
    edi = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_F02C57:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02C7B;
    goto L_F02C66;
L_F02C66:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    goto L_F02C8D;
L_F02C7B:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x1u));
L_F02C8D:
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x24u)), &f));
    if (!f.zf) goto L_F02C35;
    goto L_F02C92;
L_F02C92:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x40u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_F02D8D;
    goto L_F02C9E;
L_F02C9E:
    edi = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    edi = (uint32_t)(dec32(edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xEu, &f);
    if ((f.sf == f.of)) goto L_F02CCE;
    goto L_F02CB6;
L_F02CB6:
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)((uint32_t)(edx + edi*4 + 0xABCu));
    goto L_F02D1D;
L_F02CCE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
L_F02CD4:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02CF3;
    goto L_F02CDB;
L_F02CDB:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02CE4;
L_F02CE4:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F02CF3:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_F02D06;
    goto L_F02CFE;
L_F02CFE:
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_F02D06:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F02CD4;
    goto L_F02D09;
L_F02D09:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xC88u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x4u);
L_F02D1D:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_F02D25:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02D47;
    goto L_F02D2C;
L_F02D2C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_F0280A;
    goto L_F02D38;
L_F02D38:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F02D47:
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_F02D6B;
    goto L_F02D56;
L_F02D56:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    goto L_F02D83;
L_F02D6B:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | edx), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x1u));
L_F02D83:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x24u)), &f));
    if (!f.zf) goto L_F02D25;
    goto L_F02D8B;
L_F02D8B:
    goto L_F02D90;
L_F02D8D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_F02D90:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (f.zf) goto L_F027F3;
    goto L_F02D99;
L_F02D99:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F02D9C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)sub32(edi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F0280A;
    goto L_F02DAD;
L_F02DAD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
L_F02DB5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ecx + edi), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_F027E7;
    goto L_F02DCC;
L_F02DCC:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (!f.cf) goto L_F027F3;
    goto L_F02DD5;
L_F02DD5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_F02DB5;
L_F02DDA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_F02DDD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


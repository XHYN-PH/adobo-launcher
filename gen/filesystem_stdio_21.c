#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A3E2A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E2A4:
    (void)sub32(TL32((uint32_t)(0x1A55784u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3E2B2;
    goto L_1A3E2AD;
L_1A3E2AD:
    esp -= 4; M32(esp) = 0x1A3E2B2u; SPILL(); f_1A3C409(c); RELOAD();
L_1A3E2B2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A549DCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3E2D8;
    goto L_1A3E2C0;
L_1A3E2C0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3E359;
L_1A3E2C8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_1A3E2CD;
    goto L_1A3E2CC;
L_1A3E2CC:
    edi = (uint32_t)(inc32(edi, &f));
L_1A3E2CD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E2D3u; SPILL(); f_1A384A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(esi + eax + 0x1u));
L_1A3E2D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A3E2C8;
    goto L_1A3E2DE;
L_1A3E2DE:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E2E7u; SPILL(); f_1A1AAF0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1A55380u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A3E2C0;
    goto L_1A3E2F5;
L_1A3E2F5:
    esi = (uint32_t)(TL32((uint32_t)(0x1A549DCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1A3E331;
L_1A3E2FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E304u; SPILL(); f_1A384A0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Du, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    if (f.zf) goto L_1A3E32F;
    goto L_1A3E30D;
L_1A3E30D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E315u; SPILL(); f_1A1AAF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E35C;
    goto L_1A3E31D;
L_1A3E31D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E325u; SPILL(); f_1A38888(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3E373;
    goto L_1A3E32C;
L_1A3E32C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_1A3E32F:
    esi = (uint32_t)(add32(esi, ebx, &f));
L_1A3E331:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3E2FE;
    goto L_1A3E336;
L_1A3E336:
    { uint32_t v_ = TL32((uint32_t)(0x1A549DCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E341u; SPILL(); f_1A1AA80(c); RELOAD();
    TS32((uint32_t)(0x1A549DCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A549DCu)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(0x1A55778u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
L_1A3E357:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A3E359:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3E35C:
    { uint32_t v_ = TL32((uint32_t)(0x1A55380u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E367u; SPILL(); f_1A1AA80(c); RELOAD();
    TS32((uint32_t)(0x1A55380u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A55380u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3E357;
L_1A3E373:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E37Fu; SPILL(); f_1A33DB6(c); RELOAD();
    SPILL(); rt_int3(c, 0x1A3E37Fu);
    { SPILL(); f_1A3E380(c); return; }
}

void f_1A3E380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E380:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (f.zf) goto L_1A3E3A8;
    goto L_1A3E39F;
L_1A3E39F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_1A3E3A8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1A3E3AB:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_1A3E3C0;
    goto L_1A3E3B0;
L_1A3E3B0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x22u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1A3E3FC;
L_1A3E3C0:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A3E3CE;
    goto L_1A3E3C6;
L_1A3E3C6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_1A3E3CE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(inc32(esi, &f));
    esp -= 4; M32(esp) = 0x1A3E3DAu; SPILL(); f_1A42FCC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E3F2;
    goto L_1A3E3DF;
L_1A3E3DF:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E3F1;
    goto L_1A3E3E7;
L_1A3E3E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_1A3E3F1:
    esi = (uint32_t)(inc32(esi, &f));
L_1A3E3F2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1A3E42E;
    goto L_1A3E3FC;
L_1A3E3FC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3E3AB;
    goto L_1A3E402;
L_1A3E402:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1A3E40C;
    goto L_1A3E407;
L_1A3E407:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_1A3E3AB;
    goto L_1A3E40C;
L_1A3E40C:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A3E414;
    goto L_1A3E410;
L_1A3E410:
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1A3E414:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
L_1A3E418:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3E50A;
    goto L_1A3E421;
L_1A3E421:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1A3E42B;
    goto L_1A3E427;
L_1A3E427:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_1A3E431;
    goto L_1A3E42B;
L_1A3E42B:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1A3E421;
L_1A3E42E:
    esi = (uint32_t)(dec32(esi, &f));
    goto L_1A3E414;
L_1A3E431:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3E50A;
    goto L_1A3E43A;
L_1A3E43A:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E449;
    goto L_1A3E440;
L_1A3E440:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_1A3E449:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
L_1A3E44B:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1A3E454;
L_1A3E452:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_1A3E454:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A3E452;
    goto L_1A3E459;
L_1A3E459:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_1A3E484;
    goto L_1A3E45E;
L_1A3E45E:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A3E482;
    goto L_1A3E463;
L_1A3E463:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E475;
    goto L_1A3E469;
L_1A3E469:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_1A3E475;
    goto L_1A3E471;
L_1A3E471:
    esi = (uint32_t)(eax);
    goto L_1A3E482;
L_1A3E475:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1A3E482:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
L_1A3E484:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3E49A;
    goto L_1A3E488;
L_1A3E488:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A3E491;
    goto L_1A3E48D;
L_1A3E48D:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x5Cu));
    edx = (uint32_t)(inc32(edx, &f));
L_1A3E491:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A3E488;
    goto L_1A3E497;
L_1A3E497:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_1A3E49A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A3E4F5;
    goto L_1A3E4A0;
L_1A3E4A0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3E4AE;
    goto L_1A3E4A6;
L_1A3E4A6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1A3E4F5;
    goto L_1A3E4AA;
L_1A3E4AA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_1A3E4F5;
    goto L_1A3E4AE;
L_1A3E4AE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A3E4EF;
    goto L_1A3E4B2;
L_1A3E4B2:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A3E4DD;
    goto L_1A3E4BA;
L_1A3E4BA:
    esp -= 4; M32(esp) = 0x1A3E4BFu; SPILL(); f_1A42FCC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E4D1;
    goto L_1A3E4C4;
L_1A3E4C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_1A3E4D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1A3E4EA;
L_1A3E4DD:
    esp -= 4; M32(esp) = 0x1A3E4E2u; SPILL(); f_1A42FCC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E4EA;
    goto L_1A3E4E7;
L_1A3E4E7:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_1A3E4EA:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1A3E4EF:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1A3E44B;
L_1A3E4F5:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A3E500;
    goto L_1A3E4F9;
L_1A3E4F9:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_1A3E500:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_1A3E418;
L_1A3E50A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E516;
    goto L_1A3E513;
L_1A3E513:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_1A3E516:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3E51A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E51A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x1A55784u)), ebx, &f);
    if (!f.zf) goto L_1A3E534;
    goto L_1A3E52F;
L_1A3E52F:
    esp -= 4; M32(esp) = 0x1A3E534u; SPILL(); f_1A3C409(c); RELOAD();
L_1A3E534:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1A55538u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1A5563Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(0x1A46044u)); esp -= 4; M32(esp) = 0x1A3E54Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A568C8u)));
    TS32((uint32_t)(0x1A55390u), (uint32_t)(esi));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3E562;
    goto L_1A3E55B;
L_1A3E55B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1A3E565;
    goto L_1A3E562;
L_1A3E562:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1A3E565:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1A3E576u; SPILL(); f_1A3E380(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_1A3E5CD;
    goto L_1A3E583;
L_1A3E583:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.cf) goto L_1A3E5CD;
    goto L_1A3E58B;
L_1A3E58B:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1A3E5CD;
    goto L_1A3E597;
L_1A3E597:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E59Du; SPILL(); f_1A1AAD0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A3E5CD;
    goto L_1A3E5A4;
L_1A3E5A4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1A3E5B7u; SPILL(); f_1A3E380(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x1A55374u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A55378u), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3E5D0;
L_1A3E5CD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A3E5D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3E5D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E5D5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4603Cu)); esp -= 4; M32(esp) = 0x1A3E5E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1A3E5F1;
    goto L_1A3E5ED;
L_1A3E5ED:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3E668;
L_1A3E5F1:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1A3E606;
    goto L_1A3E5F6;
L_1A3E5F6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A3E5F6;
    goto L_1A3E5FE;
L_1A3E5FE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A3E5F6;
    goto L_1A3E606;
L_1A3E606:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1A46114u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3E61Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A3E65E;
    goto L_1A3E626;
L_1A3E626:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E62Cu; SPILL(); f_1A1AAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A3E65E;
    goto L_1A3E634;
L_1A3E634:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3E642u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3E652;
    goto L_1A3E646;
L_1A3E646:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E64Eu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1A3E652:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46040u)); esp -= 4; M32(esp) = 0x1A3E659u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1A3E667;
L_1A3E65E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46040u)); esp -= 4; M32(esp) = 0x1A3E665u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_1A3E667:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A3E668:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3E66C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E66C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1A4D010u);
    esi = (uint32_t)((uint32_t)0x1A4D010u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1A3E68F;
    goto L_1A3E680;
L_1A3E680:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E688;
    goto L_1A3E686;
L_1A3E686:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3E688u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3E688:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1A3E680;
    goto L_1A3E68F;
L_1A3E68F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3E692(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E692:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1A4D018u);
    esi = (uint32_t)((uint32_t)0x1A4D018u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1A3E6B5;
    goto L_1A3E6A6;
L_1A3E6A6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E6AE;
    goto L_1A3E6AC;
L_1A3E6AC:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3E6AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3E6AE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1A3E6A6;
    goto L_1A3E6B5;
L_1A3E6B5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3E6B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E6B8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E6C3u; SPILL(); f_1A3C897(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3E7FF;
    goto L_1A3E6CD;
L_1A3E6CD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A3E6D6:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_1A3E6E7;
    goto L_1A3E6DA;
L_1A3E6DA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x90u));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1A3E6D6;
    goto L_1A3E6E7;
L_1A3E6E7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x90u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1A3E6F5;
    goto L_1A3E6F1;
L_1A3E6F1:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_1A3E6F7;
    goto L_1A3E6F5;
L_1A3E6F5:
    eax = (uint32_t)(logic32(0, &f));
L_1A3E6F7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E702;
    goto L_1A3E6FB;
L_1A3E6FB:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A3E709;
    goto L_1A3E702;
L_1A3E702:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3E7FE;
L_1A3E709:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_1A3E71A;
    goto L_1A3E70E;
L_1A3E70E:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1A3E7FE;
L_1A3E71A:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A3E7FB;
    goto L_1A3E723;
L_1A3E723:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1A3E7EF;
    goto L_1A3E739;
L_1A3E739:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3E73C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + edi + 0x8u)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0x90u, &f);
    if ((f.sf != f.of)) goto L_1A3E73C;
    goto L_1A3E74F;
L_1A3E74F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(eax, (uint32_t)0xC000008Eu, &f);
    if (!f.zf) goto L_1A3E764;
    goto L_1A3E75B;
L_1A3E75B:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x83u));
    goto L_1A3E7E2;
L_1A3E764:
    (void)sub32(eax, (uint32_t)0xC0000090u, &f);
    if (!f.zf) goto L_1A3E774;
    goto L_1A3E76B;
L_1A3E76B:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x81u));
    goto L_1A3E7E2;
L_1A3E774:
    (void)sub32(eax, (uint32_t)0xC0000091u, &f);
    if (!f.zf) goto L_1A3E784;
    goto L_1A3E77B;
L_1A3E77B:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x84u));
    goto L_1A3E7E2;
L_1A3E784:
    (void)sub32(eax, (uint32_t)0xC0000093u, &f);
    if (!f.zf) goto L_1A3E794;
    goto L_1A3E78B;
L_1A3E78B:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x85u));
    goto L_1A3E7E2;
L_1A3E794:
    (void)sub32(eax, (uint32_t)0xC000008Du, &f);
    if (!f.zf) goto L_1A3E7A4;
    goto L_1A3E79B;
L_1A3E79B:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x82u));
    goto L_1A3E7E2;
L_1A3E7A4:
    (void)sub32(eax, (uint32_t)0xC000008Fu, &f);
    if (!f.zf) goto L_1A3E7B4;
    goto L_1A3E7AB;
L_1A3E7AB:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x86u));
    goto L_1A3E7E2;
L_1A3E7B4:
    (void)sub32(eax, (uint32_t)0xC0000092u, &f);
    if (!f.zf) goto L_1A3E7C4;
    goto L_1A3E7BB;
L_1A3E7BB:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Au));
    goto L_1A3E7E2;
L_1A3E7C4:
    (void)sub32(eax, (uint32_t)0xC00002B5u, &f);
    if (!f.zf) goto L_1A3E7D4;
    goto L_1A3E7CB;
L_1A3E7CB:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Du));
    goto L_1A3E7E2;
L_1A3E7D4:
    (void)sub32(eax, (uint32_t)0xC00002B4u, &f);
    if (!f.zf) goto L_1A3E7E2;
    goto L_1A3E7DB;
L_1A3E7DB:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Eu));
L_1A3E7E2:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A3E7E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    goto L_1A3E7F6;
L_1A3E7EF:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A3E7F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3E7F6:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A3E7FB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A3E7FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A3E7FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3E802(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E802:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_1A3E81E;
    goto L_1A3E811;
L_1A3E811:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E81Au; SPILL(); f_1A3E6B8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3E81E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3E822(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E822:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 16; SPILL(); return;
}

void f_1A3E828(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E828:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xBB40E64Eu);
    ebx = (uint32_t)((uint32_t)0xFFFF0000u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A3E85A;
    goto L_1A3E84D;
L_1A3E84D:
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_1A3E85A;
    goto L_1A3E851;
L_1A3E851:
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0x1A50D1Cu), (uint32_t)(eax));
    goto L_1A3E8BF;
L_1A3E85A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46030u)); esp -= 4; M32(esp) = 0x1A3E865u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1A46124u)); esp -= 4; M32(esp) = 0x1A3E871u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A3E879u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1A46034u)); esp -= 4; M32(esp) = 0x1A3E881u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46038u)); esp -= 4; M32(esp) = 0x1A3E88Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1A3E8A0;
    goto L_1A3E899;
L_1A3E899:
    esi = (uint32_t)((uint32_t)0xBB40E64Fu);
    goto L_1A3E8B0;
L_1A3E8A0:
    (void)logic32((uint32_t)(ebx & esi), &f);
    if (!f.zf) goto L_1A3E8B0;
    goto L_1A3E8A4;
L_1A3E8A4:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4711u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
L_1A3E8B0:
    TS32((uint32_t)(0x1A50D18u), (uint32_t)(esi));
    esi = (uint32_t)(~esi);
    TS32((uint32_t)(0x1A50D1Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A3E8BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3E8C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E8C3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3E8D8;
    goto L_1A3E8D1;
L_1A3E8D1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3E8ED;
    goto L_1A3E8D8;
L_1A3E8D8:
    esp -= 4; M32(esp) = 0x1A3E8DDu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A3E8E2:
    esp -= 4; M32(esp) = 0x1A3E8E7u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
L_1A3E8E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3E8ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3E8F9;
    goto L_1A3E8F4;
L_1A3E8F4:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1A3E8D8;
L_1A3E8F9:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1A3E8FD:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_1A3E90F;
    goto L_1A3E90C;
L_1A3E90C:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A3E8FD;
    goto L_1A3E90F;
L_1A3E90F:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3E8E9;
    goto L_1A3E915;
L_1A3E915:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1A3E91Du; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1A3E8E2;
}

void f_1A3E926(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E926:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1A3E937;
    goto L_1A3E931;
L_1A3E931:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E951;
    goto L_1A3E937;
L_1A3E937:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E940u; SPILL(); f_1A42FE4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A3E951;
    goto L_1A3E94C;
L_1A3E94C:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3E951:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3E955(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E955:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_1A3E976;
    goto L_1A3E969;
L_1A3E969:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3E976;
    goto L_1A3E96F;
L_1A3E96F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_1A3E9B9;
L_1A3E976:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3E9B4;
    goto L_1A3E97F;
L_1A3E97F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A3E990u; SPILL(); f_1A3E926(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1A3E9A9;
    goto L_1A3E99A;
L_1A3E99A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_1A3E9AF;
    goto L_1A3E99F;
L_1A3E99F:
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A3E9A8u; SPILL(); f_1A3E926(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3E9A9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3E97F;
    goto L_1A3E9AF;
L_1A3E9AF:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3E9B9;
    goto L_1A3E9B4;
L_1A3E9B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A3E9B9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3E9BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3E9BC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x478u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A3EA23u; SPILL(); f_1A339C6(c); RELOAD();
    esp -= 4; M32(esp) = 0x1A3EA28u; SPILL(); f_1A35CB1(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBDCu)), ebx, &f);
    if (!f.zf) goto L_1A3EA60;
    goto L_1A3EA36;
L_1A3EA36:
    esp -= 4; M32(esp) = 0x1A3EA3Bu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3EA46u; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), ((uint8_t)ebx), &f);
L_1A3EA4C:
    if (f.zf) goto L_1A3EA58;
    goto L_1A3EA4E;
L_1A3EA4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3EA58:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3F554;
L_1A3EA60:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A3EA36;
    goto L_1A3EA64;
L_1A3EA64:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A3F53B;
    goto L_1A3EA8A;
L_1A3EA8A:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1A3F53B;
    goto L_1A3EAA2;
L_1A3EAA2:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3EABA;
    goto L_1A3EAAB;
L_1A3EAAB:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x1A4A3E8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_1A3EABC;
L_1A3EABA:
    eax = (uint32_t)(logic32(0, &f));
L_1A3EABC:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x1A4A408u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1A3F4F8;
    goto L_1A3EAD8;
L_1A3EAD8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1A3F564u)); goto L_dispatch; }
L_1A3EADF:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(eax);
    goto L_1A3F4F8;
L_1A3EB11:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1A3EB63;
    goto L_1A3EB19;
L_1A3EB19:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1A3EB54;
    goto L_1A3EB1E;
L_1A3EB1E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_1A3EB48;
    goto L_1A3EB23;
L_1A3EB23:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_1A3EB3C;
    goto L_1A3EB27;
L_1A3EB27:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1A3F4F8;
    goto L_1A3EB30;
L_1A3EB30:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f));
    goto L_1A3F4F8;
L_1A3EB3C:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    goto L_1A3F4F8;
L_1A3EB48:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f));
    goto L_1A3F4F8;
L_1A3EB54:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f));
    goto L_1A3F4F8;
L_1A3EB63:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f));
    goto L_1A3F4F8;
L_1A3EB6E:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_1A3EBA0;
    goto L_1A3EB74;
L_1A3EB74:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1A3F4F8;
    goto L_1A3EB8E;
L_1A3EB8E:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFBD0u)), &f));
    goto L_1A3F4F8;
L_1A3EBA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    goto L_1A3F4F8;
L_1A3EBBB:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f));
    goto L_1A3F4F8;
L_1A3EBC7:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_1A3EBF3;
    goto L_1A3EBCD;
L_1A3EBCD:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1A3F4F8;
    goto L_1A3EBE7;
L_1A3EBE7:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3F4F8;
L_1A3EBF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    goto L_1A3F4F8;
L_1A3EC0E:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_1A3EC6D;
    goto L_1A3EC16;
L_1A3EC16:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_1A3EC61;
    goto L_1A3EC1B;
L_1A3EC1B:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_1A3EC38;
    goto L_1A3EC20;
L_1A3EC20:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_1A3F4F8;
    goto L_1A3EC29;
L_1A3EC29:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f));
    goto L_1A3F4F8;
L_1A3EC38:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_1A3EC55;
    goto L_1A3EC3E;
L_1A3EC3E:
    esi = (uint32_t)(add32(esi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_1A3F4F8;
L_1A3EC55:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f));
    goto L_1A3F4F8;
L_1A3EC61:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_1A3F4F8;
L_1A3EC6D:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_1A3EC94;
    goto L_1A3EC75;
L_1A3EC75:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_1A3EC94;
    goto L_1A3EC7C;
L_1A3EC7C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_1A3F4F8;
L_1A3EC94:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_1A3ECB8;
    goto L_1A3EC99;
L_1A3EC99:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_1A3ECB8;
    goto L_1A3ECA0;
L_1A3ECA0:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_1A3F4F8;
L_1A3ECB8:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_1A3F4F8;
    goto L_1A3ECC1;
L_1A3ECC1:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1A3F4F8;
    goto L_1A3ECCA;
L_1A3ECCA:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_1A3F4F8;
    goto L_1A3ECD3;
L_1A3ECD3:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_1A3F4F8;
    goto L_1A3ECDC;
L_1A3ECDC:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_1A3F4F8;
    goto L_1A3ECE5;
L_1A3ECE5:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_1A3F4F8;
    goto L_1A3ECEE;
L_1A3ECEE:
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f));
L_1A3ECF5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x1A3ED11u; SPILL(); f_1A3E926(c); RELOAD();
    goto L_1A3F4F7;
L_1A3ED16:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3EF51;
    goto L_1A3ED22;
L_1A3ED22:
    if (f.zf) goto L_1A3EFE8;
    goto L_1A3ED28;
L_1A3ED28:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3EE4C;
    goto L_1A3ED31;
L_1A3ED31:
    if (f.zf) goto L_1A3EDB1;
    goto L_1A3ED33;
L_1A3ED33:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1A3ED48;
    goto L_1A3ED38;
L_1A3ED38:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_1A3ED95;
    goto L_1A3ED3C;
L_1A3ED3C:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_1A3ED48;
    goto L_1A3ED40;
L_1A3ED40:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_1A3F327;
    goto L_1A3ED48;
L_1A3ED48:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
L_1A3ED5B:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_1A3F018;
    goto L_1A3ED86;
L_1A3ED86:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x6u);
    goto L_1A3F081;
L_1A3ED95:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1A3EE6D;
    goto L_1A3EDA5;
L_1A3EDA5:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_1A3EE6D;
L_1A3EDB1:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1A3EDC4;
    goto L_1A3EDBD;
L_1A3EDBD:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
L_1A3EDC4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3EDD4;
    goto L_1A3EDCF;
L_1A3EDCF:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1A3EDD4:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(edi);
    if (f.zf) goto L_1A3F2EA;
    goto L_1A3EDF3;
L_1A3EDF3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3EE02;
    goto L_1A3EDF7;
L_1A3EDF7:
    eax = (uint32_t)(TL32((uint32_t)(0x1A511E8u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_1A3EE02:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F327;
    goto L_1A3EE17;
L_1A3EE17:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A3F327;
    goto L_1A3EE21;
L_1A3EE21:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3EE31u; SPILL(); f_1A3CE6F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3EE38;
    goto L_1A3EE37;
L_1A3EE37:
    esi = (uint32_t)(inc32(esi, &f));
L_1A3EE38:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A3EE17;
    goto L_1A3EE47;
L_1A3EE47:
    goto L_1A3F327;
L_1A3EE4C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1A3F14A;
    goto L_1A3EE55;
L_1A3EE55:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_1A3EEF1;
    goto L_1A3EE5D;
L_1A3EE5D:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_1A3ED5B;
    goto L_1A3EE65;
L_1A3EE65:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_1A3F327;
    goto L_1A3EE6D;
L_1A3EE6D:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1A3EED3;
    goto L_1A3EE91;
L_1A3EE91:
    M8((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    M8((uint32_t)(ebp + 0xFFFFFBC9u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3EEC4u; SPILL(); f_1A42632(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1A3EEDA;
    goto L_1A3EECB;
L_1A3EECB:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(esi);
    goto L_1A3EEDA;
L_1A3EED3:
    M16((uint32_t)(ebp + 0xFFFFFBFCu)) = (uint16_t)(((uint16_t)eax));
L_1A3EEDA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    goto L_1A3F327;
L_1A3EEF1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3EF3A;
    goto L_1A3EF00;
L_1A3EF00:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3EF3A;
    goto L_1A3EF07;
L_1A3EF07:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1A3EF2E;
    goto L_1A3EF1C;
L_1A3EF1C:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1A3F31F;
L_1A3EF2E:
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f));
    goto L_1A3F321;
L_1A3EF3A:
    eax = (uint32_t)(TL32((uint32_t)(0x1A511E8u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1A3EF46:
    esp -= 4; M32(esp) = 0x1A3EF4Bu; SPILL(); f_1A384A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3F321;
L_1A3EF51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F152;
    goto L_1A3EF5A;
L_1A3EF5A:
    if (f.zf) goto L_1A3F140;
    goto L_1A3EF60;
L_1A3EF60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1A3F327;
    goto L_1A3EF69;
L_1A3EF69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3ED5B;
    goto L_1A3EF72;
L_1A3EF72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1A3EFE8;
    goto L_1A3EF77;
L_1A3EF77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1A3EFA4;
    goto L_1A3EF7C;
L_1A3EF7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1A3F327;
    goto L_1A3EF85;
L_1A3EF85:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_1A3EFF9;
    goto L_1A3EF98;
L_1A3EF98:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f));
    goto L_1A3EFF9;
L_1A3EFA4:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A3EFB4u; SPILL(); f_1A315D6(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3F51F;
    goto L_1A3EFBC;
L_1A3EFBC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1A3EFD1;
    goto L_1A3EFC5;
L_1A3EFC5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1A3EFD9;
L_1A3EFD1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1A3EFD9:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1A3F4DC;
L_1A3EFE8:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
L_1A3EFEF:
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0xAu);
L_1A3EFF9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_1A3F1B2;
    goto L_1A3F00B;
L_1A3F00B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1A3F1EB;
L_1A3F018:
    if (!f.zf) goto L_1A3F030;
    goto L_1A3F01A;
L_1A3F01A:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_1A3F081;
    goto L_1A3F024;
L_1A3F024:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1A3F081;
L_1A3F030:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F03E;
    goto L_1A3F038;
L_1A3F038:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_1A3F03E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F081;
    goto L_1A3F04A;
L_1A3F04A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3F05Cu; SPILL(); f_1A1AAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3F077;
    goto L_1A3F067;
L_1A3F067:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_1A3F081;
L_1A3F077:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0xA3u);
L_1A3F081:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1A46130u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A50F48u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3F0D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3F0D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1A3F102;
    goto L_1A3F0E5;
L_1A3F0E5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3F102;
    goto L_1A3F0EE;
L_1A3F0EE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A50F54u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3F0FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3F100u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3F102:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_1A3F124;
    goto L_1A3F10C;
L_1A3F10C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3F124;
    goto L_1A3F110;
L_1A3F110:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A50F50u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3F120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3F122u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3F124:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1A3F13A;
    goto L_1A3F129;
L_1A3F129:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
L_1A3F13A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1A3EF46;
L_1A3F140:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x8u);
L_1A3F14A:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(edx);
    goto L_1A3F176;
L_1A3F152:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1A3EDC4;
    goto L_1A3F15B;
L_1A3F15B:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_1A3EFEF;
    goto L_1A3F163;
L_1A3F163:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1A3F327;
    goto L_1A3F16C;
L_1A3F16C:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)((uint32_t)0x27u);
L_1A3F176:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_1A3EFF9;
    goto L_1A3F18D;
L_1A3F18D:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    M16((uint32_t)(ebp + 0xFFFFFBCEu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    goto L_1A3EFF9;
L_1A3F1B2:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1A3F00B;
    goto L_1A3F1BE;
L_1A3F1BE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1A3F1DE;
    goto L_1A3F1C6;
L_1A3F1C6:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1A3F1D7;
    goto L_1A3F1D1;
L_1A3F1D1:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_1A3F1DB;
L_1A3F1D7:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_1A3F1DB:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1A3F1F1;
L_1A3F1DE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1A3F1E9;
    goto L_1A3F1E6;
L_1A3F1E6:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1A3F1EB;
L_1A3F1E9:
    edx = (uint32_t)(logic32(0, &f));
L_1A3F1EB:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
L_1A3F1F1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1A3F211;
    goto L_1A3F1F6;
L_1A3F1F6:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F211;
    goto L_1A3F1FA;
L_1A3F1FA:
    if ((f.sf != f.of)) goto L_1A3F200;
    goto L_1A3F1FC;
L_1A3F1FC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1A3F211;
    goto L_1A3F200;
L_1A3F200:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
L_1A3F211:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1A3F223;
    goto L_1A3F221;
L_1A3F221:
    edi = (uint32_t)(logic32(0, &f));
L_1A3F223:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_1A3F238;
    goto L_1A3F22C;
L_1A3F22C:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1A3F252;
L_1A3F238:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F252;
    goto L_1A3F24C;
L_1A3F24C:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_1A3F252:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_1A3F25E;
    goto L_1A3F258;
L_1A3F258:
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f));
L_1A3F25E:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_1A3F264:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F27A;
    goto L_1A3F274;
L_1A3F274:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_1A3F2A7;
    goto L_1A3F27A;
L_1A3F27A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3F28Au; SPILL(); f_1A41350(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F2A2;
    goto L_1A3F29C;
L_1A3F29C:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_1A3F2A2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_1A3F264;
L_1A3F2A7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(esi);
    if (f.zf) goto L_1A3F327;
    goto L_1A3F2C8;
L_1A3F2C8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3F2D3;
    goto L_1A3F2CC;
L_1A3F2CC:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1A3F327;
    goto L_1A3F2D3;
L_1A3F2D3:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_1A3F327;
L_1A3F2EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3F2F9;
    goto L_1A3F2EE;
L_1A3F2EE:
    eax = (uint32_t)(TL32((uint32_t)(0x1A511ECu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_1A3F2F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1A3F315;
L_1A3F30B:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1A3F319;
    goto L_1A3F312;
L_1A3F312:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_1A3F315:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A3F30B;
    goto L_1A3F319;
L_1A3F319:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_1A3F31F:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_1A3F321:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
L_1A3F327:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3F4DC;
    goto L_1A3F334;
L_1A3F334:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1A3F369;
    goto L_1A3F33E;
L_1A3F33E:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1A3F349;
    goto L_1A3F345;
L_1A3F345:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_1A3F357;
L_1A3F349:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3F351;
    goto L_1A3F34D;
L_1A3F34D:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_1A3F357;
L_1A3F351:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A3F369;
    goto L_1A3F355;
L_1A3F355:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_1A3F357:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)((uint32_t)0x1u);
L_1A3F369:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_1A3F3A9;
    goto L_1A3F385;
L_1A3F385:
    goto L_1A3F3A5;
L_1A3F387:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1A3F39Bu; SPILL(); f_1A3E926(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1A3F3A9;
    goto L_1A3F3A5;
L_1A3F3A5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F387;
    goto L_1A3F3A9;
L_1A3F3A9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x1A3F3CDu; SPILL(); f_1A3E955(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1A3F407;
    goto L_1A3F3D8;
L_1A3F3D8:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1A3F407;
    goto L_1A3F3E1;
L_1A3F3E1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_1A3F403;
L_1A3F3E9:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1A3F3F9u; SPILL(); f_1A3E926(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1A3F407;
    goto L_1A3F403;
L_1A3F403:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F3E9;
    goto L_1A3F407;
L_1A3F407:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3F47B;
    goto L_1A3F410;
L_1A3F410:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F47B;
    goto L_1A3F41A;
L_1A3F41A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_1A3F420:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x1A3F441u; SPILL(); f_1A42632(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F472;
    goto L_1A3F44E;
L_1A3F44E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x1A3F465u; SPILL(); f_1A3E926(c); RELOAD();
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F420;
    goto L_1A3F470;
L_1A3F470:
    goto L_1A3F4A0;
L_1A3F472:
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3F4A0;
L_1A3F47B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x1A3F49Eu; SPILL(); f_1A3E955(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3F4A0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1A3F4DC;
    goto L_1A3F4A9;
L_1A3F4A9:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A3F4DC;
    goto L_1A3F4B2;
L_1A3F4B2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_1A3F4D8;
L_1A3F4BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1A3F4CEu; SPILL(); f_1A3E926(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1A3F4DC;
    goto L_1A3F4D8;
L_1A3F4D8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F4BA;
    goto L_1A3F4DC;
L_1A3F4DC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3F4F8;
    goto L_1A3F4E5;
L_1A3F4E5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3F4F0u; SPILL(); f_1A1AA80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f));
L_1A3F4F7:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3F4F8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_1A3F53B;
    goto L_1A3F50C;
L_1A3F50C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_1A3EA8A;
L_1A3F51F:
    esp -= 4; M32(esp) = 0x1A3F524u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3F52Fu; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_1A3EA4C;
L_1A3F53B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3F54E;
    goto L_1A3F544;
L_1A3F544:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3F54E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_1A3F554:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A3F561u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1A3E9BCu: goto L_1A3E9BC; case 0x1A3EA36u: goto L_1A3EA36; case 0x1A3EA4Cu: goto L_1A3EA4C; case 0x1A3EA4Eu: goto L_1A3EA4E; case 0x1A3EA58u: goto L_1A3EA58; case 0x1A3EA60u: goto L_1A3EA60; case 0x1A3EA64u: goto L_1A3EA64; case 0x1A3EA8Au: goto L_1A3EA8A; case 0x1A3EAA2u: goto L_1A3EAA2; case 0x1A3EAABu: goto L_1A3EAAB; case 0x1A3EABAu: goto L_1A3EABA; case 0x1A3EABCu: goto L_1A3EABC; case 0x1A3EAD8u: goto L_1A3EAD8; case 0x1A3EADFu: goto L_1A3EADF; case 0x1A3EB11u: goto L_1A3EB11; case 0x1A3EB19u: goto L_1A3EB19; case 0x1A3EB1Eu: goto L_1A3EB1E; case 0x1A3EB23u: goto L_1A3EB23; case 0x1A3EB27u: goto L_1A3EB27; case 0x1A3EB30u: goto L_1A3EB30; case 0x1A3EB3Cu: goto L_1A3EB3C; case 0x1A3EB48u: goto L_1A3EB48; case 0x1A3EB54u: goto L_1A3EB54; case 0x1A3EB63u: goto L_1A3EB63; case 0x1A3EB6Eu: goto L_1A3EB6E; case 0x1A3EB74u: goto L_1A3EB74; case 0x1A3EB8Eu: goto L_1A3EB8E; case 0x1A3EBA0u: goto L_1A3EBA0; case 0x1A3EBBBu: goto L_1A3EBBB; case 0x1A3EBC7u: goto L_1A3EBC7; case 0x1A3EBCDu: goto L_1A3EBCD; case 0x1A3EBE7u: goto L_1A3EBE7; case 0x1A3EBF3u: goto L_1A3EBF3; case 0x1A3EC0Eu: goto L_1A3EC0E; case 0x1A3EC16u: goto L_1A3EC16; case 0x1A3EC1Bu: goto L_1A3EC1B; case 0x1A3EC20u: goto L_1A3EC20; case 0x1A3EC29u: goto L_1A3EC29; case 0x1A3EC38u: goto L_1A3EC38; case 0x1A3EC3Eu: goto L_1A3EC3E; case 0x1A3EC55u: goto L_1A3EC55; case 0x1A3EC61u: goto L_1A3EC61; case 0x1A3EC6Du: goto L_1A3EC6D; case 0x1A3EC75u: goto L_1A3EC75; case 0x1A3EC7Cu: goto L_1A3EC7C; case 0x1A3EC94u: goto L_1A3EC94; case 0x1A3EC99u: goto L_1A3EC99; case 0x1A3ECA0u: goto L_1A3ECA0; case 0x1A3ECB8u: goto L_1A3ECB8; case 0x1A3ECC1u: goto L_1A3ECC1; case 0x1A3ECCAu: goto L_1A3ECCA; case 0x1A3ECD3u: goto L_1A3ECD3; case 0x1A3ECDCu: goto L_1A3ECDC; case 0x1A3ECE5u: goto L_1A3ECE5; case 0x1A3ECEEu: goto L_1A3ECEE; case 0x1A3ECF5u: goto L_1A3ECF5; case 0x1A3ED16u: goto L_1A3ED16; case 0x1A3ED22u: goto L_1A3ED22; case 0x1A3ED28u: goto L_1A3ED28; case 0x1A3ED31u: goto L_1A3ED31; case 0x1A3ED33u: goto L_1A3ED33; case 0x1A3ED38u: goto L_1A3ED38; case 0x1A3ED3Cu: goto L_1A3ED3C; case 0x1A3ED40u: goto L_1A3ED40; case 0x1A3ED48u: goto L_1A3ED48; case 0x1A3ED5Bu: goto L_1A3ED5B; case 0x1A3ED86u: goto L_1A3ED86; case 0x1A3ED95u: goto L_1A3ED95; case 0x1A3EDA5u: goto L_1A3EDA5; case 0x1A3EDB1u: goto L_1A3EDB1; case 0x1A3EDBDu: goto L_1A3EDBD; case 0x1A3EDC4u: goto L_1A3EDC4; case 0x1A3EDCFu: goto L_1A3EDCF; case 0x1A3EDD4u: goto L_1A3EDD4; case 0x1A3EDF3u: goto L_1A3EDF3; case 0x1A3EDF7u: goto L_1A3EDF7; case 0x1A3EE02u: goto L_1A3EE02; case 0x1A3EE17u: goto L_1A3EE17; case 0x1A3EE21u: goto L_1A3EE21; case 0x1A3EE37u: goto L_1A3EE37; case 0x1A3EE38u: goto L_1A3EE38; case 0x1A3EE47u: goto L_1A3EE47; case 0x1A3EE4Cu: goto L_1A3EE4C; case 0x1A3EE55u: goto L_1A3EE55; case 0x1A3EE5Du: goto L_1A3EE5D; case 0x1A3EE65u: goto L_1A3EE65; case 0x1A3EE6Du: goto L_1A3EE6D; case 0x1A3EE91u: goto L_1A3EE91; case 0x1A3EECBu: goto L_1A3EECB; case 0x1A3EED3u: goto L_1A3EED3; case 0x1A3EEDAu: goto L_1A3EEDA; case 0x1A3EEF1u: goto L_1A3EEF1; case 0x1A3EF00u: goto L_1A3EF00; case 0x1A3EF07u: goto L_1A3EF07; case 0x1A3EF1Cu: goto L_1A3EF1C; case 0x1A3EF2Eu: goto L_1A3EF2E; case 0x1A3EF3Au: goto L_1A3EF3A; case 0x1A3EF46u: goto L_1A3EF46; case 0x1A3EF51u: goto L_1A3EF51; case 0x1A3EF5Au: goto L_1A3EF5A; case 0x1A3EF60u: goto L_1A3EF60; case 0x1A3EF69u: goto L_1A3EF69; case 0x1A3EF72u: goto L_1A3EF72; case 0x1A3EF77u: goto L_1A3EF77; case 0x1A3EF7Cu: goto L_1A3EF7C; case 0x1A3EF85u: goto L_1A3EF85; case 0x1A3EF98u: goto L_1A3EF98; case 0x1A3EFA4u: goto L_1A3EFA4; case 0x1A3EFBCu: goto L_1A3EFBC; case 0x1A3EFC5u: goto L_1A3EFC5; case 0x1A3EFD1u: goto L_1A3EFD1; case 0x1A3EFD9u: goto L_1A3EFD9; case 0x1A3EFE8u: goto L_1A3EFE8; case 0x1A3EFEFu: goto L_1A3EFEF; case 0x1A3EFF9u: goto L_1A3EFF9; case 0x1A3F00Bu: goto L_1A3F00B; case 0x1A3F018u: goto L_1A3F018; case 0x1A3F01Au: goto L_1A3F01A; case 0x1A3F024u: goto L_1A3F024; case 0x1A3F030u: goto L_1A3F030; case 0x1A3F038u: goto L_1A3F038; case 0x1A3F03Eu: goto L_1A3F03E; case 0x1A3F04Au: goto L_1A3F04A; case 0x1A3F067u: goto L_1A3F067; case 0x1A3F077u: goto L_1A3F077; case 0x1A3F081u: goto L_1A3F081; case 0x1A3F0E5u: goto L_1A3F0E5; case 0x1A3F0EEu: goto L_1A3F0EE; case 0x1A3F102u: goto L_1A3F102; case 0x1A3F10Cu: goto L_1A3F10C; case 0x1A3F110u: goto L_1A3F110; case 0x1A3F124u: goto L_1A3F124; case 0x1A3F129u: goto L_1A3F129; case 0x1A3F13Au: goto L_1A3F13A; case 0x1A3F140u: goto L_1A3F140; case 0x1A3F14Au: goto L_1A3F14A; case 0x1A3F152u: goto L_1A3F152; case 0x1A3F15Bu: goto L_1A3F15B; case 0x1A3F163u: goto L_1A3F163; case 0x1A3F16Cu: goto L_1A3F16C; case 0x1A3F176u: goto L_1A3F176; case 0x1A3F18Du: goto L_1A3F18D; case 0x1A3F1B2u: goto L_1A3F1B2; case 0x1A3F1BEu: goto L_1A3F1BE; case 0x1A3F1C6u: goto L_1A3F1C6; case 0x1A3F1D1u: goto L_1A3F1D1; case 0x1A3F1D7u: goto L_1A3F1D7; case 0x1A3F1DBu: goto L_1A3F1DB; case 0x1A3F1DEu: goto L_1A3F1DE; case 0x1A3F1E6u: goto L_1A3F1E6; case 0x1A3F1E9u: goto L_1A3F1E9; case 0x1A3F1EBu: goto L_1A3F1EB; case 0x1A3F1F1u: goto L_1A3F1F1; case 0x1A3F1F6u: goto L_1A3F1F6; case 0x1A3F1FAu: goto L_1A3F1FA; case 0x1A3F1FCu: goto L_1A3F1FC; case 0x1A3F200u: goto L_1A3F200; case 0x1A3F211u: goto L_1A3F211; case 0x1A3F221u: goto L_1A3F221; case 0x1A3F223u: goto L_1A3F223; case 0x1A3F22Cu: goto L_1A3F22C; case 0x1A3F238u: goto L_1A3F238; case 0x1A3F24Cu: goto L_1A3F24C; case 0x1A3F252u: goto L_1A3F252; case 0x1A3F258u: goto L_1A3F258; case 0x1A3F25Eu: goto L_1A3F25E; case 0x1A3F264u: goto L_1A3F264; case 0x1A3F274u: goto L_1A3F274; case 0x1A3F27Au: goto L_1A3F27A; case 0x1A3F29Cu: goto L_1A3F29C; case 0x1A3F2A2u: goto L_1A3F2A2; case 0x1A3F2A7u: goto L_1A3F2A7; case 0x1A3F2C8u: goto L_1A3F2C8; case 0x1A3F2CCu: goto L_1A3F2CC; case 0x1A3F2D3u: goto L_1A3F2D3; case 0x1A3F2EAu: goto L_1A3F2EA; case 0x1A3F2EEu: goto L_1A3F2EE; case 0x1A3F2F9u: goto L_1A3F2F9; case 0x1A3F30Bu: goto L_1A3F30B; case 0x1A3F312u: goto L_1A3F312; case 0x1A3F315u: goto L_1A3F315; case 0x1A3F319u: goto L_1A3F319; case 0x1A3F31Fu: goto L_1A3F31F; case 0x1A3F321u: goto L_1A3F321; case 0x1A3F327u: goto L_1A3F327; case 0x1A3F334u: goto L_1A3F334; case 0x1A3F33Eu: goto L_1A3F33E; case 0x1A3F345u: goto L_1A3F345; case 0x1A3F349u: goto L_1A3F349; case 0x1A3F34Du: goto L_1A3F34D; case 0x1A3F351u: goto L_1A3F351; case 0x1A3F355u: goto L_1A3F355; case 0x1A3F357u: goto L_1A3F357; case 0x1A3F369u: goto L_1A3F369; case 0x1A3F385u: goto L_1A3F385; case 0x1A3F387u: goto L_1A3F387; case 0x1A3F3A5u: goto L_1A3F3A5; case 0x1A3F3A9u: goto L_1A3F3A9; case 0x1A3F3D8u: goto L_1A3F3D8; case 0x1A3F3E1u: goto L_1A3F3E1; case 0x1A3F3E9u: goto L_1A3F3E9; case 0x1A3F403u: goto L_1A3F403; case 0x1A3F407u: goto L_1A3F407; case 0x1A3F410u: goto L_1A3F410; case 0x1A3F41Au: goto L_1A3F41A; case 0x1A3F420u: goto L_1A3F420; case 0x1A3F44Eu: goto L_1A3F44E; case 0x1A3F470u: goto L_1A3F470; case 0x1A3F472u: goto L_1A3F472; case 0x1A3F47Bu: goto L_1A3F47B; case 0x1A3F4A0u: goto L_1A3F4A0; case 0x1A3F4A9u: goto L_1A3F4A9; case 0x1A3F4B2u: goto L_1A3F4B2; case 0x1A3F4BAu: goto L_1A3F4BA; case 0x1A3F4D8u: goto L_1A3F4D8; case 0x1A3F4DCu: goto L_1A3F4DC; case 0x1A3F4E5u: goto L_1A3F4E5; case 0x1A3F4F7u: goto L_1A3F4F7; case 0x1A3F4F8u: goto L_1A3F4F8; case 0x1A3F50Cu: goto L_1A3F50C; case 0x1A3F51Fu: goto L_1A3F51F; case 0x1A3F53Bu: goto L_1A3F53B; case 0x1A3F544u: goto L_1A3F544; case 0x1A3F54Eu: goto L_1A3F54E; case 0x1A3F554u: goto L_1A3F554; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A3F584(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3F584:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A3F58C:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_1A3F58C;
    goto L_1A3F597;
L_1A3F597:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3F59F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3F59F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1A3F5D7u; SPILL(); f_1A3F646(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A3F5EE;
    goto L_1A3F5E1;
L_1A3F5E1:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_1A3F61E;
L_1A3F5EE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3F5FBu; SPILL(); f_1A4316B(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1A3F608;
    goto L_1A3F603;
L_1A3F603:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A3F60D;
    goto L_1A3F608;
L_1A3F608:
    ebx = (uint32_t)((uint32_t)0x80u);
L_1A3F60D:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A3F618;
    goto L_1A3F613;
L_1A3F613:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1A3F61E;
    goto L_1A3F618;
L_1A3F618:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_1A3F61E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A3F644u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3F646(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3F646:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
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
    if (!f.zf) goto L_1A3F6A5;
    goto L_1A3F68E;
L_1A3F68E:
    esp -= 4; M32(esp) = 0x1A3F693u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3F69Eu; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3FCE1;
L_1A3F6A5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_1A3F6AB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1A3F6BD;
    goto L_1A3F6B1;
L_1A3F6B1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_1A3F6BD;
    goto L_1A3F6B5;
L_1A3F6B5:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A3F6BD;
    goto L_1A3F6B9;
L_1A3F6B9:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_1A3F6C0;
    goto L_1A3F6BD;
L_1A3F6BD:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1A3F6AB;
L_1A3F6C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_1A3F6C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_1A3F8EB;
    goto L_1A3F6CF;
L_1A3F6CF:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1A3FCF2u)); goto L_dispatch; }
L_1A3F6D6:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3F6E4;
    goto L_1A3F6DE;
L_1A3F6DE:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_1A3F6E0:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_1A3F6C3;
L_1A3F6E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A3F6FA;
    goto L_1A3F6F5;
L_1A3F6F5:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_1A3F6F7:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3F6C3;
L_1A3F6FA:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_1A3F71F;
    goto L_1A3F702;
L_1A3F702:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A3F713;
    goto L_1A3F706;
L_1A3F706:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1A3F88B;
    goto L_1A3F70F;
L_1A3F70F:
    ecx = (uint32_t)(esi);
    goto L_1A3F6C3;
L_1A3F713:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_1A3F6C3;
L_1A3F71F:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3F6C3;
L_1A3F728:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1A3F6DE;
    goto L_1A3F733;
L_1A3F733:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A3F748;
    goto L_1A3F744;
L_1A3F744:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1A3F6F7;
L_1A3F748:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_1A3F76E;
    goto L_1A3F74C;
L_1A3F74C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_1A3F76E;
    goto L_1A3F750;
L_1A3F750:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3F70F;
    goto L_1A3F754;
L_1A3F754:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F88B;
    goto L_1A3F75C;
L_1A3F75C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3F76A;
    goto L_1A3F760;
L_1A3F760:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3F88B;
    goto L_1A3F76A;
L_1A3F76A:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_1A3F6F7;
L_1A3F76E:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_1A3F6F7;
L_1A3F773:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1A3F6DE;
    goto L_1A3F77F;
L_1A3F77F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_1A3F6F5;
    goto L_1A3F794;
L_1A3F794:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3F70F;
    goto L_1A3F79C;
L_1A3F79C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_1A3F8B4;
L_1A3F7A4:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_1A3F7C3;
L_1A3F7A9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F7C7;
    goto L_1A3F7AD;
L_1A3F7AD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_1A3F7BD;
    goto L_1A3F7B3;
L_1A3F7B3:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1A3F7C0;
L_1A3F7BD:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_1A3F7C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_1A3F7C3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_1A3F7A9;
    goto L_1A3F7C7;
L_1A3F7C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_1A3F744;
    goto L_1A3F7DC;
L_1A3F7DC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_1A3F76E;
    goto L_1A3F7E0;
L_1A3F7E0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_1A3F76E;
    goto L_1A3F7E4;
L_1A3F7E4:
    goto L_1A3F754;
L_1A3F7E9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1A3F81B;
    goto L_1A3F7F5;
L_1A3F7F5:
    goto L_1A3F7FD;
L_1A3F7F7:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_1A3F7FD:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3F7F7;
    goto L_1A3F801;
L_1A3F801:
    goto L_1A3F81B;
L_1A3F803:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F7DC;
    goto L_1A3F807;
L_1A3F807:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_1A3F818;
    goto L_1A3F80D;
L_1A3F80D:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_1A3F818:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_1A3F81B:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_1A3F803;
    goto L_1A3F81F;
L_1A3F81F:
    goto L_1A3F7DC;
L_1A3F821:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3F79C;
    goto L_1A3F82E;
L_1A3F82E:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1A3F6E0;
L_1A3F835:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3F84A;
    goto L_1A3F843;
L_1A3F843:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_1A3F6E0;
L_1A3F84A:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_1A3F872;
    goto L_1A3F852;
L_1A3F852:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A3F866;
    goto L_1A3F856;
L_1A3F856:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_1A3F859:
    if (!f.zf) goto L_1A3F79C;
    goto L_1A3F85F;
L_1A3F85F:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_1A3F6F7;
L_1A3F866:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3F6C3;
L_1A3F872:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_1A3F6F7;
L_1A3F879:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_1A3F881;
L_1A3F87E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_1A3F881:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3F87E;
    goto L_1A3F885;
L_1A3F885:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1A3F843;
    goto L_1A3F88B;
L_1A3F88B:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_1A3F8B4;
L_1A3F88E:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1A3F843;
    goto L_1A3F896;
L_1A3F896:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_1A3F859;
L_1A3F89A:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3F8E7;
    goto L_1A3F8A0;
L_1A3F8A0:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1A3F872;
    goto L_1A3F8AE;
L_1A3F8AE:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A3F866;
    goto L_1A3F8B2;
L_1A3F8B2:
    edx = (uint32_t)(ecx);
L_1A3F8B4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_1A3FC9B;
    goto L_1A3F8C3;
L_1A3F8C3:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_1A3F8DB;
    goto L_1A3F8CB;
L_1A3F8CB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1A3F8D4;
    goto L_1A3F8D1;
L_1A3F8D1:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_1A3F8D4:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_1A3F8DB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1A3FCC2;
    goto L_1A3F8E5;
L_1A3F8E5:
    goto L_1A3F940;
L_1A3F8E7:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_1A3F8EB:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1A3F6C3;
    goto L_1A3F8F4;
L_1A3F8F4:
    goto L_1A3F8B4;
L_1A3F8F6:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1A3F916;
L_1A3F8FD:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F921;
    goto L_1A3F901;
L_1A3F901:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F91C;
    goto L_1A3F913;
L_1A3F913:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_1A3F916:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_1A3F8FD;
    goto L_1A3F91A;
L_1A3F91A:
    goto L_1A3F921;
L_1A3F91C:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_1A3F921:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_1A3F931;
L_1A3F926:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3F88B;
    goto L_1A3F92E;
L_1A3F92E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_1A3F931:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_1A3F926;
    goto L_1A3F935;
L_1A3F935:
    goto L_1A3F88B;
L_1A3F93A:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_1A3F940:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3F93A;
    goto L_1A3F946;
L_1A3F946:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3F956u; SPILL(); f_1A43C0D(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_1A3F965;
    goto L_1A3F963;
L_1A3F963:
    eax = (uint32_t)(neg32(eax, &f));
L_1A3F965:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_1A3F970;
    goto L_1A3F96D;
L_1A3F96D:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_1A3F970:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_1A3F978;
    goto L_1A3F975;
L_1A3F975:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_1A3F978:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3FCA4;
    goto L_1A3F983;
L_1A3F983:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_1A3FCBB;
    goto L_1A3F98E;
L_1A3F98E:
    ecx = (uint32_t)((uint32_t)0x1A51DB0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A3FC89;
    goto L_1A3F9A1;
L_1A3F9A1:
    if ((f.sf == f.of)) goto L_1A3F9B0;
    goto L_1A3F9A3;
L_1A3F9A3:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x1A51F10u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_1A3F9B0:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_1A3F9BB;
    goto L_1A3F9B5;
L_1A3F9B5:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_1A3F9BB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_1A3FC89;
    goto L_1A3F9C4;
L_1A3F9C4:
    goto L_1A3F9CB;
L_1A3F9C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_1A3F9CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A3FC7F;
    goto L_1A3F9E3;
L_1A3F9E3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_1A3FA01;
    goto L_1A3F9F3;
L_1A3F9F3:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_1A3FA01:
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
    if (!f.cf) goto L_1A3FC61;
    goto L_1A3FA41;
L_1A3FA41:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_1A3FC61;
    goto L_1A3FA4A;
L_1A3FA4A:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_1A3FC61;
    goto L_1A3FA58;
L_1A3FA58:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_1A3FA6F;
    goto L_1A3FA62;
L_1A3FA62:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_1A3FC7C;
L_1A3FA6F:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A3FA95;
    goto L_1A3FA76;
L_1A3FA76:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1A3FA95;
    goto L_1A3FA80;
L_1A3FA80:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_1A3FA95;
    goto L_1A3FA85;
L_1A3FA85:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_1A3FA95;
    goto L_1A3FA8A;
L_1A3FA8A:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_1A3FC7F;
L_1A3FA95:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A3FABB;
    goto L_1A3FA9A;
L_1A3FA9A:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1A3FABB;
    goto L_1A3FAA4;
L_1A3FAA4:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_1A3FABB;
    goto L_1A3FAA9;
L_1A3FAA9:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_1A3FABB;
    goto L_1A3FAAD;
L_1A3FAAD:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_1A3FC7F;
L_1A3FABB:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_1A3FAC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3FB29;
    goto L_1A3FAD7;
L_1A3FAD7:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_1A3FAE4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_1A3FB05;
    goto L_1A3FB01;
L_1A3FB01:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_1A3FB0C;
    goto L_1A3FB05;
L_1A3FB05:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_1A3FB0C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_1A3FB18;
    goto L_1A3FB15;
L_1A3FB15:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_1A3FB18:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3FAE4;
    goto L_1A3FB29;
L_1A3FB29:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3FAC8;
    goto L_1A3FB38;
L_1A3FB38:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3FB7A;
    goto L_1A3FB43;
L_1A3FB43:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1A3FB75;
    goto L_1A3FB4A;
L_1A3FB4A:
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
    if ((!f.zf && f.sf == f.of)) goto L_1A3FB43;
    goto L_1A3FB75;
L_1A3FB75:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3FBC7;
    goto L_1A3FB7A;
L_1A3FB7A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_1A3FBC7;
    goto L_1A3FB85;
L_1A3FB85:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_1A3FB8E:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3FB97;
    goto L_1A3FB94;
L_1A3FB94:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_1A3FB97:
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
    if (!f.zf) goto L_1A3FB8E;
    goto L_1A3FBBD;
L_1A3FBBD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_1A3FBC7;
    goto L_1A3FBC2;
L_1A3FBC2:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_1A3FBC7:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_1A3FBE3;
    goto L_1A3FBD2;
L_1A3FBD2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_1A3FC17;
    goto L_1A3FBE3;
L_1A3FBE3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3FC14;
    goto L_1A3FBE9;
L_1A3FBE9:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3FC0F;
    goto L_1A3FBF3;
L_1A3FBF3:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A3FC09;
    goto L_1A3FC02;
L_1A3FC02:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1A3FC17;
L_1A3FC09:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_1A3FC17;
L_1A3FC0F:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_1A3FC17;
L_1A3FC14:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_1A3FC17:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_1A3FC44;
    goto L_1A3FC21;
L_1A3FC21:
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
    goto L_1A3FC7F;
L_1A3FC44:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_1A3FC7F;
L_1A3FC61:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_1A3FC7C:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_1A3FC7F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3F9C6;
    goto L_1A3FC89;
L_1A3FC89:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_1A3FCCA;
L_1A3FC9B:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_1A3FCC2;
L_1A3FCA4:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_1A3FCCA;
L_1A3FCBB:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_1A3FCC2:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_1A3FCCA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A3FCE1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A3FCEDu; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1A3F646u: goto L_1A3F646; case 0x1A3F68Eu: goto L_1A3F68E; case 0x1A3F6A5u: goto L_1A3F6A5; case 0x1A3F6ABu: goto L_1A3F6AB; case 0x1A3F6B1u: goto L_1A3F6B1; case 0x1A3F6B5u: goto L_1A3F6B5; case 0x1A3F6B9u: goto L_1A3F6B9; case 0x1A3F6BDu: goto L_1A3F6BD; case 0x1A3F6C0u: goto L_1A3F6C0; case 0x1A3F6C3u: goto L_1A3F6C3; case 0x1A3F6CFu: goto L_1A3F6CF; case 0x1A3F6D6u: goto L_1A3F6D6; case 0x1A3F6DEu: goto L_1A3F6DE; case 0x1A3F6E0u: goto L_1A3F6E0; case 0x1A3F6E4u: goto L_1A3F6E4; case 0x1A3F6F5u: goto L_1A3F6F5; case 0x1A3F6F7u: goto L_1A3F6F7; case 0x1A3F6FAu: goto L_1A3F6FA; case 0x1A3F702u: goto L_1A3F702; case 0x1A3F706u: goto L_1A3F706; case 0x1A3F70Fu: goto L_1A3F70F; case 0x1A3F713u: goto L_1A3F713; case 0x1A3F71Fu: goto L_1A3F71F; case 0x1A3F728u: goto L_1A3F728; case 0x1A3F733u: goto L_1A3F733; case 0x1A3F744u: goto L_1A3F744; case 0x1A3F748u: goto L_1A3F748; case 0x1A3F74Cu: goto L_1A3F74C; case 0x1A3F750u: goto L_1A3F750; case 0x1A3F754u: goto L_1A3F754; case 0x1A3F75Cu: goto L_1A3F75C; case 0x1A3F760u: goto L_1A3F760; case 0x1A3F76Au: goto L_1A3F76A; case 0x1A3F76Eu: goto L_1A3F76E; case 0x1A3F773u: goto L_1A3F773; case 0x1A3F77Fu: goto L_1A3F77F; case 0x1A3F794u: goto L_1A3F794; case 0x1A3F79Cu: goto L_1A3F79C; case 0x1A3F7A4u: goto L_1A3F7A4; case 0x1A3F7A9u: goto L_1A3F7A9; case 0x1A3F7ADu: goto L_1A3F7AD; case 0x1A3F7B3u: goto L_1A3F7B3; case 0x1A3F7BDu: goto L_1A3F7BD; case 0x1A3F7C0u: goto L_1A3F7C0; case 0x1A3F7C3u: goto L_1A3F7C3; case 0x1A3F7C7u: goto L_1A3F7C7; case 0x1A3F7DCu: goto L_1A3F7DC; case 0x1A3F7E0u: goto L_1A3F7E0; case 0x1A3F7E4u: goto L_1A3F7E4; case 0x1A3F7E9u: goto L_1A3F7E9; case 0x1A3F7F5u: goto L_1A3F7F5; case 0x1A3F7F7u: goto L_1A3F7F7; case 0x1A3F7FDu: goto L_1A3F7FD; case 0x1A3F801u: goto L_1A3F801; case 0x1A3F803u: goto L_1A3F803; case 0x1A3F807u: goto L_1A3F807; case 0x1A3F80Du: goto L_1A3F80D; case 0x1A3F818u: goto L_1A3F818; case 0x1A3F81Bu: goto L_1A3F81B; case 0x1A3F81Fu: goto L_1A3F81F; case 0x1A3F821u: goto L_1A3F821; case 0x1A3F82Eu: goto L_1A3F82E; case 0x1A3F835u: goto L_1A3F835; case 0x1A3F843u: goto L_1A3F843; case 0x1A3F84Au: goto L_1A3F84A; case 0x1A3F852u: goto L_1A3F852; case 0x1A3F856u: goto L_1A3F856; case 0x1A3F859u: goto L_1A3F859; case 0x1A3F85Fu: goto L_1A3F85F; case 0x1A3F866u: goto L_1A3F866; case 0x1A3F872u: goto L_1A3F872; case 0x1A3F879u: goto L_1A3F879; case 0x1A3F87Eu: goto L_1A3F87E; case 0x1A3F881u: goto L_1A3F881; case 0x1A3F885u: goto L_1A3F885; case 0x1A3F88Bu: goto L_1A3F88B; case 0x1A3F88Eu: goto L_1A3F88E; case 0x1A3F896u: goto L_1A3F896; case 0x1A3F89Au: goto L_1A3F89A; case 0x1A3F8A0u: goto L_1A3F8A0; case 0x1A3F8AEu: goto L_1A3F8AE; case 0x1A3F8B2u: goto L_1A3F8B2; case 0x1A3F8B4u: goto L_1A3F8B4; case 0x1A3F8C3u: goto L_1A3F8C3; case 0x1A3F8CBu: goto L_1A3F8CB; case 0x1A3F8D1u: goto L_1A3F8D1; case 0x1A3F8D4u: goto L_1A3F8D4; case 0x1A3F8DBu: goto L_1A3F8DB; case 0x1A3F8E5u: goto L_1A3F8E5; case 0x1A3F8E7u: goto L_1A3F8E7; case 0x1A3F8EBu: goto L_1A3F8EB; case 0x1A3F8F4u: goto L_1A3F8F4; case 0x1A3F8F6u: goto L_1A3F8F6; case 0x1A3F8FDu: goto L_1A3F8FD; case 0x1A3F901u: goto L_1A3F901; case 0x1A3F913u: goto L_1A3F913; case 0x1A3F916u: goto L_1A3F916; case 0x1A3F91Au: goto L_1A3F91A; case 0x1A3F91Cu: goto L_1A3F91C; case 0x1A3F921u: goto L_1A3F921; case 0x1A3F926u: goto L_1A3F926; case 0x1A3F92Eu: goto L_1A3F92E; case 0x1A3F931u: goto L_1A3F931; case 0x1A3F935u: goto L_1A3F935; case 0x1A3F93Au: goto L_1A3F93A; case 0x1A3F940u: goto L_1A3F940; case 0x1A3F946u: goto L_1A3F946; case 0x1A3F963u: goto L_1A3F963; case 0x1A3F965u: goto L_1A3F965; case 0x1A3F96Du: goto L_1A3F96D; case 0x1A3F970u: goto L_1A3F970; case 0x1A3F975u: goto L_1A3F975; case 0x1A3F978u: goto L_1A3F978; case 0x1A3F983u: goto L_1A3F983; case 0x1A3F98Eu: goto L_1A3F98E; case 0x1A3F9A1u: goto L_1A3F9A1; case 0x1A3F9A3u: goto L_1A3F9A3; case 0x1A3F9B0u: goto L_1A3F9B0; case 0x1A3F9B5u: goto L_1A3F9B5; case 0x1A3F9BBu: goto L_1A3F9BB; case 0x1A3F9C4u: goto L_1A3F9C4; case 0x1A3F9C6u: goto L_1A3F9C6; case 0x1A3F9CBu: goto L_1A3F9CB; case 0x1A3F9E3u: goto L_1A3F9E3; case 0x1A3F9F3u: goto L_1A3F9F3; case 0x1A3FA01u: goto L_1A3FA01; case 0x1A3FA41u: goto L_1A3FA41; case 0x1A3FA4Au: goto L_1A3FA4A; case 0x1A3FA58u: goto L_1A3FA58; case 0x1A3FA62u: goto L_1A3FA62; case 0x1A3FA6Fu: goto L_1A3FA6F; case 0x1A3FA76u: goto L_1A3FA76; case 0x1A3FA80u: goto L_1A3FA80; case 0x1A3FA85u: goto L_1A3FA85; case 0x1A3FA8Au: goto L_1A3FA8A; case 0x1A3FA95u: goto L_1A3FA95; case 0x1A3FA9Au: goto L_1A3FA9A; case 0x1A3FAA4u: goto L_1A3FAA4; case 0x1A3FAA9u: goto L_1A3FAA9; case 0x1A3FAADu: goto L_1A3FAAD; case 0x1A3FABBu: goto L_1A3FABB; case 0x1A3FAC8u: goto L_1A3FAC8; case 0x1A3FAD7u: goto L_1A3FAD7; case 0x1A3FAE4u: goto L_1A3FAE4; case 0x1A3FB01u: goto L_1A3FB01; case 0x1A3FB05u: goto L_1A3FB05; case 0x1A3FB0Cu: goto L_1A3FB0C; case 0x1A3FB15u: goto L_1A3FB15; case 0x1A3FB18u: goto L_1A3FB18; case 0x1A3FB29u: goto L_1A3FB29; case 0x1A3FB38u: goto L_1A3FB38; case 0x1A3FB43u: goto L_1A3FB43; case 0x1A3FB4Au: goto L_1A3FB4A; case 0x1A3FB75u: goto L_1A3FB75; case 0x1A3FB7Au: goto L_1A3FB7A; case 0x1A3FB85u: goto L_1A3FB85; case 0x1A3FB8Eu: goto L_1A3FB8E; case 0x1A3FB94u: goto L_1A3FB94; case 0x1A3FB97u: goto L_1A3FB97; case 0x1A3FBBDu: goto L_1A3FBBD; case 0x1A3FBC2u: goto L_1A3FBC2; case 0x1A3FBC7u: goto L_1A3FBC7; case 0x1A3FBD2u: goto L_1A3FBD2; case 0x1A3FBE3u: goto L_1A3FBE3; case 0x1A3FBE9u: goto L_1A3FBE9; case 0x1A3FBF3u: goto L_1A3FBF3; case 0x1A3FC02u: goto L_1A3FC02; case 0x1A3FC09u: goto L_1A3FC09; case 0x1A3FC0Fu: goto L_1A3FC0F; case 0x1A3FC14u: goto L_1A3FC14; case 0x1A3FC17u: goto L_1A3FC17; case 0x1A3FC21u: goto L_1A3FC21; case 0x1A3FC44u: goto L_1A3FC44; case 0x1A3FC61u: goto L_1A3FC61; case 0x1A3FC7Cu: goto L_1A3FC7C; case 0x1A3FC7Fu: goto L_1A3FC7F; case 0x1A3FC89u: goto L_1A3FC89; case 0x1A3FC9Bu: goto L_1A3FC9B; case 0x1A3FCA4u: goto L_1A3FCA4; case 0x1A3FCBBu: goto L_1A3FCBB; case 0x1A3FCC2u: goto L_1A3FCC2; case 0x1A3FCCAu: goto L_1A3FCCA; case 0x1A3FCE1u: goto L_1A3FCE1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A3FD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FD30:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3FD51;
    goto L_1A3FD3C;
L_1A3FD3C:
    esp -= 4; M32(esp) = 0x1A3FD41u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3FD4Cu; SPILL(); f_1A33E08(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3FD51:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A51BECu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3FD5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FD5D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3FD7E;
    goto L_1A3FD69;
L_1A3FD69:
    esp -= 4; M32(esp) = 0x1A3FD6Eu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3FD79u; SPILL(); f_1A33E08(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3FD7E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A51BF0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3FD8A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FD8A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3FDAB;
    goto L_1A3FD96;
L_1A3FD96:
    esp -= 4; M32(esp) = 0x1A3FD9Bu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3FDA6u; SPILL(); f_1A33E08(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3FDAB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A51BE8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3FDB7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FDB7:
    eax = (uint32_t)((uint32_t)0x1A51BECu);
    esp += 4; SPILL(); return;
}

void f_1A3FDBD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FDBD:
    eax = (uint32_t)((uint32_t)0x1A51BF0u);
    esp += 4; SPILL(); return;
}

void f_1A3FDC3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FDC3:
    eax = (uint32_t)((uint32_t)0x1A51BE8u);
    esp += 4; SPILL(); return;
}

void f_1A3FDC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FDC9:
    eax = (uint32_t)((uint32_t)0x1A51C78u);
    esp += 4; SPILL(); return;
}

void f_1A3FDCF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3FDCF:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D5F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FDDBu; SPILL(); f_1A37F60(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FDF6u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1A3FDFFu; SPILL(); f_1A3FDC9(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FE0Bu; SPILL(); f_1A3FD8A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A3FED3;
    goto L_1A3FE14;
L_1A3FE14:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FE1Du; SPILL(); f_1A3FD30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A3FED3;
    goto L_1A3FE26;
L_1A3FE26:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FE2Fu; SPILL(); f_1A3FD5D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A3FED3;
    goto L_1A3FE38;
L_1A3FE38:
    esp -= 4; M32(esp) = 0x1A3FE3Du; SPILL(); f_1A42D67(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A556ECu), (uint32_t)(ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A51CF4u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A51CE8u), (uint32_t)(edi));
    { uint32_t v_ = 0x1A4AA70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FE5Fu; SPILL(); f_1A31C16(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A3FEDD;
    goto L_1A3FE69;
L_1A3FE69:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3FEDD;
    goto L_1A3FE6D;
L_1A3FE6D:
    eax = (uint32_t)(TL32((uint32_t)(0x1A556F0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3FE97;
    goto L_1A3FE76;
L_1A3FE76:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FE7Du; SPILL(); f_1A36AA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3FFC8;
    goto L_1A3FE87;
L_1A3FE87:
    eax = (uint32_t)(TL32((uint32_t)(0x1A556F0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3FE97;
    goto L_1A3FE90;
L_1A3FE90:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FE96u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3FE97:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FE9Du; SPILL(); f_1A384A0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FEA4u; SPILL(); f_1A1AAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1A556F0u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3FFC8;
    goto L_1A3FEB3;
L_1A3FEB3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FEBAu; SPILL(); f_1A384A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A556F0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FEC8u; SPILL(); f_1A38888(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3FFCF;
    goto L_1A3FED3;
L_1A3FED3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FEDDu; SPILL(); f_1A33DB6(c); RELOAD();
L_1A3FEDD:
    eax = (uint32_t)(TL32((uint32_t)(0x1A556F0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3FEF3;
    goto L_1A3FEE6;
L_1A3FEE6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3FEECu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1A556F0u), (uint32_t)(ebx));
L_1A3FEF3:
    { uint32_t v_ = 0x1A55640u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46028u)); esp -= 4; M32(esp) = 0x1A3FEFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A3FFC8;
    goto L_1A3FF06;
L_1A3FF06:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(0x1A556ECu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(0x1A55640u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub16(TL16((uint32_t)(0x1A55686u)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A3FF31;
    goto L_1A3FF23;
L_1A3FF23:
    edx = (uint32_t)(TL32((uint32_t)(0x1A55694u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x3Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_1A3FF31:
    (void)sub16(TL16((uint32_t)(0x1A556DAu)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A3FF54;
    goto L_1A3FF3A;
L_1A3FF3A:
    eax = (uint32_t)(TL32((uint32_t)(0x1A556E8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3FF54;
    goto L_1A3FF43;
L_1A3FF43:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1A55694u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    goto L_1A3FF5A;
L_1A3FF54:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ebx));
L_1A3FF5A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A55644u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1A46114u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3FF78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3FF8B;
    goto L_1A3FF7C;
L_1A3FF7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD0u)), ebx, &f);
    if (!f.zf) goto L_1A3FF8B;
    goto L_1A3FF81;
L_1A3FF81:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(eax + 0x3Fu), (uint8_t)(((uint8_t)ebx)));
    goto L_1A3FF92;
L_1A3FF8B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_1A3FF92:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A55698u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3FFACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3FFC0;
    goto L_1A3FFB0;
L_1A3FFB0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD0u)), ebx, &f);
    if (!f.zf) goto L_1A3FFC0;
    goto L_1A3FFB5;
L_1A3FFB5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0x3Fu), (uint8_t)(((uint8_t)ebx)));
    goto L_1A3FFC8;
L_1A3FFC0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_1A3FFC8:
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x1u));
L_1A3FFCF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1A3FFD7u; SPILL(); f_1A3FDC3(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp -= 4; M32(esp) = 0x1A3FFE1u; SPILL(); f_1A3FDB7(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp -= 4; M32(esp) = 0x1A3FFEBu; SPILL(); f_1A3FDBD(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3FFF9u; SPILL(); f_1A40052(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), ebx, &f);
    if (!f.zf) goto L_1A400DC;
    goto L_1A40002;
L_1A40002:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40011u; SPILL(); f_1A41029(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3FED3;
    goto L_1A4001C;
L_1A4001C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1A4002C;
    goto L_1A40024;
L_1A40024:
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x1u));
    esi = (uint32_t)(inc32(esi, &f));
L_1A4002C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40032u; SPILL(); f_1A34D2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xE10u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_1A4003C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_1A4004A;
    goto L_1A40042;
L_1A40042:
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_1A4005B;
    goto L_1A40046;
L_1A40046:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A4005B;
    goto L_1A4004A;
L_1A4004A:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1A4003C;
L_1A4005B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_1A40098;
    goto L_1A40060;
L_1A40060:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40067u; SPILL(); f_1A34D2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f)));
    goto L_1A40075;
L_1A40070:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A4007B;
    goto L_1A40074;
L_1A40074:
    esi = (uint32_t)(inc32(esi, &f));
L_1A40075:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf == f.of)) goto L_1A40070;
    goto L_1A4007B;
L_1A4007B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_1A40098;
    goto L_1A40080;
L_1A40080:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40087u; SPILL(); f_1A34D2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f)));
    goto L_1A40092;
L_1A4008D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A40098;
    goto L_1A40091;
L_1A40091:
    esi = (uint32_t)(inc32(esi, &f));
L_1A40092:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf == f.of)) goto L_1A4008D;
    goto L_1A40098;
L_1A40098:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), ebx, &f);
    if (f.zf) goto L_1A400A0;
    goto L_1A4009D;
L_1A4009D:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_1A400A0:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A400C3;
    goto L_1A400AA;
L_1A400AA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A400B7u; SPILL(); f_1A41029(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A400C8;
    goto L_1A400BE;
L_1A400BE:
    goto L_1A3FED3;
L_1A400C3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_1A400C8:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1A400D0u; SPILL(); f_1A3FDC3(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp -= 4; M32(esp) = 0x1A400DAu; SPILL(); f_1A3FDB7(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A400DC:
    esp -= 4; M32(esp) = 0x1A400E1u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A4004D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A4004D:
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40059u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A40052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40052:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40059u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A400E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A400E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    if (!f.zf) goto L_1A401FD;
    goto L_1A40102;
L_1A40102:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_1A4010E;
    goto L_1A40109;
L_1A40109:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1A4010E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1A4011F;
    goto L_1A40113;
L_1A40113:
    eax = (uint32_t)(edi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A4013E;
    goto L_1A4011F;
L_1A4011F:
    eax = (uint32_t)((uint32_t)(edi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A4013E;
    goto L_1A40131;
L_1A40131:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1A51CB0u)));
    goto L_1A40149;
L_1A4013E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1A51C7Cu)));
L_1A40149:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x12Bu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edi = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x16Du; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + eax + 0xFFFF9C25u));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A401B0;
    goto L_1A401AA;
L_1A401AA:
    esi = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFF9u));
    goto L_1A401B2;
L_1A401B0:
    esi = (uint32_t)(add32(esi, eax, &f));
L_1A401B2:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_1A4023C;
    goto L_1A401BC;
L_1A401BC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A401CE;
    goto L_1A401C2;
L_1A401C2:
    eax = (uint32_t)(edi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A401EB;
    goto L_1A401CE;
L_1A401CE:
    eax = (uint32_t)((uint32_t)(edi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A401EB;
    goto L_1A401E0;
L_1A401E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A51CB4u)));
    goto L_1A401F4;
L_1A401EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A51C80u)));
L_1A401F4:
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A4023C;
    goto L_1A401F8;
L_1A401F8:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x7u, &f));
    goto L_1A4023C;
L_1A401FD:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_1A40209;
    goto L_1A40204;
L_1A40204:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1A40209:
    if (!f.zf) goto L_1A40217;
    goto L_1A4020B;
L_1A4020B:
    eax = (uint32_t)(edi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A40232;
    goto L_1A40217;
L_1A40217:
    eax = (uint32_t)((uint32_t)(edi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A40232;
    goto L_1A40229;
L_1A40229:
    esi = (uint32_t)(TL32((uint32_t)(esi*4 + 0x1A51CB0u)));
    goto L_1A40239;
L_1A40232:
    esi = (uint32_t)(TL32((uint32_t)(esi*4 + 0x1A51C7Cu)));
L_1A40239:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_1A4023C:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x3Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x20u)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x3Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x3E8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A4026E;
    goto L_1A40257;
L_1A40257:
    TS32((uint32_t)(0x1A51CECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A51CF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A51CE8u), (uint32_t)(edi));
L_1A40269:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A4026E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A51CF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A51CFCu), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1A40283u; SPILL(); f_1A3FD5D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A402CC;
    goto L_1A40288;
L_1A40288:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3E8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(0x1A51CFCu), (uint32_t)(add32(TL32((uint32_t)(0x1A51CFCu)), eax, &f)));
    if (!f.sf) goto L_1A402AB;
    goto L_1A40299;
L_1A40299:
    TS32((uint32_t)(0x1A51CFCu), (uint32_t)(add32(TL32((uint32_t)(0x1A51CFCu)), (uint32_t)0x5265C00u, &f)));
    TS32((uint32_t)(0x1A51CF8u), (uint32_t)(dec32(TL32((uint32_t)(0x1A51CF8u)), &f)));
    goto L_1A402C4;
L_1A402AB:
    eax = (uint32_t)((uint32_t)0x5265C00u);
    (void)sub32(TL32((uint32_t)(0x1A51CFCu)), eax, &f);
    if ((f.sf != f.of)) goto L_1A402C4;
    goto L_1A402B8;
L_1A402B8:
    TS32((uint32_t)(0x1A51CFCu), (uint32_t)(sub32(TL32((uint32_t)(0x1A51CFCu)), eax, &f)));
    TS32((uint32_t)(0x1A51CF8u), (uint32_t)(inc32(TL32((uint32_t)(0x1A51CF8u)), &f)));
L_1A402C4:
    TS32((uint32_t)(0x1A51CF4u), (uint32_t)(edi));
    goto L_1A40269;
L_1A402CC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A402D8u; SPILL(); f_1A33DB6(c); RELOAD();
    SPILL(); rt_int3(c, 0x1A402D8u);
    { SPILL(); f_1A402D9(c); return; }
}


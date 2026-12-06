#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_102E1F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E1F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x102E204u; SPILL(); f_101C296(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E221u; SPILL(); f_102DF83(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102E231;
    goto L_102E22A;
L_102E22A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102E231:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_102E233(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E233:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x102E247u; SPILL(); f_101C296(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_102E263;
    goto L_102E250;
L_102E250:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E25C;
    goto L_102E255;
L_102E255:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102E25C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102E31A;
L_102E263:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_102E28E;
    goto L_102E268;
L_102E268:
    esp -= 4; M32(esp) = 0x102E26Du; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102E278u; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E284;
    goto L_102E27D;
L_102E27D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102E284:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_102E31A;
L_102E28E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_102E268;
    goto L_102E293;
L_102E293:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_102E2AF;
    goto L_102E29D;
L_102E29D:
    esp -= 4; M32(esp) = 0x102E2A2u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102E2ADu; SPILL(); f_1021CC4(c); RELOAD();
    goto L_102E2FA;
L_102E2AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_102E2CE;
    goto L_102E2B9;
L_102E2B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E2C9u; SPILL(); f_102CB92(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_102E30D;
L_102E2CE:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E2E8u; SPILL(); f_102E1F1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_102E30A;
    goto L_102E2EF;
L_102E2EF:
    esp -= 4; M32(esp) = 0x102E2F4u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_102E2FA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E306;
    goto L_102E2FF;
L_102E2FF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102E306:
    eax = (uint32_t)(esi);
    goto L_102E319;
L_102E30A:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_102E30D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E319;
    goto L_102E312;
L_102E312:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102E319:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102E31A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_102E31D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E31D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1070680u)));
    goto L_102E34C;
L_102E32B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E335u; SPILL(); f_102DD7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E349;
    goto L_102E33C;
L_102E33C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_102E362;
    goto L_102E345;
L_102E345:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102E362;
    goto L_102E349;
L_102E349:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_102E34C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E32B;
    goto L_102E352;
L_102E352:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1070680u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
L_102E35F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102E362:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1070680u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_102E35F;
}

void f_102E36F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E36F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_102E3CC;
    goto L_102E380;
L_102E380:
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_102E38D;
    goto L_102E384;
L_102E384:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102E384;
    goto L_102E38D;
L_102E38D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E397u; SPILL(); f_1025136(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_102E3AA;
    goto L_102E3A2;
L_102E3A2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E3A9u; SPILL(); f_10254FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102E3AA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102E3C5;
    goto L_102E3B0;
L_102E3B0:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_102E3B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E3B8u; SPILL(); f_102E611(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + esi)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E3B2;
    goto L_102E3C5;
L_102E3C5:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102E3CC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_102E3CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E3CF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_102E3F9;
    goto L_102E3E4;
L_102E3E4:
    esp -= 4; M32(esp) = 0x102E3E9u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102E3F4u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102E467;
L_102E3F9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_102E457;
    goto L_102E404;
L_102E404:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E40Cu; SPILL(); f_102E713(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_102E457;
    goto L_102E417;
L_102E417:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_102E457;
    goto L_102E41B;
L_102E41B:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1070680u)));
    (void)sub32(eax, TL32((uint32_t)(0x1070684u)), &f);
    if (!f.zf) goto L_102E43D;
    goto L_102E433;
L_102E433:
    esp -= 4; M32(esp) = 0x102E438u; SPILL(); f_102E36F(c); RELOAD();
    TS32((uint32_t)(0x1070680u), (uint32_t)(eax));
L_102E43D:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_102E4A1;
    goto L_102E441;
L_102E441:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_102E46A;
    goto L_102E446;
L_102E446:
    (void)sub32(TL32((uint32_t)(0x1070688u)), ebx, &f);
    if (f.zf) goto L_102E46A;
    goto L_102E44E;
L_102E44E:
    esp -= 4; M32(esp) = 0x102E453u; SPILL(); f_102DD95(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102E4A1;
    goto L_102E457;
L_102E457:
    esp -= 4; M32(esp) = 0x102E45Cu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_102E462:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_102E465:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102E467:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_102E46A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_102E60A;
    goto L_102E473;
L_102E473:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E47Au; SPILL(); f_10250F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1070680u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102E462;
    goto L_102E484;
L_102E484:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(0x1070688u)), ebx, &f);
    if (!f.zf) goto L_102E4A1;
    goto L_102E48E;
L_102E48E:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E495u; SPILL(); f_10250F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1070688u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102E462;
    goto L_102E49F;
L_102E49F:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_102E4A1:
    esi = (uint32_t)(TL32((uint32_t)(0x1070680u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_102E462;
    goto L_102E4AE;
L_102E4AE:
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E4B9u; SPILL(); f_102E31D(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_102E512;
    goto L_102E4C0;
L_102E4C0:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_102E512;
    goto L_102E4C4;
L_102E4C4:
    esi = (uint32_t)((uint32_t)(esi + edi*4));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E4CEu; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_102E4EF;
    goto L_102E4D4;
L_102E4D4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_102E565;
L_102E4E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)((uint32_t)(eax + edi*4));
L_102E4EF:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_102E4E3;
    goto L_102E4F3;
L_102E4F3:
    (void)sub32(edi, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_102E565;
    goto L_102E4FB;
L_102E4FB:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1070680u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E509u; SPILL(); f_10251D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102E565;
    goto L_102E510;
L_102E510:
    goto L_102E560;
L_102E512:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_102E5FC;
    goto L_102E51B;
L_102E51B:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_102E521;
    goto L_102E51F;
L_102E51F:
    edi = (uint32_t)(neg32(edi, &f));
L_102E521:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_102E462;
    goto L_102E52C;
L_102E52C:
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_102E462;
    goto L_102E537;
L_102E537:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1070680u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E545u; SPILL(); f_10251D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102E462;
    goto L_102E550;
L_102E550:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_102E560:
    TS32((uint32_t)(0x1070680u), (uint32_t)(eax));
L_102E565:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_102E5D7;
    goto L_102E56A;
L_102E56A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E575u; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E57Fu; SPILL(); f_1025136(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_102E5D7;
    goto L_102E587;
L_102E587:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E58Eu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E599u; SPILL(); f_10264CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E5F2;
    goto L_102E5A0;
L_102E5A0:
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
    { uint32_t t_ = TL32((uint32_t)(0x1030054u)); esp -= 4; M32(esp) = 0x102E5BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E5D0;
    goto L_102E5C1;
L_102E5C1:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0x102E5CAu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_102E5D0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E5D6u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102E5D7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.zf) goto L_102E5EA;
    goto L_102E5DC;
L_102E5DC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E5E4u; SPILL(); f_101D843(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_102E5EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_102E465;
L_102E5F2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E5FCu; SPILL(); f_1021C72(c); RELOAD();
L_102E5FC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E604u; SPILL(); f_101D843(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_102E60A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102E465;
}

void f_102E611(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E611:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_102E622;
    goto L_102E61E;
L_102E61E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102E660;
L_102E622:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E62Cu; SPILL(); f_1028920(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E635u; SPILL(); f_101D7AF(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_102E65C;
    goto L_102E63D;
L_102E63D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E647u; SPILL(); f_10264CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E652;
    goto L_102E64E;
L_102E64E:
    eax = (uint32_t)(edi);
    goto L_102E65E;
L_102E652:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E65Cu; SPILL(); f_1021C72(c); RELOAD();
L_102E65C:
    eax = (uint32_t)(logic32(0, &f));
L_102E65E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102E660:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102E663(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E663:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x102E677u; SPILL(); f_101C296(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_102E6A0;
    goto L_102E680;
L_102E680:
    esp -= 4; M32(esp) = 0x102E685u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102E690u; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E69C;
    goto L_102E695;
L_102E695:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102E69C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102E710;
L_102E6A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_102E6E3;
    goto L_102E6A9;
L_102E6A9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E6B2u; SPILL(); f_1020B40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_102E6F3;
L_102E6B6:
    edx = (uint32_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102E6DA;
    goto L_102E6C0;
L_102E6C0:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E701;
    goto L_102E6C7;
L_102E6C7:
    ecx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_102E6E2;
    goto L_102E6D7;
L_102E6D7:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_102E6F3;
L_102E6DA:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (f.zf) goto L_102E6EB;
    goto L_102E6E2;
L_102E6E2:
    eax = (uint32_t)(inc32(eax, &f));
L_102E6E3:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_102E6B6;
    goto L_102E6EB;
L_102E6EB:
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_102E701;
    goto L_102E6F3;
L_102E6F3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E70F;
    goto L_102E6F8;
L_102E6F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_102E70F;
L_102E701:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102E70D;
    goto L_102E706;
L_102E706:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102E70D:
    eax = (uint32_t)(logic32(0, &f));
L_102E70F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102E710:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_102E713(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E713:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E725u; SPILL(); f_102E663(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102E72A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102E72A;
L_101F3AD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101F3C1;
    goto L_101F3B8;
L_101F3B8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101F3C0u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_101F3C1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101F427:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x10328D8u));
    goto L_101F3AD;
L_102E72A:
    goto L_101F427;
}

void f_102E72F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102E72F;
L_101F3AD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101F3C1;
    goto L_101F3B8;
L_101F3B8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101F3C0u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_101F3C1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101F427:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x10328D8u));
    goto L_101F3AD;
L_102E72F:
    goto L_101F427;
}

void f_102E734(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E734:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x102E744u; SPILL(); f_101F459(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1034934u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102E751(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E751:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x102E76Bu; SPILL(); f_101F3CB(c); RELOAD();
    { uint32_t v_ = 0x1035DD8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1034940u);
    esp -= 4; M32(esp) = 0x102E780u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x102E780u);
    { SPILL(); f_102E781(c); return; }
}

void f_102E781(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E781:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x102E791u; SPILL(); f_101F459(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1034940u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102E79E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E79E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x102E7B8u; SPILL(); f_101F3CB(c); RELOAD();
    { uint32_t v_ = 0x1035E14u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x103494Cu);
    esp -= 4; M32(esp) = 0x102E7CDu; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x102E7CDu);
    { SPILL(); f_102E7CE(c); return; }
}

void f_102E7CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E7CE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x102E7DEu; SPILL(); f_101F459(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x103494Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102E7EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E7EB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x102E7F8u; SPILL(); f_101F427(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102E805;
    goto L_102E7FE;
L_102E7FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E804u; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102E805:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102E80C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E80C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x102E819u; SPILL(); f_101F427(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102E826;
    goto L_102E81F;
L_102E81F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E825u; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102E826:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102E82D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E82D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x102E83Au; SPILL(); f_101F427(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102E847;
    goto L_102E840;
L_102E840:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E846u; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102E847:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102E84E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E84E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103CC8Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x10301D0u)); esp -= 4; M32(esp) = 0x102E85Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E87B;
    goto L_102E862;
L_102E862:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1070A48u);
L_102E868:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E86Eu; SPILL(); f_102E8E7(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, (uint32_t)0x1070AA8u, &f);
    if ((f.sf != f.of)) goto L_102E868;
    goto L_102E87A;
L_102E87A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102E87B:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102E8A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E8A8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_102E8C9;
    goto L_102E8BA;
L_102E8BA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x18u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x1070A48u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E8C8u; SPILL(); f_102E907(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102E8C9:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102E8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E8D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_102E8E6;
    goto L_102E8D7;
L_102E8D7:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x18u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x1070A48u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E8E5u; SPILL(); f_102E917(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102E8E6:
    esp += 4; SPILL(); return;
}

void f_102E8E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E8E7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030120u)); esp -= 4; M32(esp) = 0x102E8F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102E8F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E8F7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030160u)); esp -= 4; M32(esp) = 0x102E905u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102E907(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E907:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x102E915u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102E917(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E917:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x102E925u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102E928(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E928:
    { SPILL(); rt_call(c, M32(0x10301B8u)); return; }
}

void f_102E95E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102E95E;
L_102E92E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030058u)); esp -= 4; M32(esp) = 0x102E93Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102E948;
    goto L_102E940;
L_102E940:
    { uint32_t t_ = TL32((uint32_t)(0x1030110u)); esp -= 4; M32(esp) = 0x102E946u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_102E94A;
L_102E948:
    eax = (uint32_t)(logic32(0, &f));
L_102E94A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102E95A;
    goto L_102E94E;
L_102E94E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E954u; SPILL(); f_1021D3C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102E95A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102E95E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_102E92E;
}

void f_102E969(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102E969:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(0x1070AE8u)), ebx, &f);
    if (!f.zf) goto L_102E986;
    goto L_102E97E;
L_102E97E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102EB63;
L_102E986:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_102E9A6;
    goto L_102E98E;
L_102E98E:
    esp -= 4; M32(esp) = 0x102E993u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102E99Eu; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102EB62;
L_102E9A6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_102EA01;
    goto L_102E9AC;
L_102E9AC:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E9B4u; SPILL(); f_102E713(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102E9D5;
    goto L_102E9BA;
L_102E9BA:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_102EA23;
    goto L_102E9C7;
L_102E9C7:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E9CFu; SPILL(); f_102652A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_102EA23;
    goto L_102E9D5;
L_102E9D5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E9DBu; SPILL(); f_1028920(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E9E6u; SPILL(); f_1025136(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102EB5A;
    goto L_102E9F4;
L_102E9F4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E9FCu; SPILL(); f_10264CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_102EA78;
L_102EA01:
    esi = (uint32_t)((uint32_t)0x7FFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EA0Du; SPILL(); f_102652A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x102EA18u; SPILL(); f_102652A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, esi, &f);
    if (!f.cf) goto L_102EA23;
    goto L_102EA1F;
L_102EA1F:
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_102EA38;
    goto L_102EA23;
L_102EA23:
    esp -= 4; M32(esp) = 0x102EA28u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102EA33u; SPILL(); f_1021CC4(c); RELOAD();
    goto L_102EB5A;
L_102EA38:
    esi = (uint32_t)((uint32_t)(eax + edi + 0x2u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EA44u; SPILL(); f_1025136(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102EB5A;
    goto L_102EA51;
L_102EA51:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EA5Bu; SPILL(); f_10264CB(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + eax), (uint8_t)((uint8_t)0x3Du));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EA72u; SPILL(); f_10264CB(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_102EA78:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EA83u; SPILL(); f_102E3CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102EA9A;
    goto L_102EA89;
L_102EA89:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.zf) goto L_102EB5A;
    goto L_102EA92;
L_102EA92:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    goto L_102EB54;
L_102EA9A:
    (void)sub32(TL32((uint32_t)(0x1070688u)), ebx, &f);
    if (f.zf) goto L_102EB5F;
    goto L_102EAA6;
L_102EAA6:
    esi = (uint32_t)(TL32((uint32_t)(0x1030074u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x102EAB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_102EB2F;
    goto L_102EABE;
L_102EABE:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_102EAD6;
    goto L_102EAC3;
L_102EAC3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x102EACEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102EB2F;
    goto L_102EAD2;
L_102EAD2:
    edi = (uint32_t)((uint32_t)(edi + eax + 0x1u));
L_102EAD6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EADEu; SPILL(); f_1025136(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102EB5A;
    goto L_102EAE7;
L_102EAE7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x102EAF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102EB26;
    goto L_102EAF6;
L_102EAF6:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_102EB3C;
    goto L_102EAFB;
L_102EAFB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EB03u; SPILL(); f_1029B79(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(edx + eax*2), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x102EB22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EB3C;
    goto L_102EB26;
L_102EB26:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EB2Eu; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102EB2F:
    esp -= 4; M32(esp) = 0x102EB34u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_102EB5A;
L_102EB3C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EB46u; SPILL(); f_102EC60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102EB5F;
    goto L_102EB4C;
L_102EB4C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_102EB5A;
    goto L_102EB51;
L_102EB51:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
L_102EB54:
    esp -= 4; M32(esp) = 0x102EB59u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102EB5A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102EB61;
L_102EB5F:
    eax = (uint32_t)(logic32(0, &f));
L_102EB61:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102EB62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_102EB63:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_102EB66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102EB66:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035E50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EB72u; SPILL(); f_1022C10(c); RELOAD();
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EB79u; SPILL(); f_10288A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EB88u; SPILL(); f_102E969(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x102EB99u; SPILL(); f_102EBA2(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x102EBA1u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_102EBA2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102EBA2:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EBA9u; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102EBAB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102EBAB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1070688u)));
    goto L_102EBDD;
L_102EBB9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EBC3u; SPILL(); f_102F000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EBDA;
    goto L_102EBCA;
L_102EBCA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edi*2)));
    (void)sub32(eax, (uint32_t)0x3Du, &f);
    if (f.zf) goto L_102EBF3;
    goto L_102EBD5;
L_102EBD5:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_102EBF3;
    goto L_102EBDA;
L_102EBDA:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_102EBDD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EBB9;
    goto L_102EBE3;
L_102EBE3:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1070688u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
L_102EBF0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102EBF3:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1070688u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_102EBF0;
}

void f_102EC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102EC00:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_102EC5D;
    goto L_102EC11;
L_102EC11:
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_102EC1E;
    goto L_102EC15;
L_102EC15:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102EC15;
    goto L_102EC1E;
L_102EC1E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EC28u; SPILL(); f_1025136(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_102EC3B;
    goto L_102EC33;
L_102EC33:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EC3Au; SPILL(); f_10254FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102EC3B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102EC56;
    goto L_102EC41;
L_102EC41:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_102EC43:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EC49u; SPILL(); f_102F0BA(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + esi)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EC43;
    goto L_102EC56;
L_102EC56:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102EC5D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_102EC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102EC60:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_102EC8D;
    goto L_102EC75;
L_102EC75:
    esp -= 4; M32(esp) = 0x102EC7Au; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102EC85u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102ED0D;
L_102EC8D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_102ECFD;
    goto L_102EC98;
L_102EC98:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102ECA0u; SPILL(); f_102F2CA(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_102ECFD;
    goto L_102ECA8;
L_102ECA8:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_102ECFD;
    goto L_102ECAC;
L_102ECAC:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(edi + 0x2u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1070688u)));
    (void)sub32(eax, TL32((uint32_t)(0x107068Cu)), &f);
    if (!f.zf) goto L_102ECCF;
    goto L_102ECC5;
L_102ECC5:
    esp -= 4; M32(esp) = 0x102ECCAu; SPILL(); f_102EC00(c); RELOAD();
    TS32((uint32_t)(0x1070688u), (uint32_t)(eax));
L_102ECCF:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_102ED4B;
    goto L_102ECD3;
L_102ECD3:
    eax = (uint32_t)(TL32((uint32_t)(0x1070680u)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.zf) goto L_102ED10;
    goto L_102ECDD;
L_102ECDD:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102ED10;
    goto L_102ECE1;
L_102ECE1:
    esp -= 4; M32(esp) = 0x102ECE6u; SPILL(); f_102F272(c); RELOAD();
    TS32((uint32_t)(0x106FCC0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x102ECF0u; SPILL(); f_102F196(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_102ED4B;
    goto L_102ECF4;
L_102ECF4:
    esp -= 4; M32(esp) = 0x102ECF9u; SPILL(); f_102F10F(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102ED4B;
    goto L_102ECFD;
L_102ECFD:
    esp -= 4; M32(esp) = 0x102ED02u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_102ED08:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_102ED0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_102ED0D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_102ED10:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), esi, &f);
    if (!f.zf) goto L_102EED9;
    goto L_102ED19;
L_102ED19:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_102ED38;
    goto L_102ED1D;
L_102ED1D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102ED24u; SPILL(); f_10250F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1070680u), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102ED08;
    goto L_102ED2E;
L_102ED2E:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(0x1070688u)), esi, &f);
    if (!f.zf) goto L_102ED4B;
    goto L_102ED38;
L_102ED38:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102ED3Fu; SPILL(); f_10250F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1070688u), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102ED08;
    goto L_102ED49;
L_102ED49:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_102ED4B:
    ebx = (uint32_t)(TL32((uint32_t)(0x1070688u)));
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_102ED08;
    goto L_102ED55;
L_102ED55:
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x102ED65u; SPILL(); f_102EBAB(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_102EE6D;
    goto L_102ED70;
L_102ED70:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (f.zf) goto L_102EE6D;
    goto L_102ED78;
L_102ED78:
    esi = (uint32_t)((uint32_t)(ebx + edi*4));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102ED82u; SPILL(); f_101D843(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if (!f.zf) goto L_102EE3A;
    goto L_102ED8E;
L_102ED8E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_102ED98:
    esi = (uint32_t)(logic32(0, &f));
L_102ED9A:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.zf) goto L_102EE16;
    goto L_102ED9F;
L_102ED9F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EDABu; SPILL(); f_1029B79(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EDB4u; SPILL(); f_1025136(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_102EE16;
    goto L_102EDBC;
L_102EDBC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EDC7u; SPILL(); f_1029B79(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EDD1u; SPILL(); f_1029B94(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EEC1;
    goto L_102EDDC;
L_102EDDC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + eax*2));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030134u)); esp -= 4; M32(esp) = 0x102EDFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EE0F;
    goto L_102EE00;
L_102EE00:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0x102EE09u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_102EE0F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EE15u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102EE16:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), esi, &f);
    if (f.zf) goto L_102EE29;
    goto L_102EE1B;
L_102EE1B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EE23u; SPILL(); f_101D843(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_102EE29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_102ED0B;
L_102EE31:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    esi = (uint32_t)((uint32_t)(ebx + edi*4));
L_102EE3A:
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (!f.zf) goto L_102EE31;
    goto L_102EE3E;
L_102EE3E:
    (void)sub32(edi, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_102ED98;
    goto L_102EE4A;
L_102EE4A:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1070688u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EE58u; SPILL(); f_10251D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102ED98;
    goto L_102EE63;
L_102EE63:
    TS32((uint32_t)(0x1070688u), (uint32_t)(eax));
    goto L_102ED98;
L_102EE6D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), esi, &f);
    if (!f.zf) goto L_102EECB;
    goto L_102EE72;
L_102EE72:
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_102EE78;
    goto L_102EE76;
L_102EE76:
    edi = (uint32_t)(neg32(edi, &f));
L_102EE78:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_102ED08;
    goto L_102EE83;
L_102EE83:
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_102ED08;
    goto L_102EE8E;
L_102EE8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1070688u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EE9Cu; SPILL(); f_10251D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102ED08;
    goto L_102EEA7;
L_102EEA7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(0x1070688u), (uint32_t)(eax));
    goto L_102ED9A;
L_102EEC1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EECBu; SPILL(); f_1021C72(c); RELOAD();
L_102EECB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EED3u; SPILL(); f_101D843(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_102EED9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102ED0B;
}

void f_102EEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102EEE0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_102EEF7;
    goto L_102EEF0;
L_102EEF0:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102EFFD;
L_102EEF7:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102EF17;
    goto L_102EEFD;
L_102EEFD:
    esp -= 4; M32(esp) = 0x102EF02u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102EF0Du; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_102EFFD;
L_102EF17:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_102EF39;
    goto L_102EF1F;
L_102EF1F:
    esp -= 4; M32(esp) = 0x102EF24u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102EF2Fu; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_102EFFC;
L_102EF39:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(ebx, edi, &f);
    if ((f.cf || f.zf)) goto L_102EF58;
    goto L_102EF43;
L_102EF43:
    esp -= 4; M32(esp) = 0x102EF48u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102EF53u; SPILL(); f_1021CC4(c); RELOAD();
    goto L_102EFE7;
L_102EF58:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x102EF63u; SPILL(); f_101C296(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EFB7;
    goto L_102EF6D;
L_102EF6D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_102EF72:
    eax = (uint32_t)(TL16((uint32_t)(edx + esi)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_102EF88;
    goto L_102EF7B;
L_102EF7B:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_102EF88;
    goto L_102EF80;
L_102EF80:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    goto L_102EF8A;
L_102EF88:
    ecx = (uint32_t)(eax);
L_102EF8A:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_102EF9D;
    goto L_102EF92;
L_102EF92:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_102EF9D;
    goto L_102EF97;
L_102EF97:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_102EF9D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (f.zf) goto L_102EFAD;
    goto L_102EFA3;
L_102EFA3:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_102EFAD;
    goto L_102EFA8;
L_102EFA8:
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_102EF72;
    goto L_102EFAD;
L_102EFAD:
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, edx, &f));
    goto L_102EFEE;
L_102EFB7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102EFC8u; SPILL(); f_102F2F1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102EFEB;
    goto L_102EFCF;
L_102EFCF:
    esp -= 4; M32(esp) = 0x102EFD4u; SPILL(); f_1021D16(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    if (f.zf) goto L_102EFE7;
    goto L_102EFE0;
L_102EFE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102EFE7:
    eax = (uint32_t)(edi);
    goto L_102EFFB;
L_102EFEB:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_102EFEE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102EFFB;
    goto L_102EFF4;
L_102EFF4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102EFFB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_102EFFC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102EFFD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_102F000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F000:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1070334u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_102F0A4;
    goto L_102F013;
L_102F013:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102F033;
    goto L_102F019;
L_102F019:
    esp -= 4; M32(esp) = 0x102F01Eu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102F029u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_102F0B7;
L_102F033:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_102F019;
    goto L_102F03A;
L_102F03A:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f);
    if ((f.cf || f.zf)) goto L_102F058;
    goto L_102F044;
L_102F044:
    esp -= 4; M32(esp) = 0x102F049u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102F054u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_102F0B7;
L_102F058:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_102F05D:
    eax = (uint32_t)(TL16((uint32_t)(esi + ecx)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_102F073;
    goto L_102F066;
L_102F066:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_102F073;
    goto L_102F06B;
L_102F06B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    goto L_102F075;
L_102F073:
    edx = (uint32_t)(eax);
L_102F075:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_102F088;
    goto L_102F07D;
L_102F07D:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_102F088;
    goto L_102F082;
L_102F082:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_102F088:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    if (f.zf) goto L_102F09A;
    goto L_102F090;
L_102F090:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_102F09A;
    goto L_102F095;
L_102F095:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_102F05D;
    goto L_102F09A;
L_102F09A:
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    goto L_102F0B7;
L_102F0A4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F0B4u; SPILL(); f_102EEE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_102F0B7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F0BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F0BA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_102F0CB;
    goto L_102F0C7;
L_102F0C7:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102F10C;
L_102F0CB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F0D5u; SPILL(); f_1029B79(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F0E0u; SPILL(); f_102DE2C(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_102F108;
    goto L_102F0E9;
L_102F0E9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F0F3u; SPILL(); f_1029B94(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102F0FE;
    goto L_102F0FA;
L_102F0FA:
    eax = (uint32_t)(edi);
    goto L_102F10A;
L_102F0FE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F108u; SPILL(); f_1021C72(c); RELOAD();
L_102F108:
    eax = (uint32_t)(logic32(0, &f));
L_102F10A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102F10C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F10F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F10F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1070680u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102F17A;
    goto L_102F12A;
L_102F12A:
    edi = (uint32_t)(TL32((uint32_t)(0x1030074u)));
L_102F130:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x102F139u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102F181;
    goto L_102F140;
L_102F140:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F148u; SPILL(); f_1025136(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102F181;
    goto L_102F151;
L_102F151:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x102F15Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102F18B;
    goto L_102F161;
L_102F161:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F16Bu; SPILL(); f_102EC60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_102F186;
    goto L_102F171;
L_102F171:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_102F130;
    goto L_102F17A;
L_102F17A:
    eax = (uint32_t)(logic32(0, &f));
L_102F17C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_102F181:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102F17C;
L_102F186:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_102F181;
    goto L_102F18B;
L_102F18B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F193u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_102F181;
}

void f_102F196(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F196:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x106FCC0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_102F1C0;
    goto L_102F1A6;
L_102F1A6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102F24B;
L_102F1AE:
    (void)sub16(((uint16_t)eax), (uint16_t)0x3Du, &f);
    if (f.zf) goto L_102F1B5;
    goto L_102F1B4;
L_102F1B4:
    edi = (uint32_t)(inc32(edi, &f));
L_102F1B5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F1BBu; SPILL(); f_1029B79(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(esi + eax*2 + 0x2u));
L_102F1C0:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_102F1AE;
    goto L_102F1C8;
L_102F1C8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F1D2u; SPILL(); f_1025136(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1070688u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_102F1E5;
    goto L_102F1E0;
L_102F1E0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102F24A;
L_102F1E5:
    esi = (uint32_t)(TL32((uint32_t)(0x106FCC0u)));
    goto L_102F222;
L_102F1ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F1F3u; SPILL(); f_1029B79(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x3Du, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    if (f.zf) goto L_102F21F;
    goto L_102F1FD;
L_102F1FD:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F205u; SPILL(); f_1025136(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102F24E;
    goto L_102F20D;
L_102F20D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F215u; SPILL(); f_1029B94(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_102F265;
    goto L_102F21C;
L_102F21C:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
L_102F21F:
    esi = (uint32_t)((uint32_t)(esi + edi*2));
L_102F222:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_102F1ED;
    goto L_102F228;
L_102F228:
    { uint32_t v_ = TL32((uint32_t)(0x106FCC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F233u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(0x106FCC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x106FCC0u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(0x1070AE8u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
L_102F249:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102F24A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_102F24B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F24E:
    { uint32_t v_ = TL32((uint32_t)(0x1070688u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F259u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(0x1070688u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1070688u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102F249;
L_102F265:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F271u; SPILL(); f_1021C72(c); RELOAD();
    SPILL(); rt_int3(c, 0x102F271u);
    { SPILL(); f_102F272(c); return; }
}

void f_102F272(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F272:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103005Cu)); esp -= 4; M32(esp) = 0x102F27Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_102F287;
    goto L_102F283;
L_102F283:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F287:
    (void)sub16(TL16((uint32_t)(esi)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_102F29C;
    goto L_102F28C;
L_102F28C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_102F28C;
    goto L_102F294;
L_102F294:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_102F28C;
    goto L_102F29C;
L_102F29C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, esi, &f));
    ebx = (uint32_t)((uint32_t)(eax + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F2A9u; SPILL(); f_10250F1(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_102F2BD;
    goto L_102F2B0;
L_102F2B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030030u)); esp -= 4; M32(esp) = 0x102F2B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F2BD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F2C5u; SPILL(); f_101CC00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_102F2B0;
}

void f_102F2CA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F2CA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    goto L_102F2E0;
L_102F2D8:
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_102F2EF;
    goto L_102F2DD;
L_102F2DD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102F2E0:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_102F2D8;
    goto L_102F2E8;
L_102F2E8:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (f.zf) goto L_102F2EF;
    goto L_102F2ED;
L_102F2ED:
    eax = (uint32_t)(logic32(0, &f));
L_102F2EF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F2F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F2F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_102F30B;
    goto L_102F2FE;
L_102F2FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F307u; SPILL(); f_102F354(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
L_102F30B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_102F31D;
    goto L_102F312;
L_102F312:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F31Bu; SPILL(); f_102F354(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102F31D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_102F33B;
    goto L_102F321;
L_102F321:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102F33B;
    goto L_102F325;
L_102F325:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030050u)); esp -= 4; M32(esp) = 0x102F339u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_102F351;
L_102F33B:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    if (!f.zf) goto L_102F346;
    goto L_102F341;
L_102F341:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_102F351;
L_102F346:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
L_102F351:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F354(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F354:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_102F372;
    goto L_102F360;
L_102F360:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_102F363:
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_102F372;
    goto L_102F369;
L_102F369:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_102F363;
    goto L_102F372;
L_102F372:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F380;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F380:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F391u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035250u);
    goto L_101E8BF;
}

void f_102F3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F3A0;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F3A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F3B1u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035308u);
    goto L_101E8BF;
}

void f_102F3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F3C0;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F3C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F3D1u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x10353E8u);
    goto L_101E8BF;
}

void f_102F3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F3E0;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F3E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F3F1u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035468u);
    goto L_101E8BF;
}

void f_102F400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F400;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F400:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F411u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x10354C0u);
    goto L_101E8BF;
}

void f_102F420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F420;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F420:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F431u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035518u);
    goto L_101E8BF;
}

void f_102F440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F440;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F440:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F451u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035570u);
    goto L_101E8BF;
}

void f_102F460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F460;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F460:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F471u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x10355C8u);
    goto L_101E8BF;
}

void f_102F480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F480;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F480:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F491u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035620u);
    goto L_101E8BF;
}

void f_102F4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F4A0;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F4A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F4B1u; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035678u);
    goto L_101E8BF;
}

void f_102F4BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F4BB;
L_101E8BF:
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
    esp -= 4; M32(esp) = 0x101E8E5u; SPILL(); f_1027D3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F4BB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x102F4CCu; SPILL(); f_101C604(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1035BD8u);
    goto L_101E8BF;
}

void f_102F4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F4E0:
    { uint32_t v_ = 0x102FBB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F4EAu; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F4F0:
    ecx = (uint32_t)((uint32_t)0x103CE68u);
    esp -= 4; M32(esp) = 0x102F4FAu; SPILL(); f_1005610(c); RELOAD();
    { uint32_t v_ = 0x102FC20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F504u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102F510;
L_1005FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1005FCBu; SPILL(); f_1002C20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(0x103CED8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x103CED0u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(0x103CEDCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = -ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, MF64((uint32_t)(0x10309F0u)));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x103CEC8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x10309E8u)));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x103CEC0u)) = ST(0); fpop(c);
    MF64((uint32_t)(0x103CEB8u)) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F510:
    goto L_1005FC0;
}

void f_102F520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F520:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x103CEE8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_102F551;
    goto L_102F534;
L_102F534:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | eax), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F544u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F54Eu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F551:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030A7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F567u; SPILL(); f_1006C00(c); RELOAD();
    TS32((uint32_t)(0x103CEECu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F570:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x103CEE8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_102F5A1;
    goto L_102F584;
L_102F584:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | eax), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F594u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F59Eu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F5A1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030A84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F5B7u; SPILL(); f_1006C00(c); RELOAD();
    TS32((uint32_t)(0x103CEF0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F5C0:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x103CEE8u)));
    if (!f.zf) goto L_102F5EE;
    goto L_102F5D0;
L_102F5D0:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F5E1u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F5EBu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F5EE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1006AD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030A0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F607u; SPILL(); f_1006C00(c); RELOAD();
    TS32((uint32_t)(0x103CEF4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F610:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x103CEE8u)));
    if (!f.zf) goto L_102F63E;
    goto L_102F620;
L_102F620:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F631u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F63Bu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F63E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1006B10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030A14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F657u; SPILL(); f_1006C00(c); RELOAD();
    TS32((uint32_t)(0x103CEF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F660:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x103CEE8u)));
    if (!f.zf) goto L_102F68E;
    goto L_102F670;
L_102F670:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F681u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F68Bu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F68E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1006B50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030A8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F6A7u; SPILL(); f_1006C00(c); RELOAD();
    TS32((uint32_t)(0x103CEFCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFC080C0u);
    if (!f.zf) goto L_102F6E2;
    goto L_102F6C4;
L_102F6C4:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F6D5u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F6DFu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F6E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1006BC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030A20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x102F6FEu; SPILL(); f_1006C00(c); RELOAD();
    TS32((uint32_t)(0x103CF00u), (uint32_t)(eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F710:
    ecx = (uint32_t)((uint32_t)0x103CF04u);
    esp -= 4; M32(esp) = 0x102F71Au; SPILL(); f_100C340(c); RELOAD();
    { uint32_t v_ = 0x102FC80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F724u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F730:
    ecx = (uint32_t)((uint32_t)0x106C4D0u);
    esp -= 4; M32(esp) = 0x102F73Au; SPILL(); f_1008A80(c); RELOAD();
    { uint32_t v_ = 0x102FCC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F744u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F750:
    ecx = (uint32_t)((uint32_t)0x1044498u);
    esp -= 4; M32(esp) = 0x102F75Au; SPILL(); f_1008420(c); RELOAD();
    { uint32_t v_ = 0x102FC90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F764u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F770:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F779u; SPILL(); f_101AE40(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2400000u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106D250u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x102F78Au; SPILL(); f_101AE40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D254u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102F7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F7A0:
    { uint32_t v_ = 0x106D308u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030120u)); esp -= 4; M32(esp) = 0x102F7ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_102F7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F7B0:
    { uint32_t t_ = TL32((uint32_t)(0x103014Cu)); esp -= 4; M32(esp) = 0x102F7B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x106D3B0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_102F7CD;
    goto L_102F7C0;
L_102F7C0:
    { uint32_t v_ = 0x10311E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F7CAu; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F7CD:
    { uint32_t v_ = 0x102FD40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F7D7u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F7E0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x106D3B4u), (uint32_t)(eax));
    TS32((uint32_t)(0x106D3B8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102F7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F7F0:
    { uint32_t v_ = 0x1031208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F7FCu; SPILL(); f_100C090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x102F805u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x106D3BCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102F810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10313C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10313B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F821u; SPILL(); f_10049B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0x106D3C0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102F830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F830:
    { uint32_t t_ = TL32((uint32_t)(0x103014Cu)); esp -= 4; M32(esp) = 0x102F836u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x106D3C4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_102F84D;
    goto L_102F840;
L_102F840:
    { uint32_t v_ = 0x10311E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F84Au; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102F84D:
    { uint32_t v_ = 0x102FD20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F857u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F860:
    TS32((uint32_t)(0x106D3ECu), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_102F870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F870:
    TS32((uint32_t)(0x106D3F0u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_102F880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F880:
    TS32((uint32_t)(0x106D3F4u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_102F890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F890:
    TS32((uint32_t)(0x106D3F8u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_102F8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F8A0:
    TS32((uint32_t)(0x106D3FCu), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_102F8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F8B0:
    TS32((uint32_t)(0x106D400u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_102F8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F8C0:
    ecx = (uint32_t)((uint32_t)0x106D410u);
    esp -= 4; M32(esp) = 0x102F8CAu; SPILL(); f_100E100(c); RELOAD();
    { uint32_t v_ = 0x102FDA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F8D4u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F8E0:
    eax = (uint32_t)((uint32_t)0x106D430u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_102F8F7;
    goto L_102F8E9;
L_102F8E9:
    { uint32_t v_ = 0x1030AC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F8F3u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x102F8F6u);
L_102F8F7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x102FD70u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106D430u), (uint32_t)(eax));
    TS32((uint32_t)(0x106D434u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x102F90Du; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F91Du; SPILL(); f_101C584(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102F944;
    goto L_102F924;
L_102F924:
    TS32((uint32_t)(0x106D404u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    { uint32_t v_ = 0x102FDD0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x102F93Du; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102F944:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x102F957u; SPILL(); f_101F3CB(c); RELOAD();
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x103115Cu);
    esp -= 4; M32(esp) = 0x102F96Cu; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x102F96Cu);
    { SPILL(); rt_call(c, 0x102F96Du); return; }
}

void f_102F970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F970:
    eax = (uint32_t)((uint32_t)0x106D438u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_102F987;
    goto L_102F979;
L_102F979:
    { uint32_t v_ = 0x1030AC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F983u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x102F986u);
L_102F987:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x102FD60u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106D438u), (uint32_t)(eax));
    TS32((uint32_t)(0x106D43Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x102F99Du; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F9A0:
    { uint32_t v_ = 0x106D458u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030120u)); esp -= 4; M32(esp) = 0x102F9ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x102FE20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F9B5u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F9C0:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030120u)); esp -= 4; M32(esp) = 0x102F9CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x102FE30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F9D5u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102F9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102F9E0:
    ecx = (uint32_t)((uint32_t)0x106E018u);
    esp -= 4; M32(esp) = 0x102F9EAu; SPILL(); f_1015BC0(c); RELOAD();
    { uint32_t v_ = 0x102FE60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102F9F4u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FA0Du; SPILL(); f_101C584(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102FA50;
    goto L_102FA14;
L_102FA14:
    TS32((uint32_t)(0x106F9ECu), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106F9ECu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106F9ECu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x106F9ECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ecx + 0x20u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(0x106F9ECu)));
    { uint32_t v_ = 0x102FEC0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x21u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x102FA49u; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102FA50:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x102FA63u; SPILL(); f_101F3CB(c); RELOAD();
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x103115Cu);
    esp -= 4; M32(esp) = 0x102FA78u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x102FA78u);
    { SPILL(); rt_call(c, 0x102FA79u); return; }
}

void f_102FA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FA80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FA8Du; SPILL(); f_101C584(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102FAD0;
    goto L_102FA94;
L_102FA94:
    TS32((uint32_t)(0x106F9FCu), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106F9FCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106F9FCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x106F9FCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(0x106F9FCu)));
    { uint32_t v_ = 0x102FEF0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x15u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x102FAC9u; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102FAD0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x102FAE3u; SPILL(); f_101F3CB(c); RELOAD();
    { uint32_t v_ = 0x1035274u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x103115Cu);
    esp -= 4; M32(esp) = 0x102FAF8u; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x102FAF8u);
    { SPILL(); rt_call(c, 0x102FAF9u); return; }
}

void f_102FB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FB00:
    { uint32_t v_ = 0x102FE80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FB0Au; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FB10:
    eax = (uint32_t)((uint32_t)0x106FA18u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_102FB27;
    goto L_102FB19;
L_102FB19:
    { uint32_t v_ = 0x1030AC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FB23u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x102FB26u);
L_102FB27:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x102FE50u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106FA18u), (uint32_t)(eax));
    TS32((uint32_t)(0x106FA1Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x102FB3Du; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FB40:
    { uint32_t v_ = 0x102FE40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FB4Au; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FB50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103269Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1032690u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FB61u; SPILL(); f_10049B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0x106FA20u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102FB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FB70:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x106FA70u), (uint32_t)(eax));
    TS32((uint32_t)(0x106FA74u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102FB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FB80:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x106FC3Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x106FC40u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102FB8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FB8D:
    ecx = (uint32_t)((uint32_t)0x1070AA8u);
    esp -= 4; M32(esp) = 0x102FB97u; SPILL(); f_102E84E(c); RELOAD();
    { uint32_t v_ = 0x102FF32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FBA1u; SPILL(); f_101D5FD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FBB0:
    ecx = (uint32_t)((uint32_t)0x103B088u);
    { SPILL(); f_10022F0(c); return; }
}

void f_102FBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FBC0:
    eax = (uint32_t)(TL32((uint32_t)(0x103CD40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102FC10;
    goto L_102FBCC;
L_102FBCC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10306E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FBE1u; SPILL(); f_101C613(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300ECu)); esp -= 4; M32(esp) = 0x102FBEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FBF5u; SPILL(); f_101C1FF(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_102FC07;
    goto L_102FC00;
L_102FC00:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FC07u; SPILL(); f_10048D0(c); RELOAD();
L_102FC07:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FC0Du; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102FC10:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FC20:
    { uint32_t v_ = 0x103CE28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FC2Au; SPILL(); f_1004AE0(c); RELOAD();
    { uint32_t v_ = 0x103CDF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FC34u; SPILL(); f_1004AE0(c); RELOAD();
    { uint32_t v_ = 0x103CD48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FC3Eu; SPILL(); f_1004AE0(c); RELOAD();
    { uint32_t v_ = 0x103CDB8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FC48u; SPILL(); f_1004AE0(c); RELOAD();
    { uint32_t v_ = 0x103CD80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FC52u; SPILL(); f_1004AE0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_102FC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FC60:
    eax = (uint32_t)(TL32((uint32_t)(0x1043F14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x103CEE4u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x102FC72u; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102FC80;
L_100C370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_100C381;
    goto L_100C37A;
L_100C37A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030150u)); esp -= 4; M32(esp) = 0x100C381u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100C381:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102FC80:
    ecx = (uint32_t)((uint32_t)0x103CF04u);
    goto L_100C370;
}

void f_102FC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FC90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106C498u);
    esp -= 4; M32(esp) = 0x102FC9Cu; SPILL(); f_10073C0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x13FFu);
    esi = (uint32_t)((uint32_t)0x106C4A0u);
L_102FCA6:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x102FCB0u; SPILL(); f_10073C0(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_102FCA6;
    goto L_102FCB3;
L_102FCB3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FCC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x106D220u);
    edi = (uint32_t)((uint32_t)0x29u);
    esp = (uint32_t)((uint32_t)(esp));
L_102FCD0:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x102FCDAu; SPILL(); f_10073C0(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_102FCD0;
    goto L_102FCDD;
L_102FCDD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FCE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FCE0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x106D384u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102FD1C;
    goto L_102FCEB;
L_102FCEB:
    (void)sub8(TL8((uint32_t)(0x106D385u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102FD03;
    goto L_102FCF3;
L_102FCF3:
    eax = (uint32_t)(TL32((uint32_t)(0x106D380u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102FD03;
    goto L_102FCFC;
L_102FCFC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300ECu)); esp -= 4; M32(esp) = 0x102FD03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_102FD03:
    TS32((uint32_t)(0x106D378u), (uint32_t)(ebx));
    TS32((uint32_t)(0x106D380u), (uint32_t)(ebx));
    TS32((uint32_t)(0x106D37Cu), (uint32_t)(ebx));
    TS16((uint32_t)(0x106D384u), (uint16_t)(((uint16_t)ebx)));
L_102FD1C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FD20:
    eax = (uint32_t)(TL32((uint32_t)(0x106D3C4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102FD31;
    goto L_102FD2A;
L_102FD2A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030150u)); esp -= 4; M32(esp) = 0x102FD31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_102FD31:
    TS32((uint32_t)(0x106D3C4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp += 4; SPILL(); return;
}

void f_102FD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FD40:
    eax = (uint32_t)(TL32((uint32_t)(0x106D3B0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102FD51;
    goto L_102FD4A;
L_102FD4A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030150u)); esp -= 4; M32(esp) = 0x102FD51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_102FD51:
    TS32((uint32_t)(0x106D3B0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp += 4; SPILL(); return;
}

void f_102FD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FD60:
    ecx = (uint32_t)((uint32_t)0x106D438u);
    { SPILL(); f_10073C0(c); return; }
}

void f_102FD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FD70:
    ecx = (uint32_t)((uint32_t)0x106D430u);
    esp -= 4; M32(esp) = 0x102FD7Au; SPILL(); f_10073C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102FD92;
    goto L_102FD7E;
L_102FD7E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_102FD80:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FD88u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_102FD80;
    goto L_102FD91;
L_102FD91:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102FD92:
    ecx = (uint32_t)((uint32_t)0x106D430u);
    { SPILL(); f_10073C0(c); return; }
}

void f_102FDA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FDA0:
    ecx = (uint32_t)((uint32_t)0x106D410u);
    esp -= 4; M32(esp) = 0x102FDAAu; SPILL(); f_100E7D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D410u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FDB5u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)0x106D428u);
    { SPILL(); f_10073C0(c); return; }
}

void f_102FDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FDD0:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    TS32((uint32_t)(0x106D408u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_102FE10;
    goto L_102FDF7;
L_102FDF7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_102FDF8:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FE00u; SPILL(); f_101C1FF(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_102FDF8;
    goto L_102FE0F;
L_102FE0F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102FE10:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FE16u; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FE20:
    { uint32_t v_ = 0x106D458u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030160u)); esp -= 4; M32(esp) = 0x102FE2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_102FE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FE30:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030160u)); esp -= 4; M32(esp) = 0x102FE3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_102FE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FE40:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FE47u; SPILL(); f_10154C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FE50:
    ecx = (uint32_t)((uint32_t)0x106FA18u);
    { SPILL(); f_10073C0(c); return; }
}

void f_102FE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FE60:
    ecx = (uint32_t)((uint32_t)0x106E018u);
    esp -= 4; M32(esp) = 0x102FE6Au; SPILL(); f_10150D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x106F050u);
    { SPILL(); f_100AB10(c); return; }
}

void f_102FE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FE80:
    eax = (uint32_t)(TL32((uint32_t)(0x106FA08u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102FE92;
    goto L_102FE89;
L_102FE89:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FE8Fu; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_102FE92:
    TS32((uint32_t)(0x106FA08u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x106FA0Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x106FA10u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_102FEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106F9ECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9E8u);
    esp -= 4; M32(esp) = 0x102FEDBu; SPILL(); f_10173B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106F9ECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FEE7u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102FEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106F9FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106F9F8u);
    esp -= 4; M32(esp) = 0x102FF0Bu; SPILL(); f_1017450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106F9FCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102FF17u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102FF1E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102FF1E;
L_101F3AD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101F3C1;
    goto L_101F3B8;
L_101F3B8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101F3C0u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_101F3C1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101F427:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x10328D8u));
    goto L_101F3AD;
L_102FF1E:
    TS32((uint32_t)(0x106FC7Cu), (uint32_t)((uint32_t)0x103115Cu));
    ecx = (uint32_t)((uint32_t)0x106FC7Cu);
    goto L_101F427;
}

void f_102FF32(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102FF32;
L_102E87F:
    { uint32_t v_ = 0x103CC8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301D4u)); esp -= 4; M32(esp) = 0x102E88Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_102E8A7;
    goto L_102E88E;
L_102E88E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1070A48u);
L_102E894:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102E89Au; SPILL(); f_102E8F7(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, (uint32_t)0x1070AA8u, &f);
    if ((f.sf != f.of)) goto L_102E894;
    goto L_102E8A6;
L_102E8A6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_102E8A7:
    esp += 4; SPILL(); return;
L_102FF32:
    ecx = (uint32_t)((uint32_t)0x1070AA8u);
    goto L_102E87F;
}


#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A402D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A402D9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A402F0u; SPILL(); f_1A3FD30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A404A5;
    goto L_1A402F9;
L_1A402F9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.zf) goto L_1A4045A;
    goto L_1A40302;
L_1A40302:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edx, TL32((uint32_t)(0x1A51CE8u)), &f);
    if (!f.zf) goto L_1A4031D;
    goto L_1A40311;
L_1A40311:
    (void)sub32(edx, TL32((uint32_t)(0x1A51CF4u)), &f);
    if (f.zf) goto L_1A40435;
    goto L_1A4031D;
L_1A4031D:
    (void)sub32(TL32((uint32_t)(0x1A556ECu)), esi, &f);
    if (f.zf) goto L_1A403E1;
    goto L_1A40329;
L_1A40329:
    eax = (uint32_t)(TL16((uint32_t)(0x1A556E6u)));
    ecx = (uint32_t)(TL16((uint32_t)(0x1A556E0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1A556E4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1A556E2u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub16(TL16((uint32_t)(0x1A556D8u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A40366;
    goto L_1A40351;
L_1A40351:
    eax = (uint32_t)(TL16((uint32_t)(0x1A556DCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1A556DEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1A40372;
L_1A40366:
    eax = (uint32_t)(TL16((uint32_t)(0x1A556DEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A40372:
    eax = (uint32_t)(TL16((uint32_t)(0x1A556DAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4037Fu; SPILL(); f_1A400E2(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(0x1A55692u)));
    ecx = (uint32_t)(TL16((uint32_t)(0x1A5568Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1A55690u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1A5568Eu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub16(TL16((uint32_t)(0x1A55684u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A403C1;
    goto L_1A403AA;
L_1A403AA:
    eax = (uint32_t)(TL16((uint32_t)(0x1A55688u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1A5568Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1A403CF;
L_1A403C1:
    eax = (uint32_t)(TL16((uint32_t)(0x1A5568Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A403CF:
    eax = (uint32_t)(TL16((uint32_t)(0x1A55686u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A403DCu; SPILL(); f_1A400E2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_1A40435;
L_1A403E1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xBu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x6Bu, &f);
    if ((f.sf == f.of)) goto L_1A40409;
    goto L_1A403F6;
L_1A403F6:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xAu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x5u);
L_1A40409:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A4041Au; SPILL(); f_1A400E2(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A40432u; SPILL(); f_1A400E2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
L_1A40435:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A51CECu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1A51CF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A4045D;
    goto L_1A40447;
L_1A40447:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A4046D;
    goto L_1A4044B;
L_1A4044B:
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A4046D;
    goto L_1A4044F;
L_1A4044F:
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A40471;
    goto L_1A40453;
L_1A40453:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1A40471;
    goto L_1A40457;
L_1A40457:
    eax = (uint32_t)(ebx);
L_1A40459:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A4045A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A4045D:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1A40457;
    goto L_1A40461;
L_1A40461:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A40457;
    goto L_1A40465;
L_1A40465:
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A40471;
    goto L_1A40469;
L_1A40469:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A40471;
    goto L_1A4046D;
L_1A4046D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A40459;
L_1A40471:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3E8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1A40496;
    goto L_1A40489;
L_1A40489:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, TL32((uint32_t)(0x1A51CF0u)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    goto L_1A404A1;
L_1A40496:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, TL32((uint32_t)(0x1A51CFCu)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
L_1A404A1:
    eax = (uint32_t)(ecx);
    goto L_1A40459;
L_1A404A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A404AFu; SPILL(); f_1A33DB6(c); RELOAD();
    SPILL(); rt_int3(c, 0x1A404AFu);
    { SPILL(); f_1A404B0(c); return; }
}

void f_1A404B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A404B0:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D610u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A404BCu; SPILL(); f_1A37F60(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x1A556F4u)), esi, &f);
    if (!f.zf) goto L_1A404F0;
    goto L_1A404C6;
L_1A404C6:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A404CDu; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(0x1A556F4u)), esi, &f);
    if (!f.zf) goto L_1A404E4;
    goto L_1A404D9;
L_1A404D9:
    esp -= 4; M32(esp) = 0x1A404DEu; SPILL(); f_1A3FDCF(c); RELOAD();
    TS32((uint32_t)(0x1A556F4u), (uint32_t)(inc32(TL32((uint32_t)(0x1A556F4u)), &f)));
L_1A404E4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A404F0u; SPILL(); f_1A404F6(c); RELOAD();
L_1A404F0:
    esp -= 4; M32(esp) = 0x1A404F5u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A404F6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A404F6:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A404FDu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A404FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A404FF:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D630u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4050Bu; SPILL(); f_1A37F60(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40512u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1A4051Fu; SPILL(); f_1A402D9(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A4052Eu; SPILL(); f_1A40537(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1A40536u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A40537(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40537:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4053Eu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A40540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40540:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A40568;
    goto L_1A40552;
L_1A40552:
    esp -= 4; M32(esp) = 0x1A40557u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A40561u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A4067D;
L_1A40568:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40576u; SPILL(); f_1A31670(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A40591;
    goto L_1A40580;
L_1A40580:
    esp -= 4; M32(esp) = 0x1A40585u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A4058Fu; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A405A5;
L_1A40591:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(ecx, (uint32_t)0xFFFF5740u, &f);
    if ((f.sf == f.of)) goto L_1A405AC;
    goto L_1A4059B;
L_1A4059B:
    esp -= 4; M32(esp) = 0x1A405A0u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A405A5:
    eax = (uint32_t)(esi);
    goto L_1A4067C;
L_1A405AC:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x7861F80u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xF879E080u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)((uint32_t)(eax*4 + 0x46u));
    eax = (uint32_t)((uint32_t)0x1E13380u);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A405F0;
    goto L_1A405D1;
L_1A405D1:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A405F0;
    goto L_1A405D8;
L_1A405D8:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x1E28500u);
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A405E9;
    goto L_1A405E4;
L_1A405E4:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    goto L_1A405F0;
L_1A405E9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
L_1A405F0:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)((uint32_t)0x15180u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edi = (uint32_t)((uint32_t)0x1A51C80u);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFFEAE80u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A40618;
    goto L_1A40613;
L_1A40613:
    edi = (uint32_t)((uint32_t)0x1A51CB4u);
L_1A40618:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1A4062E;
    goto L_1A40623;
L_1A40623:
    ebx = (uint32_t)(eax);
L_1A40625:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(TL32((uint32_t)(edi + edx*4)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A40625;
    goto L_1A4062B;
L_1A4062B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1A4062E:
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + edx*4)), &f));
    edi = (uint32_t)((uint32_t)0x15180u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0xE10u);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFFFF1F0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
L_1A4067C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A4067D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A40680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40680:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1A406A6u; SPILL(); f_1A339C6(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A406BEu; SPILL(); f_1A3F646(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A406CBu; SPILL(); f_1A4316B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1A406FF;
    goto L_1A406D4;
L_1A406D4:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A406EA;
    goto L_1A406D9;
L_1A406D9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A406E5;
    goto L_1A406DE;
L_1A406DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A406E5:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_1A406E7:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1A40719;
L_1A406EA:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1A4070B;
    goto L_1A406EF;
L_1A406EF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A406FB;
    goto L_1A406F4;
L_1A406F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A406FB:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1A406E7;
L_1A406FF:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A406EF;
    goto L_1A40705;
L_1A40705:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A406D9;
    goto L_1A4070B;
L_1A4070B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A40717;
    goto L_1A40710;
L_1A40710:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A40717:
    eax = (uint32_t)(logic32(0, &f));
L_1A40719:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A40726u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A40728(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40728:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1A4074Eu; SPILL(); f_1A339C6(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40766u; SPILL(); f_1A3F646(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40773u; SPILL(); f_1A436BC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1A407A7;
    goto L_1A4077C;
L_1A4077C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A40792;
    goto L_1A40781;
L_1A40781:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A4078D;
    goto L_1A40786;
L_1A40786:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A4078D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_1A4078F:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1A407C1;
L_1A40792:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1A407B3;
    goto L_1A40797;
L_1A40797:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A407A3;
    goto L_1A4079C;
L_1A4079C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A407A3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_1A4078F;
L_1A407A7:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A40797;
    goto L_1A407AD;
L_1A407AD:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A40781;
    goto L_1A407B3;
L_1A407B3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A407BF;
    goto L_1A407B8;
L_1A407B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A407BF:
    eax = (uint32_t)(logic32(0, &f));
L_1A407C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A407CEu; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A407D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A407D0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1A407FC;
    goto L_1A407E6;
L_1A407E6:
    esp -= 4; M32(esp) = 0x1A407EBu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A407F0:
    esp -= 4; M32(esp) = 0x1A407F5u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A4087F;
L_1A407FC:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_1A407E6;
    goto L_1A40801;
L_1A40801:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A4080C;
    goto L_1A4080A;
L_1A4080A:
    eax = (uint32_t)(edx);
L_1A4080C:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_1A40820;
    goto L_1A40812;
L_1A40812:
    esp -= 4; M32(esp) = 0x1A40817u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1A407F0;
L_1A40820:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A40847;
    goto L_1A4082D;
L_1A4082D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A40839;
    goto L_1A40833;
L_1A40833:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_1A4083C;
L_1A40839:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A4083C:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A4082D;
    goto L_1A40844;
L_1A40844:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1A40847:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A40860;
    goto L_1A4084E;
L_1A4084E:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_1A40860;
    goto L_1A40853;
L_1A40853:
    goto L_1A40858;
L_1A40855:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_1A40858:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_1A40855;
    goto L_1A4085E;
L_1A4085E:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_1A40860:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_1A4086A;
    goto L_1A40865;
L_1A40865:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_1A4087C;
L_1A4086A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40870u; SPILL(); f_1A384A0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40879u; SPILL(); f_1A343D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1A4087C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A4087F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A40883(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40883:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x7FFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)0x80000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A408D3;
    goto L_1A408C0;
L_1A408C0:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A408CC;
    goto L_1A408C4;
L_1A408C4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_1A408F4;
L_1A408CC:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_1A408F7;
L_1A408D3:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1A408EB;
    goto L_1A408D9;
L_1A408D9:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1A408EB;
    goto L_1A408DD;
L_1A408DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_1A4092D;
L_1A408EB:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A408F4:
    edi = (uint32_t)(((uint16_t)ebx));
L_1A408F7:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_1A4091F;
L_1A4090C:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_1A4091F:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_1A4090C;
    goto L_1A40928;
L_1A40928:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_1A4092D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A40936(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40936:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40961u; SPILL(); f_1A40883(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)(esp);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M16(edi) = M16(esi); esi += (c->df ? -2 : 2); edi += (c->df ? -2 : 2);
    esp -= 4; M32(esp) = 0x1A4097Cu; SPILL(); f_1A43DF1(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4099Cu; SPILL(); f_1A38888(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A409B7;
    goto L_1A409A3;
L_1A409A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A409B5u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A409B7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A409C3u; SPILL(); f_1A33DB6(c); RELOAD();
    SPILL(); rt_int3(c, 0x1A409C3u);
    { SPILL(); rt_call(c, 0x1A409C4u); return; }
}

void f_1A409D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A409D0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_1A409F4;
    goto L_1A409DF;
L_1A409DF:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_1A409F4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_1A40A10;
    goto L_1A409FC;
L_1A409FC:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_1A40A10:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_1A40A3C;
    goto L_1A40A14;
L_1A40A14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_1A40A83;
L_1A40A3C:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1A40A4A:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_1A40A4A;
    goto L_1A40A56;
L_1A40A56:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_1A40A78;
    goto L_1A40A6A;
L_1A40A6A:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A40A78;
    goto L_1A40A70;
L_1A40A70:
    if (f.cf) goto L_1A40A81;
    goto L_1A40A72;
L_1A40A72:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_1A40A81;
    goto L_1A40A78;
L_1A40A78:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_1A40A81:
    ebx = (uint32_t)(logic32(0, &f));
L_1A40A83:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_1A40A95;
    goto L_1A40A8E;
L_1A40A8E:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_1A40A95:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A40AA9;
    goto L_1A40AA2;
L_1A40AA2:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_1A40AA9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A40AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40AB0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_1A40ACA;
    goto L_1A40AB5;
L_1A40AB5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_1A40AC0;
    goto L_1A40ABA;
L_1A40ABA:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_1A40AC0:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_1A40ACA:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A40ACF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40ACF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40AD6u; SPILL(); f_1A3886A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A40AD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40AD8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF7FFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFCF0FCE0u), &f);
    if (f.zf) goto L_1A40B1A;
    goto L_1A40AF6;
L_1A40AF6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A40B07;
    goto L_1A40AFA;
L_1A40AFA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40B03u; SPILL(); f_1A44817(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1A40B07:
    esp -= 4; M32(esp) = 0x1A40B0Cu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A40B16u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A40B34;
L_1A40B1A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A40B2B;
    goto L_1A40B22;
L_1A40B22:
    esp -= 4; M32(esp) = 0x1A40B27u; SPILL(); f_1A44817(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1A40B30;
L_1A40B2B:
    esp -= 4; M32(esp) = 0x1A40B30u; SPILL(); f_1A44817(c); RELOAD();
L_1A40B30:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_1A40B34:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A40B37(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40B37:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1A55738u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A5573Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A55740u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A55744u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A40B55(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40B55:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A4AA2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A40B64:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1A40B78;
    goto L_1A40B69;
L_1A40B69:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1A40B64;
    goto L_1A40B78;
L_1A40B78:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1A40B88;
    goto L_1A40B83;
L_1A40B83:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1A40B8A;
    goto L_1A40B88;
L_1A40B88:
    eax = (uint32_t)(logic32(0, &f));
L_1A40B8A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A40B8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40B8C:
    { uint32_t v_ = TL32((uint32_t)(0x1A55740u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46130u)); esp -= 4; M32(esp) = 0x1A40B98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1A40B99(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40B99:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D650u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40BA5u; SPILL(); f_1A37F60(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A40C00;
    goto L_1A40BB5;
L_1A40BB5:
    if (f.zf) goto L_1A40BCC;
    goto L_1A40BB7;
L_1A40BB7:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1A40BE2;
    goto L_1A40BC0;
L_1A40BC0:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1A40BCC;
    goto L_1A40BC4;
L_1A40BC4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1A40C21;
    goto L_1A40BC8;
L_1A40BC8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_1A40C0F;
    goto L_1A40BCC;
L_1A40BCC:
    esp -= 4; M32(esp) = 0x1A40BD1u; SPILL(); f_1A3C897(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A40BEE;
    goto L_1A40BDA;
L_1A40BDA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A40D36;
L_1A40BE2:
    esi = (uint32_t)((uint32_t)0x1A55738u);
    eax = (uint32_t)(TL32((uint32_t)(0x1A55738u)));
    goto L_1A40C43;
L_1A40BEE:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A40BF8u; SPILL(); f_1A40B55(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_1A40C51;
L_1A40C00:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_1A40C39;
    goto L_1A40C07;
L_1A40C07:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1A40C2D;
    goto L_1A40C0C;
L_1A40C0C:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A40C21;
    goto L_1A40C0F;
L_1A40C0F:
    esp -= 4; M32(esp) = 0x1A40C14u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A40C1Fu; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A40BDA;
L_1A40C21:
    esi = (uint32_t)((uint32_t)0x1A55740u);
    eax = (uint32_t)(TL32((uint32_t)(0x1A55740u)));
    goto L_1A40C43;
L_1A40C2D:
    esi = (uint32_t)((uint32_t)0x1A5573Cu);
    eax = (uint32_t)(TL32((uint32_t)(0x1A5573Cu)));
    goto L_1A40C43;
L_1A40C39:
    esi = (uint32_t)((uint32_t)0x1A55744u);
    eax = (uint32_t)(TL32((uint32_t)(0x1A55744u)));
L_1A40C43:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46130u)); esp -= 4; M32(esp) = 0x1A40C51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A40C51:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A40D36;
    goto L_1A40C60;
L_1A40C60:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_1A40C6C;
    goto L_1A40C65;
L_1A40C65:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40C6Cu; SPILL(); f_1A38845(c); RELOAD();
L_1A40C6C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_1A40C78;
    goto L_1A40C71;
L_1A40C71:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40C77u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A40C78:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_1A40C8C;
    goto L_1A40C82;
L_1A40C82:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_1A40C8C;
    goto L_1A40C87;
L_1A40C87:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1A40CA7;
    goto L_1A40C8C;
L_1A40C8C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1A40CD8;
    goto L_1A40C9A;
L_1A40C9A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_1A40CA7:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1A40CD8;
    goto L_1A40CAC;
L_1A40CAC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A4AA20u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_1A40CB5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A4AA24u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x1A4AA20u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_1A40CDF;
    goto L_1A40CC6;
L_1A40CC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_1A40CB5;
L_1A40CD8:
    esp -= 4; M32(esp) = 0x1A40CDDu; SPILL(); f_1A3C760(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1A40CDF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A40CEBu; SPILL(); f_1A40D00(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1A40D0F;
    goto L_1A40CF0;
L_1A40CF0:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x1A40CF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A40D13;
L_1A40D0F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x1A40D13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A40D13:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_1A40D23;
    goto L_1A40D19;
L_1A40D19:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_1A40D23;
    goto L_1A40D1E;
L_1A40D1E:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1A40D34;
    goto L_1A40D23;
L_1A40D23:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1A40D34;
    goto L_1A40D2E;
L_1A40D2E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_1A40D34:
    eax = (uint32_t)(logic32(0, &f));
L_1A40D36:
    esp -= 4; M32(esp) = 0x1A40D3Bu; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A40CFA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40CFA:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A40D0E;
    goto L_1A40D06;
L_1A40D06:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40D0Du; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A40D0E:
    esp += 4; SPILL(); return;
}

void f_1A40D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40D00:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A40D0E;
    goto L_1A40D06;
L_1A40D06:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A40D0Du; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A40D0E:
    esp += 4; SPILL(); return;
}

void f_1A40D3C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40D3C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A40D62u; SPILL(); f_1A3C760(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    (void)sub32(TL32((uint32_t)(0x1A5574Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1A40DEF;
    goto L_1A40D72;
L_1A40D72:
    { uint32_t v_ = 0x1A4B1F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46024u)); esp -= 4; M32(esp) = 0x1A40D7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A40E97;
    goto L_1A40D87;
L_1A40D87:
    edi = (uint32_t)(TL32((uint32_t)(0x1A46118u)));
    { uint32_t v_ = 0x1A4B1E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A40D95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40E97;
    goto L_1A40D9D;
L_1A40D9D:
    esi = (uint32_t)(TL32((uint32_t)(0x1A46134u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40DA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A4B1D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A5574Cu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A40DB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40DB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A4B1C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A55750u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A40DC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40DC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A4B1A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A55754u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A40DD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40DD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A5575Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40DEF;
    goto L_1A40DDF;
L_1A40DDF:
    { uint32_t v_ = 0x1A4B18Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A40DE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40DEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A55758u), (uint32_t)(eax));
L_1A40DEF:
    eax = (uint32_t)(TL32((uint32_t)(0x1A55758u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x1A46130u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A40E48;
    goto L_1A40E01;
L_1A40E01:
    (void)sub32(TL32((uint32_t)(0x1A5575Cu)), ecx, &f);
    if (f.zf) goto L_1A40E48;
    goto L_1A40E09;
L_1A40E09:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40E0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1A5575Cu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40E16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A40E48;
    goto L_1A40E1C;
L_1A40E1C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A40E48;
    goto L_1A40E20;
L_1A40E20:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A40E22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40E3F;
    goto L_1A40E26;
L_1A40E26:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A40E35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40E3F;
    goto L_1A40E39;
L_1A40E39:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A40E48;
    goto L_1A40E3F;
L_1A40E3F:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | (uint32_t)0x200000u), &f));
    goto L_1A40E7B;
L_1A40E48:
    eax = (uint32_t)(TL32((uint32_t)(0x1A55750u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_1A40E7B;
    goto L_1A40E52;
L_1A40E52:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40E55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40E7B;
    goto L_1A40E59;
L_1A40E59:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A40E5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40E7B;
    goto L_1A40E62;
L_1A40E62:
    eax = (uint32_t)(TL32((uint32_t)(0x1A55754u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_1A40E7B;
    goto L_1A40E6C;
L_1A40E6C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40E6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40E7B;
    goto L_1A40E73;
L_1A40E73:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A40E78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_1A40E7B:
    { uint32_t v_ = TL32((uint32_t)(0x1A5574Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A40E83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A40E97;
    goto L_1A40E87;
L_1A40E87:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A40E95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A40E99;
L_1A40E97:
    eax = (uint32_t)(logic32(0, &f));
L_1A40E99:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A40EA6u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A40EA8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40EA8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A40EBD;
    goto L_1A40EB6;
L_1A40EB6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A40ED2;
    goto L_1A40EBD;
L_1A40EBD:
    esp -= 4; M32(esp) = 0x1A40EC2u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A40EC7:
    esp -= 4; M32(esp) = 0x1A40ECCu; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
L_1A40ECE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A40ED2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A40EE0;
    goto L_1A40ED9;
L_1A40ED9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1A40EBD;
L_1A40EE0:
    edx = (uint32_t)(esi);
L_1A40EE2:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1A40EEE;
    goto L_1A40EE8;
L_1A40EE8:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A40EE2;
    goto L_1A40EEE;
L_1A40EEE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A40ED9;
    goto L_1A40EF2;
L_1A40EF2:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_1A40EF4:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(edx + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_1A40F06;
    goto L_1A40F03;
L_1A40F03:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A40EF4;
    goto L_1A40F06;
L_1A40F06:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A40ECE;
    goto L_1A40F0C;
L_1A40F0C:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1A40F14u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1A40EC7;
}

void f_1A40F1D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40F1D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A40F3F;
    goto L_1A40F2F;
L_1A40F2F:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A40F43;
    goto L_1A40F33;
L_1A40F33:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (!f.zf) goto L_1A40F4A;
    goto L_1A40F38;
L_1A40F38:
    eax = (uint32_t)(logic32(0, &f));
L_1A40F3A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A40F3F:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A40F4A;
    goto L_1A40F43;
L_1A40F43:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A40F5D;
    goto L_1A40F4A;
L_1A40F4A:
    esp -= 4; M32(esp) = 0x1A40F4Fu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A40F54:
    esp -= 4; M32(esp) = 0x1A40F59u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A40F3A;
L_1A40F5D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A40F68;
    goto L_1A40F61;
L_1A40F61:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1A40F38;
L_1A40F68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A40F76;
    goto L_1A40F6F;
L_1A40F6F:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1A40F4A;
L_1A40F76:
    eax = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A40F95;
    goto L_1A40F7D;
L_1A40F7D:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_1A40F81:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(esi + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_1A40FB7;
    goto L_1A40F90;
L_1A40F90:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A40F81;
    goto L_1A40F93;
L_1A40F93:
    goto L_1A40FB7;
L_1A40F95:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_1A40F99:
    ecx = (uint32_t)(TL16((uint32_t)(esi + eax)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_1A40FAE;
    goto L_1A40FA8;
L_1A40FA8:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_1A40FAE;
    goto L_1A40FAB;
L_1A40FAB:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1A40F99;
    goto L_1A40FAE;
L_1A40FAE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A40FB7;
    goto L_1A40FB2;
L_1A40FB2:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_1A40FB7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A40F38;
    goto L_1A40FBF;
L_1A40FBF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A40FD6;
    goto L_1A40FC6;
L_1A40FC6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1A40F3A;
L_1A40FD6:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1A40FDEu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1A40F54;
}

void f_1A40FEA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A40FEA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A41014;
    goto L_1A40FF6;
L_1A40FF6:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A41007;
    goto L_1A40FFB;
L_1A40FFB:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1A41014;
    goto L_1A41000;
L_1A41000:
    eax = (uint32_t)(TL32((uint32_t)(0x1A549E4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A41007:
    eax = (uint32_t)(TL32((uint32_t)(0x1A549E4u)));
    TS32((uint32_t)(0x1A549E4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A41014:
    esp -= 4; M32(esp) = 0x1A41019u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A41024u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41029(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41029:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1A4104B;
    goto L_1A4103B;
L_1A4103B:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A4104F;
    goto L_1A4103F;
L_1A4103F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_1A41056;
    goto L_1A41044;
L_1A41044:
    eax = (uint32_t)(logic32(0, &f));
L_1A41046:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A4104B:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A41056;
    goto L_1A4104F;
L_1A4104F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1A41069;
    goto L_1A41056;
L_1A41056:
    esp -= 4; M32(esp) = 0x1A4105Bu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A41060:
    esp -= 4; M32(esp) = 0x1A41065u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A41046;
L_1A41069:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1A41072;
    goto L_1A4106E;
L_1A4106E:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_1A41044;
L_1A41072:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1A4107D;
    goto L_1A41079;
L_1A41079:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_1A41056;
L_1A4107D:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(eax);
    if (!f.zf) goto L_1A41098;
    goto L_1A41085;
L_1A41085:
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_1A41089:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A410B5;
    goto L_1A41093;
L_1A41093:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A41089;
    goto L_1A41096;
L_1A41096:
    goto L_1A410B5;
L_1A41098:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_1A4109C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A410AE;
    goto L_1A410A6;
L_1A410A6:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_1A410AE;
    goto L_1A410A9;
L_1A410A9:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x14u)), &f));
    if (!f.zf) goto L_1A4109C;
    goto L_1A410AE;
L_1A410AE:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1A410B5;
    goto L_1A410B3;
L_1A410B3:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
L_1A410B5:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1A41044;
    goto L_1A410B9;
L_1A410B9:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A410CE;
    goto L_1A410BF;
L_1A410BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1A41046;
L_1A410CE:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1A410D5u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1A41060;
}

void f_1A410DE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A410DE:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D670u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A410EAu; SPILL(); f_1A37F60(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A410F6u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A410FD:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(0x1A568C0u)), &f);
    if ((f.sf == f.of)) goto L_1A4115C;
    goto L_1A41108;
L_1A41108:
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4)), ebx, &f);
    if (f.zf) goto L_1A41159;
    goto L_1A41114;
L_1A41114:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1A4112C;
    goto L_1A4111D;
L_1A4111D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41123u; SPILL(); f_1A31AAC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A4112C;
    goto L_1A41129;
L_1A41129:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_1A4112C:
    (void)sub32(edi, (uint32_t)0x14u, &f);
    if ((f.sf != f.of)) goto L_1A41159;
    goto L_1A41131;
L_1A41131:
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460A0u)); esp -= 4; M32(esp) = 0x1A41143u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41150u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(ebx));
L_1A41159:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1A410FD;
L_1A4115C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A41168u; SPILL(); f_1A41171(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1A41170u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A41171(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41171:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41178u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A4117A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A4117A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A41196;
    goto L_1A41187;
L_1A41187:
    esp -= 4; M32(esp) = 0x1A4118Cu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A41192:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A41196:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A411A2;
    goto L_1A4119A;
L_1A4119A:
    (void)sub32(eax, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A411B4;
    goto L_1A411A2;
L_1A411A2:
    esp -= 4; M32(esp) = 0x1A411A7u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A411B2u; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A41192;
L_1A411B4:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1A557A0u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A411D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A411D0:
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
    if (!f.zf) goto L_1A411F8;
    goto L_1A411E7;
L_1A411E7:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1A411F8;
    goto L_1A411EB;
L_1A411EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A411F4;
    goto L_1A411F2;
L_1A411F2:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1A411F4:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A41273;
L_1A411F8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A41202;
    goto L_1A411FF;
L_1A411FF:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A41202:
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_1A4121D;
    goto L_1A4120A;
L_1A4120A:
    esp -= 4; M32(esp) = 0x1A4120Fu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A41219u; SPILL(); f_1A33E08(c); RELOAD();
L_1A41219:
    eax = (uint32_t)(esi);
    goto L_1A41273;
L_1A4121D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A41228u; SPILL(); f_1A339C6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1A412C4;
    goto L_1A41234;
L_1A41234:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_1A41278;
    goto L_1A41242;
L_1A41242:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A41255;
    goto L_1A41246;
L_1A41246:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1A41255;
    goto L_1A4124A;
L_1A4124A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41252u; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A41255:
    esp -= 4; M32(esp) = 0x1A4125Au; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    esp -= 4; M32(esp) = 0x1A41265u; SPILL(); f_1A35CB1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41273;
    goto L_1A4126C;
L_1A4126C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A41273:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A41278:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A412A2;
    goto L_1A4127C;
L_1A4127C:
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1A412A0;
    goto L_1A41280;
L_1A41280:
    esp -= 4; M32(esp) = 0x1A41285u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A4128Fu; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41219;
    goto L_1A41294;
L_1A41294:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A41219;
L_1A412A0:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_1A412A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A412AF;
    goto L_1A412A9;
L_1A412A9:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_1A412AF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A411F4;
    goto L_1A412B8;
L_1A412B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A411F4;
L_1A412C4:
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
    { uint32_t t_ = TL32((uint32_t)(0x1A46114u)); esp -= 4; M32(esp) = 0x1A412DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A412F6;
    goto L_1A412E2;
L_1A412E2:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_1A41255;
    goto L_1A412EB;
L_1A412EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A412AF;
    goto L_1A412F2;
L_1A412F2:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1A412AF;
L_1A412F6:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A412FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_1A41255;
    goto L_1A41305;
L_1A41305:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A41280;
    goto L_1A4130D;
L_1A4130D:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1A41280;
    goto L_1A41315;
L_1A41315:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4131Du; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A41280;
}

void f_1A41325(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41325:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4133Du; SPILL(); f_1A411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41350:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_1A41381;
    goto L_1A41359;
L_1A41359:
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
    goto L_1A413C8;
L_1A41381:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_1A4138F:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_1A4138F;
    goto L_1A4139B;
L_1A4139B:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_1A413BD;
    goto L_1A413AF;
L_1A413AF:
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_1A413BD;
    goto L_1A413B5;
L_1A413B5:
    if (f.cf) goto L_1A413C6;
    goto L_1A413B7;
L_1A413B7:
    (void)sub32(eax, M32((uint32_t)(esp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_1A413C6;
    goto L_1A413BD;
L_1A413BD:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
L_1A413C6:
    ebx = (uint32_t)(logic32(0, &f));
L_1A413C8:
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

void f_1A413F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A413F0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A41406;
    goto L_1A41402;
L_1A41402:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A41406:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_1A41402;
    goto L_1A41413;
L_1A41413:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41430:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x18u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A4146D;
    goto L_1A41452;
L_1A41452:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1A41455:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1A41465;
    goto L_1A4145C;
L_1A4145C:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1A4146F;
    goto L_1A41465;
L_1A41465:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1A41455;
    goto L_1A4146D;
L_1A4146D:
    eax = (uint32_t)(logic32(0, &f));
L_1A4146F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41480:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D690u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A37FC0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x1A00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A414C6u; SPILL(); f_1A413F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41521;
    goto L_1A414CD;
L_1A414CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1A00000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A414E0u; SPILL(); f_1A41430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41521;
    goto L_1A414E7;
L_1A414E7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A41521:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A4150B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A4150B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000005u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1A4151E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A4151E:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A4153C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A4153C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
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
    if ((f.zf || f.sf != f.of)) goto L_1A415A2;
    goto L_1A41563;
L_1A41563:
    ecx = (uint32_t)(edi);
L_1A41565:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A41573;
    goto L_1A4156B;
L_1A4156B:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A41565;
    goto L_1A41570;
L_1A41570:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1A41573:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_1A4157D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A415AE;
    goto L_1A41584;
L_1A41584:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edx);
L_1A41588:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A41596;
    goto L_1A4158E;
L_1A4158E:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A41588;
    goto L_1A41593;
L_1A41593:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1A41596:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(esi);
    goto L_1A415B3;
L_1A415A2:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_1A4157D;
    goto L_1A415A7;
L_1A415A7:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A41798;
L_1A415AE:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_1A415A7;
    goto L_1A415B3;
L_1A415B3:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A415C5;
    goto L_1A415BD;
L_1A415BD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_1A415C5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A415D1;
    goto L_1A415C9;
L_1A415C9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A4166D;
    goto L_1A415D1;
L_1A415D1:
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1A415DD;
    goto L_1A415D5;
L_1A415D5:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_1A415D7:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1A41798;
L_1A415DD:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A415EB;
    goto L_1A415E4;
L_1A415E4:
    eax = (uint32_t)(ebx);
    goto L_1A41798;
L_1A415EB:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A415F3;
    goto L_1A415EF;
L_1A415EF:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_1A415D7;
L_1A415F3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46074u)); esp -= 4; M32(esp) = 0x1A41600u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A415A7;
    goto L_1A41604;
L_1A41604:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A41635;
    goto L_1A41608;
L_1A41608:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_1A415EF;
    goto L_1A4160E;
L_1A4160E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_1A415EF;
    goto L_1A41617;
L_1A41617:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A415EF;
    goto L_1A4161E;
L_1A4161E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_1A4162B;
    goto L_1A41627;
L_1A41627:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1A415D5;
    goto L_1A4162B;
L_1A4162B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A41617;
    goto L_1A41633;
L_1A41633:
    goto L_1A415EF;
L_1A41635:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A4166D;
    goto L_1A41639;
L_1A41639:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_1A415E4;
    goto L_1A4163F;
L_1A4163F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_1A415E4;
    goto L_1A41648;
L_1A41648:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A415E4;
    goto L_1A4164F;
L_1A4164F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_1A41660;
    goto L_1A41658;
L_1A41658:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1A415D5;
    goto L_1A41660;
L_1A41660:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A41648;
    goto L_1A41668;
L_1A41668:
    goto L_1A415E4;
L_1A4166D:
    esi = (uint32_t)(TL32((uint32_t)(0x1A460D0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A41682u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A415A7;
    goto L_1A4168F;
L_1A4168F:
    edi = (uint32_t)((uint32_t)0x400u);
    if ((f.zf || f.sf != f.of)) goto L_1A416D6;
    goto L_1A41696;
L_1A41696:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1A416D6;
    goto L_1A416A2;
L_1A416A2:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1A416BD;
    goto L_1A416AA;
L_1A416AA:
    esp -= 4; M32(esp) = 0x1A416AFu; SPILL(); f_1A34D50(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A416D1;
    goto L_1A416B5;
L_1A416B5:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1A416CE;
L_1A416BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A416C3u; SPILL(); f_1A1AA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A416D1;
    goto L_1A416C8;
L_1A416C8:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1A416CE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1A416D1:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    goto L_1A416DA;
L_1A416D6:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
L_1A416DA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A415A7;
    goto L_1A416E4;
L_1A416E4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A416F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A4178C;
    goto L_1A416FD;
L_1A416FD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A4170Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A4178C;
    goto L_1A41714;
L_1A41714:
    if ((f.zf || f.sf != f.of)) goto L_1A41755;
    goto L_1A41716;
L_1A41716:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1A41755;
    goto L_1A41722;
L_1A41722:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1A4173D;
    goto L_1A4172A;
L_1A4172A:
    esp -= 4; M32(esp) = 0x1A4172Fu; SPILL(); f_1A34D50(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41751;
    goto L_1A41735;
L_1A41735:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1A4174E;
L_1A4173D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41743u; SPILL(); f_1A1AA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41751;
    goto L_1A41748;
L_1A41748:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1A4174E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1A41751:
    edi = (uint32_t)(eax);
    goto L_1A41757;
L_1A41755:
    edi = (uint32_t)(logic32(0, &f));
L_1A41757:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A4178C;
    goto L_1A4175B;
L_1A4175B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A4176Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41785;
    goto L_1A4176E;
L_1A4176E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46020u)); esp -= 4; M32(esp) = 0x1A41782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_1A41785:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4178Bu; SPILL(); f_1A34731(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A4178C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41794u; SPILL(); f_1A34731(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A41798:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A417A8u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A417AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A417AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A417BDu; SPILL(); f_1A339C6(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A417DAu; SPILL(); f_1A4153C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A417EA;
    goto L_1A417E3;
L_1A417E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A417EA:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A417EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A417EC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A41800u; SPILL(); f_1A339C6(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1A4181C;
    goto L_1A41809;
L_1A41809:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41815;
    goto L_1A4180E;
L_1A4180E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A41815:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A418D3;
L_1A4181C:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1A41847;
    goto L_1A41821;
L_1A41821:
    esp -= 4; M32(esp) = 0x1A41826u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A41831u; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A4183D;
    goto L_1A41836;
L_1A41836:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A4183D:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1A418D3;
L_1A41847:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1A41821;
    goto L_1A4184C;
L_1A4184C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_1A41868;
    goto L_1A41856;
L_1A41856:
    esp -= 4; M32(esp) = 0x1A4185Bu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A41866u; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A418B3;
L_1A41868:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1A41887;
    goto L_1A41872;
L_1A41872:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41882u; SPILL(); f_1A44B29(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1A418C6;
L_1A41887:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A418A1u; SPILL(); f_1A417AA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A418C3;
    goto L_1A418A8;
L_1A418A8:
    esp -= 4; M32(esp) = 0x1A418ADu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_1A418B3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A418BF;
    goto L_1A418B8;
L_1A418B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A418BF:
    eax = (uint32_t)(esi);
    goto L_1A418D2;
L_1A418C3:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_1A418C6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A418D2;
    goto L_1A418CB;
L_1A418CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A418D2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A418D3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A418D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A418D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A55380u)));
    goto L_1A41905;
L_1A418E4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A418EEu; SPILL(); f_1A38478(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A41902;
    goto L_1A418F5;
L_1A418F5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_1A4191B;
    goto L_1A418FE;
L_1A418FE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A4191B;
    goto L_1A41902;
L_1A41902:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_1A41905:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A418E4;
    goto L_1A4190B;
L_1A4190B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1A55380u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
L_1A41918:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A4191B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1A55380u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_1A41918;
}

void f_1A41928(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41928:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A41985;
    goto L_1A41939;
L_1A41939:
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_1A41946;
    goto L_1A4193D;
L_1A4193D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A4193D;
    goto L_1A41946;
L_1A41946:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41950u; SPILL(); f_1A1AAF0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A41963;
    goto L_1A4195B;
L_1A4195B:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41962u; SPILL(); f_1A3886A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A41963:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A4197E;
    goto L_1A41969;
L_1A41969:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_1A4196B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41971u; SPILL(); f_1A1AC50(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + esi)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A4196B;
    goto L_1A4197E;
L_1A4197E:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A41985:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A41988(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41988:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A419B2;
    goto L_1A4199D;
L_1A4199D:
    esp -= 4; M32(esp) = 0x1A419A2u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A419ADu; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A41A20;
L_1A419B2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A41A10;
    goto L_1A419BD;
L_1A419BD:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A419C5u; SPILL(); f_1A44D0E(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A41A10;
    goto L_1A419D0;
L_1A419D0:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1A41A10;
    goto L_1A419D4;
L_1A419D4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A55380u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A55384u)), &f);
    if (!f.zf) goto L_1A419F6;
    goto L_1A419EC;
L_1A419EC:
    esp -= 4; M32(esp) = 0x1A419F1u; SPILL(); f_1A41928(c); RELOAD();
    TS32((uint32_t)(0x1A55380u), (uint32_t)(eax));
L_1A419F6:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A41A5A;
    goto L_1A419FA;
L_1A419FA:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1A41A23;
    goto L_1A419FF;
L_1A419FF:
    (void)sub32(TL32((uint32_t)(0x1A55388u)), ebx, &f);
    if (f.zf) goto L_1A41A23;
    goto L_1A41A07;
L_1A41A07:
    esp -= 4; M32(esp) = 0x1A41A0Cu; SPILL(); f_1A3852B(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41A5A;
    goto L_1A41A10;
L_1A41A10:
    esp -= 4; M32(esp) = 0x1A41A15u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_1A41A1B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A41A1E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A41A20:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A41A23:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_1A41BC3;
    goto L_1A41A2C;
L_1A41A2C:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41A33u; SPILL(); f_1A1AAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1A55380u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A41A1B;
    goto L_1A41A3D;
L_1A41A3D:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(0x1A55388u)), ebx, &f);
    if (!f.zf) goto L_1A41A5A;
    goto L_1A41A47;
L_1A41A47:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41A4Eu; SPILL(); f_1A1AAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1A55388u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A41A1B;
    goto L_1A41A58;
L_1A41A58:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1A41A5A:
    esi = (uint32_t)(TL32((uint32_t)(0x1A55380u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A41A1B;
    goto L_1A41A67;
L_1A41A67:
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41A72u; SPILL(); f_1A418D6(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1A41ACB;
    goto L_1A41A79;
L_1A41A79:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_1A41ACB;
    goto L_1A41A7D;
L_1A41A7D:
    esi = (uint32_t)((uint32_t)(esi + edi*4));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41A87u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_1A41AA8;
    goto L_1A41A8D;
L_1A41A8D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_1A41B1E;
L_1A41A9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)((uint32_t)(eax + edi*4));
L_1A41AA8:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_1A41A9C;
    goto L_1A41AAC;
L_1A41AAC:
    (void)sub32(edi, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_1A41B1E;
    goto L_1A41AB4;
L_1A41AB4:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A55380u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41AC2u; SPILL(); f_1A1AB40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A41B1E;
    goto L_1A41AC9;
L_1A41AC9:
    goto L_1A41B19;
L_1A41ACB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_1A41BB5;
    goto L_1A41AD4;
L_1A41AD4:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_1A41ADA;
    goto L_1A41AD8;
L_1A41AD8:
    edi = (uint32_t)(neg32(edi, &f));
L_1A41ADA:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1A41A1B;
    goto L_1A41AE5;
L_1A41AE5:
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_1A41A1B;
    goto L_1A41AF0;
L_1A41AF0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A55380u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41AFEu; SPILL(); f_1A1AB40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A41A1B;
    goto L_1A41B09;
L_1A41B09:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_1A41B19:
    TS32((uint32_t)(0x1A55380u), (uint32_t)(eax));
L_1A41B1E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1A41B90;
    goto L_1A41B23;
L_1A41B23:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41B2Eu; SPILL(); f_1A384A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41B38u; SPILL(); f_1A1AAF0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A41B90;
    goto L_1A41B40;
L_1A41B40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41B47u; SPILL(); f_1A384A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41B52u; SPILL(); f_1A38888(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A41BAB;
    goto L_1A41B59;
L_1A41B59:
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
    { uint32_t t_ = TL32((uint32_t)(0x1A460C4u)); esp -= 4; M32(esp) = 0x1A41B76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A41B89;
    goto L_1A41B7A;
L_1A41B7A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0x1A41B83u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_1A41B89:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41B8Fu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A41B90:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.zf) goto L_1A41BA3;
    goto L_1A41B95;
L_1A41B95:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41B9Du; SPILL(); f_1A1AA80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1A41BA3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_1A41A1E;
L_1A41BAB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41BB5u; SPILL(); f_1A33DB6(c); RELOAD();
L_1A41BB5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41BBDu; SPILL(); f_1A1AA80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_1A41BC3:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A41A1E;
}

void f_1A41BCA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41BCA:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D6B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41BD6u; SPILL(); f_1A37F60(c); RELOAD();
    esp -= 4; M32(esp) = 0x1A41BDBu; SPILL(); f_1A3C910(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41BF8;
    goto L_1A41BE2;
L_1A41BE2:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A41BE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A41BF1;
L_1A41BF1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1A41BF8:
    esp -= 4; M32(esp) = 0x1A41BFDu; SPILL(); f_1A36B28(c); RELOAD();
    esp -= 4; M32(esp) = 0x1A41C02u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A41BEA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41BEA:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1A41BEE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41BEE:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A41BFDu; SPILL(); f_1A36B28(c); RELOAD();
    esp -= 4; M32(esp) = 0x1A41C02u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A41C03(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41C03:
    { uint32_t v_ = 0x1A41BCAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46134u)); esp -= 4; M32(esp) = 0x1A41C0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A55760u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1A41C14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41C14:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1A55764u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41C23(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41C23:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1A55768u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41C32(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41C32:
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
    esp -= 4; M32(esp) = 0x1A41C50u; SPILL(); f_1A3B9A2(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1A41C69;
    goto L_1A41C58;
L_1A41C58:
    esp -= 4; M32(esp) = 0x1A41C5Du; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A41C63:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    goto L_1A41CB3;
L_1A41C69:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A41C7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1A41C94;
    goto L_1A41C81;
L_1A41C81:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A41C87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41C94;
    goto L_1A41C8B;
L_1A41C8B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41C91u; SPILL(); f_1A35CD7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A41C63;
L_1A41C94:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1A557A0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A41CB3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A41CB7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41CB7:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D6D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41CC3u; SPILL(); f_1A37F60(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A41CF0;
    goto L_1A41CD4;
L_1A41CD4:
    esp -= 4; M32(esp) = 0x1A41CD9u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A41CE1u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A41CE7:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(ebx);
    goto L_1A41D91;
L_1A41CF0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A41CFC;
    goto L_1A41CF4;
L_1A41CF4:
    (void)sub32(eax, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A41D16;
    goto L_1A41CFC;
L_1A41CFC:
    esp -= 4; M32(esp) = 0x1A41D01u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A41D09u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A41D14u; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A41CE7;
L_1A41D16:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0x1A557A0u));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1A41CFC;
    goto L_1A41D36;
L_1A41D36:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41D3Cu; SPILL(); f_1A3BA0B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A41D66;
    goto L_1A41D4A;
L_1A41D4A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41D5Bu; SPILL(); f_1A41C32(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    goto L_1A41D7F;
L_1A41D66:
    esp -= 4; M32(esp) = 0x1A41D6Bu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A41D76u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_1A41D7F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A41D8Bu; SPILL(); f_1A41D97(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1A41D91:
    esp -= 4; M32(esp) = 0x1A41D96u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A41D97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41D97:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41D9Fu; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41DA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41DA1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x1A55364u), (uint32_t)(inc32(TL32((uint32_t)(0x1A55364u)), &f)));
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41DB6u; SPILL(); f_1A1AAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A41DCE;
    goto L_1A41DC1;
L_1A41DC1:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1000u));
    goto L_1A41DDF;
L_1A41DCE:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
L_1A41DDF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A41DEA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41DEA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x1A41DFEu; SPILL(); f_1A339C6(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1A41E18;
    goto L_1A41E05;
L_1A41E05:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41E11;
    goto L_1A41E0A;
L_1A41E0A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A41E11:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A41FD7;
L_1A41E18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1A41E46;
    goto L_1A41E20;
L_1A41E20:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A41E2Eu; SPILL(); f_1A44C0B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41FD7;
    goto L_1A41E3A;
L_1A41E3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A41FD7;
L_1A41E46:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1A41E71;
    goto L_1A41E4B;
L_1A41E4B:
    esp -= 4; M32(esp) = 0x1A41E50u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A41E5Bu; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41E67;
    goto L_1A41E60;
L_1A41E60:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A41E67:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1A41FD7;
L_1A41E71:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1A41E9F;
    goto L_1A41E79;
L_1A41E79:
    esp -= 4; M32(esp) = 0x1A41E7Eu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A41E89u; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41E95;
    goto L_1A41E8E;
L_1A41E8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A41E95:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1A41FD6;
L_1A41E9F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A41EA0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1A41F1E;
    goto L_1A41EB9;
L_1A41EB9:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1A41ED7;
    goto L_1A41EBE;
L_1A41EBE:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1A41FC7;
    goto L_1A41ECF;
L_1A41ECF:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    goto L_1A41FAD;
L_1A41ED7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1A41EE5;
    goto L_1A41EE0;
L_1A41EE0:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_1A41F39;
L_1A41EE5:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x10u)), &f);
    if (f.cf) goto L_1A41F0C;
    goto L_1A41F00;
L_1A41F00:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x12u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A41F0C;
    goto L_1A41F06;
L_1A41F06:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), TL16((uint32_t)(eax + 0x14u)), &f));
    goto L_1A41F3D;
L_1A41F0C:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x16u)), &f);
    if (f.cf) goto L_1A41F3D;
    goto L_1A41F12;
L_1A41F12:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0x18u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A41F3D;
    goto L_1A41F18;
L_1A41F18:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), TL16((uint32_t)(eax + 0x1Au)), &f));
    goto L_1A41F3D;
L_1A41F1E:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x1Du)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1A41F34;
    goto L_1A41F2B;
L_1A41F2B:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x11Du)));
    goto L_1A41F36;
L_1A41F34:
    ecx = (uint32_t)(edx);
L_1A41F36:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1A41F39:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1A41F3D:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(((uint8_t)ecx));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1A41F95;
    goto L_1A41F4E;
L_1A41F4E:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1A41F58;
    goto L_1A41F53;
L_1A41F53:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1A41FB0;
L_1A41F58:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41F53;
    goto L_1A41F61;
L_1A41F61:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x10u)), &f);
    if (f.cf) goto L_1A41F83;
    goto L_1A41F77;
L_1A41F77:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x12u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A41F83;
    goto L_1A41F7D;
L_1A41F7D:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x14u)), &f));
    goto L_1A41FB4;
L_1A41F83:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x16u)), &f);
    if (f.cf) goto L_1A41FB4;
    goto L_1A41F89;
L_1A41F89:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x18u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A41FB4;
    goto L_1A41F8F;
L_1A41F8F:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x1Au)), &f));
    goto L_1A41FB4;
L_1A41F95:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edx + eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x1Du)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1A41FAB;
    goto L_1A41FA2;
L_1A41FA2:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x11Du)));
    goto L_1A41FAD;
L_1A41FAB:
    ecx = (uint32_t)(edx);
L_1A41FAD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1A41FB0:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A41FB4:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A41FDA;
    goto L_1A41FB9;
L_1A41FB9:
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A41FC7;
    goto L_1A41FBE;
L_1A41FBE:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1A41EA0;
    goto L_1A41FC7;
L_1A41FC7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41FD3;
    goto L_1A41FCC;
L_1A41FCC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A41FD3:
    eax = (uint32_t)(logic32(0, &f));
L_1A41FD5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A41FD6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A41FD7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A41FDA:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A41FD5;
    goto L_1A41FE5;
L_1A41FE5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A41FD5;
}

void f_1A41FEE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A41FEE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42003u; SPILL(); f_1A41DEA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42008(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42008:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A4201A;
    goto L_1A42016;
L_1A42016:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A4201A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A42026u; SPILL(); f_1A339C6(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A42056;
    goto L_1A4202F;
L_1A4202F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4203Du; SPILL(); f_1A42DD6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A420E1;
    goto L_1A4204A;
L_1A4204A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A420E1;
L_1A42056:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A42081;
    goto L_1A4205E;
L_1A4205E:
    esp -= 4; M32(esp) = 0x1A42063u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A4206Eu; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A4207A;
    goto L_1A42073;
L_1A42073:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A4207A:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1A420E0;
L_1A42081:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A420AD;
    goto L_1A42089;
L_1A42089:
    esp -= 4; M32(esp) = 0x1A4208Eu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A42099u; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A420A6;
    goto L_1A4209F;
L_1A4209F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A420A6:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1A420DF;
L_1A420AD:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A420FB;
    goto L_1A420BE;
L_1A420BE:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A420E4;
    goto L_1A420C4;
L_1A420C4:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A42129;
    goto L_1A420D0;
L_1A420D0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A420DD;
    goto L_1A420D6;
L_1A420D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A420DD:
    eax = (uint32_t)(logic32(0, &f));
L_1A420DF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A420E0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A420E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A420E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A420EE;
    goto L_1A420EA;
L_1A420EA:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1A420FB;
L_1A420EE:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A420FB:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + edi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A42129;
    goto L_1A42109;
L_1A42109:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A42113;
    goto L_1A4210F;
L_1A4210F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A42129;
L_1A42113:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A4210F;
    goto L_1A4211C;
L_1A4211C:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)edx)), &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
L_1A42129:
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A4213F;
    goto L_1A4212E;
L_1A4212E:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_1A420D0;
    goto L_1A42133;
L_1A42133:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A420AD;
    goto L_1A4213D;
L_1A4213D:
    goto L_1A420D0;
L_1A4213F:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A420DF;
    goto L_1A4214B;
L_1A4214B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A420DF;
}

void f_1A42154(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42154:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42169u; SPILL(); f_1A42008(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A42188u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42188u; SPILL(); f_1A44FB2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42188(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42188:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42190:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1A421D4;
    goto L_1A421A2;
L_1A421A2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1A421B0u; SPILL(); f_1A3102C(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A421C1u; SPILL(); f_1A421D5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_1A421D4:
    esp += 4; SPILL(); return;
}

void f_1A421D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A421D5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A42190u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_1A421FE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A42247;
    goto L_1A4220D;
L_1A4220D:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A4221A;
    goto L_1A42214;
L_1A42214:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_1A42247;
    goto L_1A4221A;
L_1A4221A:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A42245;
    goto L_1A4222E;
L_1A4222E:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x1A4223Cu; SPILL(); f_1A42285(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x1A42245u; SPILL(); f_1A422A4(c); RELOAD();
L_1A42245:
    goto L_1A421FE;
L_1A42247:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42259(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42259:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x1A42190u, &f);
    if (!f.zf) goto L_1A4227B;
    goto L_1A4226B;
L_1A4226B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_1A4227B;
    goto L_1A42276;
L_1A42276:
    eax = (uint32_t)((uint32_t)0x1u);
L_1A4227B:
    esp += 4; SPILL(); return;
}

void f_1A4227C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A4227C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1A51D00u);
    goto L_1A42290;
L_1A42290:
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

void f_1A42285(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42285:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1A51D00u);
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

void f_1A422A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A422A4:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A422A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1A422A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A422A7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A422B4:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A422C3;
    goto L_1A422C0;
L_1A422C0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_1A422C3:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A422D2;
    goto L_1A422CF;
L_1A422CF:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_1A422D2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A422DA;
    goto L_1A422D6;
L_1A422D6:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A422B4;
    goto L_1A422DA;
L_1A422DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A422E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A422E0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A422F4u; SPILL(); f_1A339C6(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A4231E;
    goto L_1A422FB;
L_1A422FB:
    esp -= 4; M32(esp) = 0x1A42300u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A4230Bu; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A42317;
    goto L_1A42310;
L_1A42310:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A42317:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1A4239D;
L_1A4231E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A4234A;
    goto L_1A42326;
L_1A42326:
    esp -= 4; M32(esp) = 0x1A4232Bu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A42336u; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A42343;
    goto L_1A4233C;
L_1A4233C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A42343:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_1A4239C;
L_1A4234A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A4235E;
    goto L_1A42353;
L_1A42353:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4235Au; SPILL(); f_1A422A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A4238F;
L_1A4235E:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A42361:
    eax = (uint32_t)(TL8((uint32_t)(ebx + esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4236Fu; SPILL(); f_1A33A4D(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4237Eu; SPILL(); f_1A33A4D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A4238A;
    goto L_1A42386;
L_1A42386:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A42361;
    goto L_1A4238A;
L_1A4238A:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A4238F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A4239C;
    goto L_1A42395;
L_1A42395:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A4239C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A4239D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A423A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A423A0:
    { uint32_t v_ = 0x1A37FC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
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

void f_1A423E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A423E8:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A423F2u; SPILL(); f_1A3102C(c); RELOAD();
    { SPILL(); f_1A37FA5(c); return; }
}

void f_1A423F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A423F7:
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
    esp -= 4; M32(esp) = 0x1A42416u; SPILL(); f_1A41C32(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A4247F;
    goto L_1A42426;
L_1A42426:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42432u; SPILL(); f_1A41C32(c); RELOAD();
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A4247F;
    goto L_1A4243E;
L_1A4243E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sbb32(edi, edx, &f));
    if (f.sf) goto L_1A42514;
    goto L_1A4244E;
L_1A4244E:
    if ((!f.zf && f.sf == f.of)) goto L_1A42458;
    goto L_1A42450;
L_1A42450:
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1A42514;
    goto L_1A42458;
L_1A42458:
    ebx = (uint32_t)((uint32_t)0x1000u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46010u)); esp -= 4; M32(esp) = 0x1A42466u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46014u)); esp -= 4; M32(esp) = 0x1A4246Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A4248B;
    goto L_1A42474;
L_1A42474:
    esp -= 4; M32(esp) = 0x1A42479u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
L_1A4247F:
    esp -= 4; M32(esp) = 0x1A42484u; SPILL(); f_1A35CB1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_1A42486:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A4248B:
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42498u; SPILL(); f_1A33385(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1A4249D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.sf != f.of)) goto L_1A424AB;
    goto L_1A424A1;
L_1A424A1:
    if ((!f.zf && f.sf == f.of)) goto L_1A424A7;
    goto L_1A424A3;
L_1A424A3:
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_1A424AB;
    goto L_1A424A7;
L_1A424A7:
    eax = (uint32_t)(ebx);
    goto L_1A424AD;
L_1A424AB:
    eax = (uint32_t)(esi);
L_1A424AD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A424B9u; SPILL(); f_1A3B0CA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A424F7;
    goto L_1A424C1;
L_1A424C1:
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sbb32(edi, edx, &f));
    if (f.sf) goto L_1A424CE;
    goto L_1A424C8;
L_1A424C8:
    if ((!f.zf && f.sf == f.of)) goto L_1A4249D;
    goto L_1A424CA;
L_1A424CA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A4249D;
    goto L_1A424CE;
L_1A424CE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1A424D1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A424DCu; SPILL(); f_1A33385(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46010u)); esp -= 4; M32(esp) = 0x1A424E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46018u)); esp -= 4; M32(esp) = 0x1A424F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1A4257D;
L_1A424F7:
    esp -= 4; M32(esp) = 0x1A424FCu; SPILL(); f_1A35CC4(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_1A4250C;
    goto L_1A42501;
L_1A42501:
    esp -= 4; M32(esp) = 0x1A42506u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
L_1A4250C:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    goto L_1A424D1;
L_1A42514:
    (void)sub32(edi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A42589;
    goto L_1A42518;
L_1A42518:
    if ((f.sf != f.of)) goto L_1A4251E;
    goto L_1A4251A;
L_1A4251A:
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_1A42589;
    goto L_1A4251E;
L_1A4251E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4252Du; SPILL(); f_1A41C32(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A4247F;
    goto L_1A4253B;
L_1A4253B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42543u; SPILL(); f_1A3B9A2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4601Cu)); esp -= 4; M32(esp) = 0x1A4254Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A42589;
    goto L_1A42560;
L_1A42560:
    esp -= 4; M32(esp) = 0x1A42565u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x1A42570u; SPILL(); f_1A35CC4(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A42578u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1A4257D:
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A4247F;
    goto L_1A42589;
L_1A42589:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42598u; SPILL(); f_1A41C32(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A4247F;
    goto L_1A425A6;
L_1A425A6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A42486;
}

void f_1A425B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A425B0:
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
L_1A425C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1A425D3;
    goto L_1A425CA;
L_1A425CA:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_1A425C4;
L_1A425D3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_1A425D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1A425EA;
    goto L_1A425DE;
L_1A425DE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_1A425D8;
    goto L_1A425E7;
L_1A425E7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_1A425EA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A425F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A425F0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x1A5206Cu)), (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A42604;
    goto L_1A425FF;
L_1A425FF:
    esp -= 4; M32(esp) = 0x1A42604u; SPILL(); f_1A44D25(c); RELOAD();
L_1A42604:
    eax = (uint32_t)(TL32((uint32_t)(0x1A5206Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A42615;
    goto L_1A4260E;
L_1A4260E:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A42615:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4600Cu)); esp -= 4; M32(esp) = 0x1A42628u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A4260E;
    goto L_1A4262C;
L_1A4262C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A42632(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42632:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A4265A;
    goto L_1A42645;
L_1A42645:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_1A4265A;
    goto L_1A4264A;
L_1A4264A:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1A42660;
    goto L_1A4264E;
L_1A4264E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A4265A;
    goto L_1A42655;
L_1A42655:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_1A4265A:
    eax = (uint32_t)(logic32(0, &f));
L_1A4265C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A42660:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A4266Bu; SPILL(); f_1A339C6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1A42691;
    goto L_1A42673;
L_1A42673:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A42680;
    goto L_1A4267A;
L_1A4267A:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_1A42680:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A4268C;
    goto L_1A42685;
L_1A42685:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A4268C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1A4265C;
L_1A42691:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4269Eu; SPILL(); f_1A3CE6F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A42721;
    goto L_1A426A4;
L_1A426A4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A426D7;
    goto L_1A426B2;
L_1A426B2:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1A426D7;
    goto L_1A426B7;
L_1A426B7:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D0u)); esp -= 4; M32(esp) = 0x1A426D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_1A426E7;
    goto L_1A426D7;
L_1A426D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xACu)), &f);
    if (f.cf) goto L_1A42702;
    goto L_1A426E2;
L_1A426E2:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A42702;
    goto L_1A426E7;
L_1A426E7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A4265C;
    goto L_1A426F6;
L_1A426F6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A4265C;
L_1A42702:
    esp -= 4; M32(esp) = 0x1A42707u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A42719;
    goto L_1A42712;
L_1A42712:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A42719:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A4265C;
L_1A42721:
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
    { uint32_t t_ = TL32((uint32_t)(0x1A460D0u)); esp -= 4; M32(esp) = 0x1A4273Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A42680;
    goto L_1A42746;
L_1A42746:
    goto L_1A42702;
}

void f_1A42748(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42748:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4275Du; SPILL(); f_1A42632(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42762(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42762:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), ebx, &f);
    if (!f.zf) goto L_1A4278B;
    goto L_1A42780;
L_1A42780:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_1A4278B:
    esi = (uint32_t)(TL32((uint32_t)(0x1A460D0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A427AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1A427B8;
    goto L_1A427B4;
L_1A427B4:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A42837;
L_1A427B8:
    if ((f.zf || f.sf != f.of)) goto L_1A427F6;
    goto L_1A427BA;
L_1A427BA:
    (void)sub32(edi, (uint32_t)0x7FFFFFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_1A427F6;
    goto L_1A427C2;
L_1A427C2:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_1A427E0;
    goto L_1A427CD;
L_1A427CD:
    esp -= 4; M32(esp) = 0x1A427D2u; SPILL(); f_1A34D50(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A427F4;
    goto L_1A427D8;
L_1A427D8:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1A427F1;
L_1A427E0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A427E6u; SPILL(); f_1A1AA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A427F4;
    goto L_1A427EB;
L_1A427EB:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1A427F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1A427F4:
    ebx = (uint32_t)(eax);
L_1A427F6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A427B4;
    goto L_1A427FA;
L_1A427FA:
    eax = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42806u; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A42818u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A4282D;
    goto L_1A4281C;
L_1A4281C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4602Cu)); esp -= 4; M32(esp) = 0x1A4282Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1A4282D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42833u; SPILL(); f_1A34731(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42837:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A42847u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A42849(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42849:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A4285Cu; SPILL(); f_1A339C6(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42877u; SPILL(); f_1A42762(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A42887;
    goto L_1A42880;
L_1A42880:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A42887:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A42889(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42889:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A42BFD;
    goto L_1A4289A;
L_1A4289A:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428A2u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428AAu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428B2u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428BAu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428C2u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428CAu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428D1u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428D9u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428E1u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428E9u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428F1u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A428F9u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42901u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42909u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42911u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42919u; SPILL(); f_1A1AA80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42924u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4292Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42934u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4293Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42944u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4294Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42954u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4295Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42964u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4296Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42974u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4297Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42984u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x74u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4298Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42994u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A4299Cu; SPILL(); f_1A1AA80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429AAu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429B5u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429C0u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429CBu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429D6u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429E1u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429ECu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A429F7u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A02u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A0Du; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A18u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A23u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A2Eu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A39u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A44u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A4Fu; SPILL(); f_1A1AA80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A5Du; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A68u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A73u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A7Eu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A89u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A94u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42A9Fu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42AAAu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42AB5u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42AC0u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42ACBu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42AD6u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42AE1u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x100u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42AECu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42AF7u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x108u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B02u; SPILL(); f_1A1AA80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B10u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x110u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B1Bu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x114u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B26u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x118u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B31u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B3Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x120u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B47u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B52u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x128u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B5Du; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x12Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B68u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x130u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B73u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x134u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B7Eu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x138u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B89u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x13Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B94u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x140u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42B9Fu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x144u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BAAu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x148u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BB5u; SPILL(); f_1A1AA80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BC3u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x150u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BCEu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x154u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BD9u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x158u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BE4u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BEFu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42BFAu; SPILL(); f_1A1AA80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1A42BFD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42C00:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A42C66;
    goto L_1A42C0D;
L_1A42C0D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D18u)), &f);
    if (f.zf) goto L_1A42C1E;
    goto L_1A42C17;
L_1A42C17:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42C1Du; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42C1E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D1Cu)), &f);
    if (f.zf) goto L_1A42C30;
    goto L_1A42C29;
L_1A42C29:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42C2Fu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42C30:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D20u)), &f);
    if (f.zf) goto L_1A42C42;
    goto L_1A42C3B;
L_1A42C3B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42C41u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42C42:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D48u)), &f);
    if (f.zf) goto L_1A42C54;
    goto L_1A42C4D;
L_1A42C4D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42C53u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42C54:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(esi, TL32((uint32_t)(0x1A51D4Cu)), &f);
    if (f.zf) goto L_1A42C66;
    goto L_1A42C5F;
L_1A42C5F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42C65u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42C66:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42C69(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42C69:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A42D64;
    goto L_1A42C7A;
L_1A42C7A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D24u)), &f);
    if (f.zf) goto L_1A42C8C;
    goto L_1A42C85;
L_1A42C85:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42C8Bu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42C8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D28u)), &f);
    if (f.zf) goto L_1A42C9E;
    goto L_1A42C97;
L_1A42C97:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42C9Du; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42C9E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D2Cu)), &f);
    if (f.zf) goto L_1A42CB0;
    goto L_1A42CA9;
L_1A42CA9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42CAFu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42CB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D30u)), &f);
    if (f.zf) goto L_1A42CC2;
    goto L_1A42CBB;
L_1A42CBB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42CC1u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42CC2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D34u)), &f);
    if (f.zf) goto L_1A42CD4;
    goto L_1A42CCD;
L_1A42CCD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42CD3u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42CD4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D38u)), &f);
    if (f.zf) goto L_1A42CE6;
    goto L_1A42CDF;
L_1A42CDF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42CE5u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42CE6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D3Cu)), &f);
    if (f.zf) goto L_1A42CF8;
    goto L_1A42CF1;
L_1A42CF1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42CF7u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42CF8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D50u)), &f);
    if (f.zf) goto L_1A42D0A;
    goto L_1A42D03;
L_1A42D03:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42D09u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42D0A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D54u)), &f);
    if (f.zf) goto L_1A42D1C;
    goto L_1A42D15;
L_1A42D15:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42D1Bu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42D1C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D58u)), &f);
    if (f.zf) goto L_1A42D2E;
    goto L_1A42D27;
L_1A42D27:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42D2Du; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42D2E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D5Cu)), &f);
    if (f.zf) goto L_1A42D40;
    goto L_1A42D39;
L_1A42D39:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42D3Fu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42D40:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51D60u)), &f);
    if (f.zf) goto L_1A42D52;
    goto L_1A42D4B;
L_1A42D4B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42D51u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42D52:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(esi, TL32((uint32_t)(0x1A51D64u)), &f);
    if (f.zf) goto L_1A42D64;
    goto L_1A42D5D;
L_1A42D5D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42D63u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42D64:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A42D67(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42D67:
    esp -= 4; M32(esp) = 0x1A42D6Cu; SPILL(); f_1A3C910(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x1A51BB8u)), &f);
    if (f.zf) goto L_1A42D89;
    goto L_1A42D79;
L_1A42D79:
    edx = (uint32_t)(TL32((uint32_t)(0x1A51970u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & edx), &f);
    if (!f.zf) goto L_1A42D89;
    goto L_1A42D84;
L_1A42D84:
    esp -= 4; M32(esp) = 0x1A42D89u; SPILL(); f_1A3C6E7(c); RELOAD();
L_1A42D89:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_1A42D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42D90:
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
L_1A42DA4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1A42DB3;
    goto L_1A42DAA;
L_1A42DAA:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_1A42DA4;
L_1A42DB3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A42DBC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1A42DCE;
    goto L_1A42DC5;
L_1A42DC5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_1A42DBC;
    goto L_1A42DCE;
L_1A42DCE:
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A42DD6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42DD6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A42DEF;
    goto L_1A42DE8;
L_1A42DE8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A42E89;
L_1A42DEF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1A42E6A;
    goto L_1A42DF5;
L_1A42DF5:
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A42E6A;
    goto L_1A42DFC;
L_1A42DFC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A42E02:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A42E60;
    goto L_1A42E0E;
L_1A42E0E:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1A42E60;
    goto L_1A42E13;
L_1A42E13:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A42E56;
    goto L_1A42E1A;
L_1A42E1A:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFDu)), &f);
    if (!f.zf) goto L_1A42E56;
    goto L_1A42E1F;
L_1A42E1F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A42E4C;
    goto L_1A42E26;
L_1A42E26:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFEu)), &f);
    if (!f.zf) goto L_1A42E4C;
    goto L_1A42E2B;
L_1A42E2B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A42E42;
    goto L_1A42E32;
L_1A42E32:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFFu)), &f);
    if (!f.zf) goto L_1A42E42;
    goto L_1A42E37;
L_1A42E37:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.cf) goto L_1A42E02;
    goto L_1A42E40;
L_1A42E40:
    goto L_1A42E70;
L_1A42E42:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    goto L_1A42E92;
L_1A42E4C:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    goto L_1A42E92;
L_1A42E56:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    goto L_1A42E92;
L_1A42E60:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    goto L_1A42E92;
L_1A42E6A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A42E70:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1A42E82;
L_1A42E75:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A42E8C;
    goto L_1A42E7B;
L_1A42E7B:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A42E8C;
    goto L_1A42E7F;
L_1A42E7F:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_1A42E82:
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_1A42E75;
    goto L_1A42E86;
L_1A42E86:
    eax = (uint32_t)(logic32(0, &f));
L_1A42E88:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A42E89:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1A42E8C:
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
L_1A42E92:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    goto L_1A42E88;
}

void f_1A42E96(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A42E96:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1A42F19;
    goto L_1A42EAA;
L_1A42EAA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42EB0u; SPILL(); f_1A33558(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x1A511F0u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A42ED5;
    goto L_1A42EBA;
L_1A42EBA:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1A42ED5;
    goto L_1A42EBF;
L_1A42EBF:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x1A557A0u)), &f));
    goto L_1A42ED7;
L_1A42ED5:
    ecx = (uint32_t)(edx);
L_1A42ED7:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_1A42F02;
    goto L_1A42EDD;
L_1A42EDD:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A42EFA;
    goto L_1A42EE1;
L_1A42EE1:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1A42EFA;
    goto L_1A42EE6;
L_1A42EE6:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x1A557A0u)), &f));
    goto L_1A42EFC;
L_1A42EFA:
    eax = (uint32_t)(edx);
L_1A42EFC:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1A42F19;
    goto L_1A42F02;
L_1A42F02:
    esp -= 4; M32(esp) = 0x1A42F07u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A42F12u; SPILL(); f_1A33E08(c); RELOAD();
L_1A42F12:
    eax = (uint32_t)(edi);
L_1A42F14:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A42F19:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A42F12;
    goto L_1A42F20;
L_1A42F20:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A42F2F;
    goto L_1A42F27;
L_1A42F27:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_1A42F12;
    goto L_1A42F2B;
L_1A42F2B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A42F12;
    goto L_1A42F2F;
L_1A42F2F:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A42F3C;
    goto L_1A42F35;
L_1A42F35:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A42F3Bu; SPILL(); f_1A41DA1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A42F3C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1A42F4C;
    goto L_1A42F43;
L_1A42F43:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A42F12;
    goto L_1A42F49;
L_1A42F49:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1A42F4C:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_1A42F5F;
    goto L_1A42F56;
L_1A42F56:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A42F61;
    goto L_1A42F5A;
L_1A42F5A:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1A42F12;
L_1A42F5F:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_1A42F61:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    goto L_1A42F14;
}


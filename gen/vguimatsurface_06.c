#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_29303F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29303F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_2930513;
    goto L_2930415;
L_2930415:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.zf) goto L_2930513;
    goto L_2930421;
L_2930421:
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293043Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2930452;
    goto L_2930443;
L_2930443:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_2930457;
    goto L_2930452;
L_2930452:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_2930457:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_2930508;
    goto L_2930465;
L_2930465:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_29304F9;
    goto L_293046D;
L_293046D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_2930480:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2930496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_29304C2;
    goto L_29304AA;
L_29304AA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29304B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    goto L_29304D8;
L_29304C2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29304CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x70u));
L_29304D8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29304E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2930480;
    goto L_29304ED;
L_29304ED:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_29304F9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.cf) goto L_2930465;
    goto L_2930508;
L_2930508:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2930513:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2930530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930530:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2930543u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293055B;
    goto L_293054A;
L_293054A:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_293055B:
    { uint32_t v_ = 0x29BF970u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2930566u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293057B;
    goto L_293056D;
L_293056D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x29u), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_293057B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2930588u; SPILL(); f_29333E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2930590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29305A3u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29305BB;
    goto L_29305AA;
L_29305AA:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29305BB:
    { uint32_t v_ = 0x29BF970u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29305C6u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29305DE;
    goto L_29305CD;
L_29305CD:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29305DE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29305EDu; SPILL(); f_29333E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2930600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930600:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29C0110u));
    esp -= 4; M32(esp) = 0x293060Eu; SPILL(); f_29333D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293061E;
    goto L_2930615;
L_2930615:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293061Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293061E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2930630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930630:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(0x2A00588u)));
    eax = (uint32_t)((uint32_t)0xAu);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_2930640:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2930640;
    goto L_293064E;
L_293064E:
    fpush(c, (double)MF32((uint32_t)(esp)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2930660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930660:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x17u, &f));
    esi = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x70u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFu), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29306B2;
    goto L_2930687;
L_2930687:
    (void)sub32(edx, (uint32_t)0xFFFFFFF6u, &f);
    if ((f.sf == f.of)) goto L_2930691;
    goto L_293068C;
L_293068C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2930691:
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800000u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_29306AB;
    goto L_29306A6;
L_29306A6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2000u, &f));
L_29306AB:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29306B2:
    (void)sub32(edx, (uint32_t)0x8Fu, &f);
    if (!f.zf) goto L_29306D8;
    goto L_29306BA;
L_29306BA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29306FC;
    goto L_29306BE;
L_29306BE:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x7C00u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29306D8:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_29306F0;
    goto L_29306DF;
L_29306DF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2000u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x800000u), &f);
    if (f.zf) goto L_29306F0;
    goto L_29306EB;
L_29306EB:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
L_29306F0:
    (void)sub32(edx, (uint32_t)0x1Eu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2930705;
    goto L_29306F5;
L_29306F5:
    esp -= 4; M32(esp) = 0x29306FAu; SPILL(); f_2930630(c); RELOAD();
    ST(0) = ST(0); fpop(c);
L_29306FC:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7C00u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2930705:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2930720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930720:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2930741u; SPILL(); f_2923680(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFAu, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00590u));
    if ((!f.cf && !f.zf)) goto L_29307C2;
    goto L_2930756;
L_2930756:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2930818u)); goto L_dispatch; }
L_293075D:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    goto L_29307BC;
L_2930767:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x8u));
    goto L_29307BC;
L_2930775:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x10u));
    goto L_29307BC;
L_2930783:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_29307B5;
L_293078A:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x4u));
    goto L_29307BC;
L_2930798:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    goto L_29307BC;
L_29307A2:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x10u));
    goto L_29307BC;
L_29307B0:
    eax = (uint32_t)((uint32_t)0x8u);
L_29307B5:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x20u));
L_29307BC:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
L_29307C2:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    edx = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    ebp = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    if (!f.zf) goto L_293080F;
    goto L_29307F2;
L_29307F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFFFu));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2930809u; SPILL(); f_2915400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_293080F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2930720u: goto L_2930720; case 0x2930756u: goto L_2930756; case 0x293075Du: goto L_293075D; case 0x2930767u: goto L_2930767; case 0x2930775u: goto L_2930775; case 0x2930783u: goto L_2930783; case 0x293078Au: goto L_293078A; case 0x2930798u: goto L_2930798; case 0x29307A2u: goto L_29307A2; case 0x29307B0u: goto L_29307B0; case 0x29307B5u: goto L_29307B5; case 0x29307BCu: goto L_29307BC; case 0x29307C2u: goto L_29307C2; case 0x29307F2u: goto L_29307F2; case 0x293080Fu: goto L_293080F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2930840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930840:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00590u));
    { SPILL(); f_29236C0(c); return; }
}

void f_2930850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930850:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_29308B3;
    goto L_293085B;
L_293085B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_29308B3;
    goto L_2930869;
L_2930869:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_29308B3;
    goto L_2930872;
L_2930872:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_29308B3;
    goto L_293087B;
L_293087B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x28u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebp * (int32_t)TL32((uint32_t)(ecx + 0xCu)); ebp = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x24u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29308A7u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_29308B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29308C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29308C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2930920;
    goto L_29308CA;
L_29308CA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_2930920;
    goto L_29308D8;
L_29308D8:
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_2930920;
    goto L_29308E1;
L_29308E1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_2930920;
    goto L_29308EA;
L_29308EA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x28u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)TL32((uint32_t)(ecx + 0xCu)); ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x24u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ebx + eax*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2930915u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2930920:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2930930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930930:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    esp += 4; SPILL(); return;
}

void f_2930940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930940:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00590u));
    esp -= 4; M32(esp) = 0x293094Eu; SPILL(); f_29236C0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293095E;
    goto L_2930955;
L_2930955:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293095Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293095E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2930970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930970:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x293098Eu; SPILL(); f_2923680(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00670u));
    if ((!f.cf && !f.zf)) goto L_29309A2;
    goto L_293099F;
L_293099F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_29309A2:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29309BB;
    goto L_29309A8;
L_29309A8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29309B5u; SPILL(); f_2915400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_29309BB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29309D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29309D0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00670u));
    { SPILL(); f_29236C0(c); return; }
}

void f_29309E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29309E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_2930A93;
    goto L_29309FD;
L_29309FD:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2930A93;
    goto L_2930A09;
L_2930A09:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2930A93;
    goto L_2930A28;
L_2930A28:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2930A30:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2930A86;
    goto L_2930A34;
L_2930A34:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_2930A41:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2930A59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2930A70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2930A41;
    goto L_2930A7A;
L_2930A7A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2930A86:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_2930A30;
    goto L_2930A91;
L_2930A91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2930A93:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x110u, &f));
    esp += 8; SPILL(); return;
}

void f_2930AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930AA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    if (!f.cf) goto L_2930C06;
    goto L_2930AB4;
L_2930AB4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_2930C06;
    goto L_2930AC1;
L_2930AC1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    if ((f.cf || f.zf)) goto L_2930BFE;
    goto L_2930AD3;
L_2930AD3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2930AE0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_2930BFA;
    goto L_2930AEF;
L_2930AEF:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2930BA2;
    goto L_2930B11;
L_2930B11:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_2930BE2;
    goto L_2930B20;
L_2930B20:
    esi = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(esp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ecx + 0x1u));
    MF32((uint32_t)(edx + ebp*4)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_2930BDE;
    goto L_2930B4B;
L_2930B4B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ebx + 0x2u));
    MF32((uint32_t)(edx + ebp*4 + 0x10u)) = (float)ST(0); fpop(c);
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_2930BDE;
    goto L_2930B63;
L_2930B63:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(esi + eax));
    fpush(c, (double)MF32((uint32_t)(ebx + ecx*4 + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ecx + 0x3u));
    MF32((uint32_t)(edx + ebp*4 + 0x20u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_2930BDE;
    goto L_2930B83;
L_2930B83:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4 + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(edx + ebp*4 + 0x30u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2930B11;
    goto L_2930BA2;
L_2930BA2:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_2930BE2;
    goto L_2930BA6;
L_2930BA6:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
L_2930BB0:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_2930BE2;
    goto L_2930BB9;
L_2930BB9:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x30u)), (uint32_t)0x1u, &f));
    esi = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(esp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    MF32((uint32_t)(edx + ebp*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2930BB0;
    goto L_2930BDC;
L_2930BDC:
    goto L_2930BE2;
L_2930BDE:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_2930BE2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    if (f.cf) goto L_2930AE0;
    goto L_2930BFA;
L_2930BFA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2930BFE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_2930C06:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_2930C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930C10:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930C35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930C40:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930C65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930C70:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930C95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930CA0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930CC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930CD0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930CF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930D00:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930D25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930D30:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930D55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930D60:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2930D85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2930D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930D90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_2930E1A;
    goto L_2930D9F;
L_2930D9F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2930E1A;
    goto L_2930DA8;
L_2930DA8:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_2930DBB;
    goto L_2930DB7;
L_2930DB7:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_2930DBB:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_2930E12;
    goto L_2930DC7;
L_2930DC7:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    goto L_2930DD9;
L_2930DD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2930DD9:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2930E11;
    goto L_2930DDE;
L_2930DDE:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2930DFBu; SPILL(); f_29A2550(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_2930DD5;
    goto L_2930E11;
L_2930E11:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2930E12:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2930E1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2930E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930E30:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_293103F;
    goto L_2930E47;
L_2930E47:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_293103F;
    goto L_2930E54;
L_2930E54:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2930FE3;
    goto L_2930E6C;
L_2930E6C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_2930E72:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)((uint32_t)(edx + ebp));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_2930FE1;
    goto L_2930E82;
L_2930E82:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2930F40;
    goto L_2930EA4;
L_2930EA4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_2930F92;
    goto L_2930EB3;
L_2930EB3:
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4)));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)((uint32_t)(edx + eax));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ebx);
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebx + 0x1u));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_2930F81;
    goto L_2930EE1;
L_2930EE1:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x10u)));
    MF32((uint32_t)(ebp + 0x4u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebp + 0x2u));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_2930F86;
    goto L_2930EFD;
L_2930EFD:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x20u)));
    ebx = (uint32_t)((uint32_t)(edx + eax));
    MF32((uint32_t)(ebp + ebx*4 + 0x8u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebx + 0x3u));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_2930F8B;
    goto L_2930F1D;
L_2930F1D:
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x30u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    MF32((uint32_t)(ebp + edx*4 + 0xCu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_2930EA4;
    goto L_2930F40;
L_2930F40:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2930FCE;
    goto L_2930F48;
L_2930F48:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
L_2930F52:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_2930F92;
    goto L_2930F5B;
L_2930F5B:
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x1u, &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(ebx + edx*4)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_2930F52;
    goto L_2930F7F;
L_2930F7F:
    goto L_2930F92;
L_2930F81:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    goto L_2930F8E;
L_2930F86:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_2930F8E;
L_2930F8B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
L_2930F8E:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_2930F92:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2930FCE;
    goto L_2930F96;
L_2930F96:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, eax, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    if ((!f.cf && !f.zf)) goto L_2930FBC;
    goto L_2930FA8;
L_2930FA8:
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2930FBAu; SPILL(); f_29A2550(c); RELOAD();
    goto L_2930FCB;
L_2930FBC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2930FCBu; SPILL(); f_29311C0(c); RELOAD();
L_2930FCB:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2930FCE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    (void)sub32(ebp, ecx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    if (f.cf) goto L_2930E72;
    goto L_2930FE1;
L_2930FE1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2930FE3:
    (void)sub32(ebp, ecx, &f);
    if (!f.cf) goto L_2931035;
    goto L_2930FE7;
L_2930FE7:
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    (void)sub32(ecx, ebp, &f);
    if ((!f.cf && !f.zf)) goto L_293101A;
    goto L_2930FED;
L_2930FED:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293100Du; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
L_293101A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931032u; SPILL(); f_2931200(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2931035:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
L_293103F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
}

void f_2931050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931050:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_293119B;
    goto L_2931067;
L_2931067:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_293119B;
    goto L_2931074;
L_2931074:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2931144;
    goto L_293108D;
L_293108D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_2931090:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_2931143;
    goto L_29310A0;
L_29310A0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_29310FB;
    goto L_29310BD;
L_29310BD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_29310C0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_29310FB;
    goto L_29310CB;
L_29310CB:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebp, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(edx, esi, &f);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_29310C0;
    goto L_29310FB;
L_29310FB:
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_2931134;
    goto L_29310FF;
L_29310FF:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sub32(esi, edx, &f));
    (void)sub32(esi, edx, &f);
    eax = (uint32_t)((uint32_t)(ebp + ecx*4));
    if ((!f.cf && !f.zf)) goto L_2931122;
    goto L_293110E;
L_293110E:
    ecx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931120u; SPILL(); f_29A2550(c); RELOAD();
    goto L_2931131;
L_2931122:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931131u; SPILL(); f_29311C0(c); RELOAD();
L_2931131:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2931134:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_2931090;
    goto L_2931143;
L_2931143:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2931144:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_2931190;
    goto L_2931148;
L_2931148:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2931179;
    goto L_293114E;
L_293114E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293116Bu; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2931179:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293118Du; SPILL(); f_2931200(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2931190:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_293119B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_29311B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29311B0:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
}

void f_29311C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29311C0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_29311E8;
    goto L_29311D1;
L_29311D1:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29311E4u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_29311E8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_29311C0;
}

void f_2931200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931200:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2931237;
    goto L_2931211;
L_2931211:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931232u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2931237:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_2931200;
}

void f_2931250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931250:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00670u));
    esp -= 4; M32(esp) = 0x293125Eu; SPILL(); f_29236C0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293126E;
    goto L_2931265;
L_2931265:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293126Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293126E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2931280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931280:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x293129Eu; SPILL(); f_2923680(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00758u));
    if ((!f.cf && !f.zf)) goto L_29312B5;
    goto L_29312B2;
L_29312B2:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_29312B5:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29312CE;
    goto L_29312BB;
L_29312BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29312C8u; SPILL(); f_2915400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_29312CE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29312E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29312E0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00758u));
    { SPILL(); f_29236C0(c); return; }
}

void f_29312F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29312F0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2931388;
    goto L_2931300;
L_2931300:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2931388;
    goto L_2931309;
L_2931309:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2931381;
    goto L_2931315;
L_2931315:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2931320;
L_2931320:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_293137F;
    goto L_293132C;
L_293132C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2931373;
    goto L_2931347;
L_2931347:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2931373;
    goto L_2931352;
L_2931352:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS16((uint32_t)(edx + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2931347;
    goto L_2931373;
L_2931373:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2931320;
    goto L_293137F;
L_293137F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2931381:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_2931388:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2931390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931390:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29313B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_29313C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29313C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29313E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_29313F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29313F0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931415u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931420:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931445u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931450:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931475u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931480:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29314A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_29314B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29314B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29314D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_29314E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29314E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931510:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_29315A7;
    goto L_2931523;
L_2931523:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_29315A7;
    goto L_293152C;
L_293152C:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    if (f.cf) goto L_293153F;
    goto L_293153B;
L_293153B:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_293153F:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_293159F;
    goto L_293154B;
L_293154B:
    ecx = (uint32_t)((uint32_t)(edx*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_2931564;
L_2931560:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2931564:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_293159E;
    goto L_2931569;
L_2931569:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931588u; SPILL(); f_29A2550(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_2931560;
    goto L_293159E;
L_293159E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_293159F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_29315A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_29315B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29315B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xA0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_2931672;
    goto L_29315DB;
L_29315DB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2931672;
    goto L_29315E7;
L_29315E7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2931672;
    goto L_2931606;
L_2931606:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2931608:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2931665;
    goto L_293160C;
L_293160C:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_2931620:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2931638u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293164Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2931620;
    goto L_2931659;
L_2931659:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2931665:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_2931608;
    goto L_2931670;
L_2931670:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2931672:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2931682u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x94u, &f));
    esp += 8; SPILL(); return;
}

void f_2931690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931690:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_29317C3;
    goto L_29316A7;
L_29316A7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_29317C3;
    goto L_29316B4;
L_29316B4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2931772;
    goto L_29316D2;
L_29316D2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2931772;
    goto L_29316E2;
L_29316E2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_2931731;
    goto L_29316FB;
L_29316FB:
    goto L_2931700;
L_2931700:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_293172D;
    goto L_293170B;
L_293170B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ebx*2)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    TS16((uint32_t)(ebp + edi*2), (uint16_t)(((uint16_t)ebx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_2931700;
    goto L_293172D;
L_293172D:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_2931731:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2931763;
    goto L_2931735;
L_2931735:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*2));
    if ((!f.cf && !f.zf)) goto L_2931753;
    goto L_2931744;
L_2931744:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931751u; SPILL(); f_29A2550(c); RELOAD();
    goto L_2931760;
L_2931753:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931760u; SPILL(); f_2931920(c); RELOAD();
L_2931760:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2931763:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_29316D2;
    goto L_2931772;
L_2931772:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_29317B7;
    goto L_2931776;
L_2931776:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_29317A4;
    goto L_293177C;
L_293177C:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931795u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_29317A4:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29317B4u; SPILL(); f_2931960(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_29317B7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_29317C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_29317D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29317D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    if (!f.cf) goto L_2931903;
    goto L_29317E7;
L_29317E7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2931903;
    goto L_29317F4;
L_29317F4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_29318AF;
    goto L_293180D;
L_293180D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_2931810:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_29318AE;
    goto L_2931820;
L_2931820:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0x14u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_293186C;
    goto L_293183B;
L_293183B:
    goto L_2931840;
L_2931840:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_293186C;
    goto L_293184B;
L_293184B:
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebx + eax*8), (uint32_t)(ebp));
    ebp = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    TS32((uint32_t)(ebx + eax*8 + 0x4u), (uint32_t)(ebp));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_2931840;
    goto L_293186C;
L_293186C:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_293189F;
    goto L_2931870;
L_2931870:
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    if ((!f.cf && !f.zf)) goto L_293188D;
    goto L_293187E;
L_293187E:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293188Bu; SPILL(); f_29A2550(c); RELOAD();
    goto L_293189C;
L_293188D:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293189Cu; SPILL(); f_2931920(c); RELOAD();
L_293189C:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_293189F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_2931810;
    goto L_29318AE;
L_29318AE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29318AF:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_29318F8;
    goto L_29318B3;
L_29318B3:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_29318E1;
    goto L_29318B9;
L_29318B9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29318D3u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_29318E1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29318F5u; SPILL(); f_2931960(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_29318F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2931903:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_2931910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931910:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_2931920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931920:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2931946;
    goto L_2931931;
L_2931931:
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931942u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2931946:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_2931920;
}

void f_2931960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931960:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2931995;
    goto L_2931971;
L_2931971:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931990u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2931995:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_2931960;
}

void f_29319B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29319B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00758u));
    esp -= 4; M32(esp) = 0x29319BEu; SPILL(); f_29236C0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29319CE;
    goto L_29319C5;
L_29319C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29319CBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_29319CE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29319E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29319E0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29319FEu; SPILL(); f_2923680(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00840u));
    if ((!f.cf && !f.zf)) goto L_2931A15;
    goto L_2931A12;
L_2931A12:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_2931A15:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2931A2E;
    goto L_2931A1B;
L_2931A1B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931A28u; SPILL(); f_2915400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2931A2E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2931A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931A40:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00840u));
    { SPILL(); f_29236C0(c); return; }
}

void f_2931A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931A50:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xA0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_2931B12;
    goto L_2931A7B;
L_2931A7B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2931B12;
    goto L_2931A87;
L_2931A87:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2931B12;
    goto L_2931AA6;
L_2931AA6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2931AA8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2931B05;
    goto L_2931AAC;
L_2931AAC:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_2931AC0:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2931AD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2931AEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2931AC0;
    goto L_2931AF9;
L_2931AF9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2931B05:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_2931AA8;
    goto L_2931B10;
L_2931B10:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2931B12:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2931B22u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x94u, &f));
    esp += 8; SPILL(); return;
}

void f_2931B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931B30:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2931BC8;
    goto L_2931B40;
L_2931B40:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2931BC8;
    goto L_2931B49;
L_2931B49:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2931BC1;
    goto L_2931B55;
L_2931B55:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2931B60;
L_2931B60:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2931BBF;
    goto L_2931B6C;
L_2931B6C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2931BB3;
    goto L_2931B87;
L_2931B87:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2931BB3;
    goto L_2931B92;
L_2931B92:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS16((uint32_t)(edx + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2931B87;
    goto L_2931BB3;
L_2931BB3:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2931B60;
    goto L_2931BBF;
L_2931BBF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2931BC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_2931BC8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2931BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931BD0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931BF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931C00:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931C25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931C30:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931C55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931C60:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931C85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931C90:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931CB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931CC0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931CE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931CF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931D15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931D20:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2931D45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2931D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931D50:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2931DE7;
    goto L_2931D63;
L_2931D63:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2931DE7;
    goto L_2931D6C;
L_2931D6C:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    if (f.cf) goto L_2931D7F;
    goto L_2931D7B;
L_2931D7B:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_2931D7F:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_2931DDF;
    goto L_2931D8B;
L_2931D8B:
    ecx = (uint32_t)((uint32_t)(edx*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_2931DA4;
L_2931DA0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2931DA4:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2931DDE;
    goto L_2931DA9;
L_2931DA9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931DC8u; SPILL(); f_29A2550(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_2931DA0;
    goto L_2931DDE;
L_2931DDE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2931DDF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2931DE7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2931DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931DF0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_2931F23;
    goto L_2931E07;
L_2931E07:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2931F23;
    goto L_2931E14;
L_2931E14:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2931ED2;
    goto L_2931E32;
L_2931E32:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2931ED2;
    goto L_2931E42;
L_2931E42:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_2931E91;
    goto L_2931E5B;
L_2931E5B:
    goto L_2931E60;
L_2931E60:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_2931E8D;
    goto L_2931E6B;
L_2931E6B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ebx*2)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    TS16((uint32_t)(ebp + edi*2), (uint16_t)(((uint16_t)ebx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_2931E60;
    goto L_2931E8D;
L_2931E8D:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_2931E91:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2931EC3;
    goto L_2931E95;
L_2931E95:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*2));
    if ((!f.cf && !f.zf)) goto L_2931EB3;
    goto L_2931EA4;
L_2931EA4:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931EB1u; SPILL(); f_29A2550(c); RELOAD();
    goto L_2931EC0;
L_2931EB3:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931EC0u; SPILL(); f_2932080(c); RELOAD();
L_2931EC0:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2931EC3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_2931E32;
    goto L_2931ED2;
L_2931ED2:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_2931F17;
    goto L_2931ED6;
L_2931ED6:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_2931F04;
    goto L_2931EDC;
L_2931EDC:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931EF5u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_2931F04:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931F14u; SPILL(); f_29320C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2931F17:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_2931F23:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_2931F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2931F30:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    if (!f.cf) goto L_2932063;
    goto L_2931F47;
L_2931F47:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2932063;
    goto L_2931F54;
L_2931F54:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_293200F;
    goto L_2931F6D;
L_2931F6D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_2931F70:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_293200E;
    goto L_2931F80;
L_2931F80:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0x14u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_2931FCC;
    goto L_2931F9B;
L_2931F9B:
    goto L_2931FA0;
L_2931FA0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2931FCC;
    goto L_2931FAB;
L_2931FAB:
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebx + eax*8), (uint32_t)(ebp));
    ebp = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    TS32((uint32_t)(ebx + eax*8 + 0x4u), (uint32_t)(ebp));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_2931FA0;
    goto L_2931FCC;
L_2931FCC:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_2931FFF;
    goto L_2931FD0;
L_2931FD0:
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    if ((!f.cf && !f.zf)) goto L_2931FED;
    goto L_2931FDE;
L_2931FDE:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931FEBu; SPILL(); f_29A2550(c); RELOAD();
    goto L_2931FFC;
L_2931FED:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2931FFCu; SPILL(); f_2932080(c); RELOAD();
L_2931FFC:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2931FFF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_2931F70;
    goto L_293200E;
L_293200E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_293200F:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_2932058;
    goto L_2932013;
L_2932013:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2932041;
    goto L_2932019;
L_2932019:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932033u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2932041:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932055u; SPILL(); f_29320C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2932058:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2932063:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_2932070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932070:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
}

void f_2932080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932080:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_29320A6;
    goto L_2932091;
L_2932091:
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29320A2u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_29320A6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_2932080;
}

void f_29320C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29320C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_29320F5;
    goto L_29320D1;
L_29320D1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29320F0u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29320F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_29320C0;
}

void f_2932110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932110:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00840u));
    esp -= 4; M32(esp) = 0x293211Eu; SPILL(); f_29236C0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293212E;
    goto L_2932125;
L_2932125:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293212Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293212E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2932140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932140:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x293215Eu; SPILL(); f_2923680(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00928u));
    if ((!f.cf && !f.zf)) goto L_2932173;
    goto L_2932170;
L_2932170:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_2932173:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_293218C;
    goto L_2932179;
L_2932179:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932186u; SPILL(); f_2915400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_293218C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29321A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29321A0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00928u));
    { SPILL(); f_29236C0(c); return; }
}

void f_29321B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29321B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_2932262;
    goto L_29321C7;
L_29321C7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2932262;
    goto L_29321D3;
L_29321D3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_2932262;
    goto L_29321F2;
L_29321F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_29321F4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2932255;
    goto L_29321F8;
L_29321F8:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    goto L_2932210;
L_2932210:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2932228u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293223Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x60u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2932210;
    goto L_2932249;
L_2932249:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_2932255:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if (f.cf) goto L_29321F4;
    goto L_2932260;
L_2932260:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2932262:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 8; SPILL(); return;
}

void f_2932270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932270:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2932325;
    goto L_2932281;
L_2932281:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2932325;
    goto L_293228E;
L_293228E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(~eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_293231D;
    goto L_29322AA;
L_29322AA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_29322B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_293231B;
    goto L_29322BC;
L_29322BC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_293230F;
    goto L_29322D7;
L_29322D7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_293230F;
    goto L_29322E2;
L_29322E2:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(esp + 0x2Cu))), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(esp + 0x10u))), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_29322D7;
    goto L_293230F;
L_293230F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_29322B0;
    goto L_293231B;
L_293231B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_293231D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_2932325:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2932330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932330:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932357u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932360:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x293238Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932390:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29323BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_29323C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29323C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29323EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_29323F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29323F0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932417u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932420:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x293244Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932450:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x293247Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932480:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29324AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_29324B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29324B0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_2932563;
    goto L_29324C2;
L_29324C2:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_2932563;
    goto L_29324CF;
L_29324CF:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_29324E3;
    goto L_29324DB;
L_29324DB:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    goto L_29324E9;
L_29324E3:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_29324E9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_293255A;
    goto L_29324FA;
L_29324FA:
    eax = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2932510:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_2932559;
    goto L_2932515;
L_2932515:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + ebp*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_293253E;
    goto L_2932525;
L_2932525:
    edx = (uint32_t)(ebx);
L_2932527:
    ebp = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2932527;
    goto L_2932536;
L_2932536:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_293253E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_2932510;
    goto L_2932559;
L_2932559:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_293255A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2932563:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2932570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932570:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (!f.cf) goto L_293265A;
    goto L_2932588;
L_2932588:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_293265A;
    goto L_2932595;
L_2932595:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_29325A9;
    goto L_29325A1;
L_29325A1:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    goto L_29325AF;
L_29325A9:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
L_29325AF:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_293264F;
    goto L_29325C4;
L_29325C4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(edx*8));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x6u, &f));
L_29325D7:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_293264E;
    goto L_29325DC;
L_29325DC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(edx + ebp*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2932633;
    goto L_29325EC;
L_29325EC:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(edi);
L_29325F0:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    ebp = (uint32_t)(TL16((uint32_t)(eax)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp & (uint32_t)0xFFFFFFC0u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29325F0;
    goto L_2932627;
L_2932627:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_2932633:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x14u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if (f.cf) goto L_29325D7;
    goto L_293264E;
L_293264E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_293264F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_293265A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_2932670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932670:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_29327AA;
    goto L_2932687;
L_2932687:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_29327AA;
    goto L_2932694;
L_2932694:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2932755;
    goto L_29326AD;
L_29326AD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_29326B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_2932754;
    goto L_29326C0;
L_29326C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_2932711;
    goto L_29326DB;
L_29326DB:
    goto L_29326E0;
L_29326E0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_2932711;
    goto L_29326EB;
L_29326EB:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(esp + 0x30u))), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    TS16((uint32_t)(ebp + ecx*2), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_29326E0;
    goto L_2932711;
L_2932711:
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_2932745;
    goto L_2932715;
L_2932715:
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, eax, &f);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*2));
    if ((!f.cf && !f.zf)) goto L_2932733;
    goto L_2932724;
L_2932724:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932731u; SPILL(); f_29A2550(c); RELOAD();
    goto L_2932742;
L_2932733:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932742u; SPILL(); f_2932080(c); RELOAD();
L_2932742:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2932745:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_29326B0;
    goto L_2932754;
L_2932754:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2932755:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_293279F;
    goto L_2932759;
L_2932759:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2932788;
    goto L_293275F;
L_293275F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293277Au; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
L_2932788:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293279Cu; SPILL(); f_29320C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_293279F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
L_29327AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
}

void f_29327C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29327C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_29328F0;
    goto L_29327D7;
L_29327D7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_29328F0;
    goto L_29327E4;
L_29327E4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_293289D;
    goto L_2932802;
L_2932802:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_293289D;
    goto L_2932812;
L_2932812:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_293285A;
    goto L_293282B;
L_293282B:
    goto L_2932830;
L_2932830:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_2932856;
    goto L_293283B;
L_293283B:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    TS32((uint32_t)(ebp + edi*4), (uint32_t)(ebx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_2932830;
    goto L_2932856;
L_2932856:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_293285A:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_293288E;
    goto L_293285E;
L_293285E:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*4));
    if ((!f.cf && !f.zf)) goto L_293287E;
    goto L_293286D;
L_293286D:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293287Cu; SPILL(); f_29A2550(c); RELOAD();
    goto L_293288B;
L_293287E:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293288Bu; SPILL(); f_2932AE0(c); RELOAD();
L_293288B:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_293288E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_2932802;
    goto L_293289D;
L_293289D:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_29328E4;
    goto L_29328A1;
L_29328A1:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_29328D1;
    goto L_29328A7;
L_29328A7:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29328C2u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_29328D1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29328E1u; SPILL(); f_2932B20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_29328E4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_29328F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_2932900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932900:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edi);
    if (!f.cf) goto L_2932AC4;
    goto L_2932917;
L_2932917:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2932AC4;
    goto L_2932924;
L_2932924:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2932A6A;
    goto L_2932938;
L_2932938:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2932940:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2932A68;
    goto L_2932950;
L_2932950:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x14u)), &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_2932A20;
    goto L_293296F;
L_293296F:
L_2932970:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(esi + eax));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_2932A20;
    goto L_2932980;
L_2932980:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx + 0x2u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Eu, &f));
    eax = (uint32_t)(edi);
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebp, &f);
    TS16((uint32_t)(edx + 0x6u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_2932970;
    goto L_2932A20;
L_2932A20:
    (void)sub32(esi, ebp, &f);
    if (!f.cf) goto L_2932A59;
    goto L_2932A24;
L_2932A24:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(sub32(ebp, esi, &f));
    (void)sub32(ebp, esi, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    if ((!f.cf && !f.zf)) goto L_2932A47;
    goto L_2932A36;
L_2932A36:
    edx = (uint32_t)((uint32_t)(ebp + ebp));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + esi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932A45u; SPILL(); f_29A2550(c); RELOAD();
    goto L_2932A56;
L_2932A47:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932A56u; SPILL(); f_2932080(c); RELOAD();
L_2932A56:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2932A59:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_2932940;
    goto L_2932A68;
L_2932A68:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_2932A6A:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_2932ABA;
    goto L_2932A6E;
L_2932A6E:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2932A9F;
    goto L_2932A74;
L_2932A74:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932A92u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2932A9F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932AB7u; SPILL(); f_29320C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2932ABA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2932AC4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_2932AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932AD0:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
}

void f_2932AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932AE0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2932B08;
    goto L_2932AF1;
L_2932AF1:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932B04u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2932B08:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_2932AE0;
}

void f_2932B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932B20:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2932B57;
    goto L_2932B31;
L_2932B31:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932B52u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2932B57:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_2932B20;
}

void f_2932B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932B70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00928u));
    esp -= 4; M32(esp) = 0x2932B7Eu; SPILL(); f_29236C0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2932B8E;
    goto L_2932B85;
L_2932B85:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932B8Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2932B8E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2932BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932BA0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2932BBEu; SPILL(); f_2923680(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00A10u));
    if ((!f.cf && !f.zf)) goto L_2932BD3;
    goto L_2932BD0;
L_2932BD0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_2932BD3:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2932BEC;
    goto L_2932BD9;
L_2932BD9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2932BE6u; SPILL(); f_2915400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2932BEC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2932C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932C00:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00A10u));
    { SPILL(); f_29236C0(c); return; }
}

void f_2932C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932C10:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_2932CC2;
    goto L_2932C27;
L_2932C27:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2932CC2;
    goto L_2932C33;
L_2932C33:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_2932CC2;
    goto L_2932C52;
L_2932C52:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2932C54:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2932CB5;
    goto L_2932C58;
L_2932C58:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    goto L_2932C70;
L_2932C70:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2932C88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2932C9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x60u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2932C70;
    goto L_2932CA9;
L_2932CA9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_2932CB5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if (f.cf) goto L_2932C54;
    goto L_2932CC0;
L_2932CC0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2932CC2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 8; SPILL(); return;
}

void f_2932CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932CD0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2932D81;
    goto L_2932CE1;
L_2932CE1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2932D81;
    goto L_2932CEE;
L_2932CEE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(~eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2932D79;
    goto L_2932D0B;
L_2932D0B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx));
L_2932D10:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2932D77;
    goto L_2932D1C;
L_2932D1C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2932D6B;
    goto L_2932D37;
L_2932D37:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_2932D6B;
    goto L_2932D42;
L_2932D42:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + ebx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(esp + 0x10u))), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2932D37;
    goto L_2932D6B;
L_2932D6B:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2932D10;
    goto L_2932D77;
L_2932D77:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2932D79:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_2932D81:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2932D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932D90:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932DB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932DC0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932DE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932DF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932E15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932E20:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932E45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932E50:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932E75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932E80:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932EA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932EB0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932ED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932EE0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2932F05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_2932F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932F10:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_2932FC3;
    goto L_2932F22;
L_2932F22:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_2932FC3;
    goto L_2932F2F;
L_2932F2F:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_2932F43;
    goto L_2932F3B;
L_2932F3B:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    goto L_2932F49;
L_2932F43:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_2932F49:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_2932FBA;
    goto L_2932F5A;
L_2932F5A:
    eax = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2932F70:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_2932FB9;
    goto L_2932F75;
L_2932F75:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + ebp*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2932F9E;
    goto L_2932F85;
L_2932F85:
    edx = (uint32_t)(ebx);
L_2932F87:
    ebp = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2932F87;
    goto L_2932F96;
L_2932F96:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_2932F9E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_2932F70;
    goto L_2932FB9;
L_2932FB9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2932FBA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2932FC3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2932FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2932FD0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_2933109;
    goto L_2932FE7;
L_2932FE7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_2933109;
    goto L_2932FF4;
L_2932FF4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_29330B2;
    goto L_2933008;
L_2933008:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2933010:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ebp));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_29330B0;
    goto L_2933020;
L_2933020:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)((uint32_t)(ecx + edx*4));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2933070;
    goto L_293303B;
L_293303B:
    goto L_2933040;
L_2933040:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_2933070;
    goto L_293304C;
L_293304C:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    TS8((uint32_t)(ecx + ebx), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_2933040;
    goto L_2933070;
L_2933070:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_29330A1;
    goto L_2933074;
L_2933074:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(esp + 0x2Cu)), &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_293308F;
    goto L_2933083;
L_2933083:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293308Du; SPILL(); f_29A2550(c); RELOAD();
    goto L_293309E;
L_293308F:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293309Eu; SPILL(); f_2933270(c); RELOAD();
L_293309E:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_29330A1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    (void)sub32(ebp, ecx, &f);
    if (f.cf) goto L_2933010;
    goto L_29330B0;
L_29330B0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29330B2:
    (void)sub32(ebp, ecx, &f);
    if (!f.cf) goto L_29330FF;
    goto L_29330B6;
L_29330B6:
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    (void)sub32(ecx, ebp, &f);
    if ((!f.cf && !f.zf)) goto L_29330E4;
    goto L_29330BC;
L_29330BC:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29330D7u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_29330E4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29330FCu; SPILL(); f_29332B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_29330FF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_2933109:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_2933120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933120:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_2933250;
    goto L_2933137;
L_2933137:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_2933250;
    goto L_2933144;
L_2933144:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_29331FD;
    goto L_2933162;
L_2933162:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_29331FD;
    goto L_2933172;
L_2933172:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_29331BA;
    goto L_293318B;
L_293318B:
    goto L_2933190;
L_2933190:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_29331B6;
    goto L_293319B;
L_293319B:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    TS32((uint32_t)(ebp + edi*4), (uint32_t)(ebx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_2933190;
    goto L_29331B6;
L_29331B6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_29331BA:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_29331EE;
    goto L_29331BE;
L_29331BE:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*4));
    if ((!f.cf && !f.zf)) goto L_29331DE;
    goto L_29331CD;
L_29331CD:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29331DCu; SPILL(); f_29A2550(c); RELOAD();
    goto L_29331EB;
L_29331DE:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29331EBu; SPILL(); f_2932AE0(c); RELOAD();
L_29331EB:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_29331EE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_2933162;
    goto L_29331FD;
L_29331FD:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_2933244;
    goto L_2933201;
L_2933201:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_2933231;
    goto L_2933207;
L_2933207:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933222u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2933231:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933241u; SPILL(); f_2932B20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2933244:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_2933250:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_2933260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933260:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2933270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933270:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2933293;
    goto L_2933281;
L_2933281:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293328Fu; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2933293:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_2933270;
}

void f_29332B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29332B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_29332E2;
    goto L_29332C1;
L_29332C1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29332DDu; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29332E2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_29332B0;
}

void f_2933300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933300:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00A10u));
    esp -= 4; M32(esp) = 0x293330Eu; SPILL(); f_29236C0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293331E;
    goto L_2933315;
L_2933315:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293331Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293331E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2933330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933330:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCC38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933363u; SPILL(); f_2933760(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x29BF948u)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    ebx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(0x29BF944u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00AF8u));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(esi + 0x9u), (uint8_t)(((uint8_t)ebx)));
    fpush(c, (double)MF32((uint32_t)(0x29BF940u)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x293339Eu; SPILL(); f_2922E50(c); RELOAD();
    TS8((uint32_t)(esi + 0xAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0xDu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 8; SPILL(); return;
}

void f_29333D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29333D0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00AF8u));
    { SPILL(); f_2933780(c); return; }
}

void f_29333E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29333E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF9D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29333F3u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293340B;
    goto L_29333FA;
L_29333FA:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x8u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_293340B:
    { uint32_t v_ = 0x29BF990u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933416u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293342E;
    goto L_293341D;
L_293341D:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x9u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_293342E:
    { uint32_t v_ = 0x2A00BA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933439u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933461;
    goto L_2933440;
L_2933440:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    if (f.zf) goto L_2933455;
    goto L_2933446;
L_2933446:
    esp -= 4; M32(esp) = 0x293344Bu; SPILL(); f_2922E50(c); RELOAD();
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933455:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933461:
    { uint32_t v_ = 0x2A00B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293346Cu; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933484;
    goto L_2933473;
L_2933473:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0xCu), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933484:
    { uint32_t v_ = 0x2A00B80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293348Fu; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29334A4;
    goto L_2933496;
L_2933496:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0xDu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29334A4:
    { uint32_t v_ = 0x2A00B70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29334AFu; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29334C7;
    goto L_29334B6;
L_29334B6:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29334C7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x29334D4u; SPILL(); f_2922E10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29334E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29334E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF9D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29334F3u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293350B;
    goto L_29334FA;
L_29334FA:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_293350B:
    { uint32_t v_ = 0x29BF990u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933516u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293352E;
    goto L_293351D;
L_293351D:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x9u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_293352E:
    { uint32_t v_ = 0x2A00BA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933539u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933551;
    goto L_2933540;
L_2933540:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933551:
    { uint32_t v_ = 0x2A00B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293355Cu; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933574;
    goto L_2933563;
L_2933563:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933574:
    { uint32_t v_ = 0x2A00B80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293357Fu; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933597;
    goto L_2933586;
L_2933586:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0xDu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933597:
    { uint32_t v_ = 0x2A00B70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29335A2u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29335BA;
    goto L_29335A9;
L_29335A9:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xBu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29335BA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x29335C9u; SPILL(); f_2922E10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29335D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29335D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29335E3u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933605;
    goto L_29335EA;
L_29335EA:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933605:
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2933610u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933632;
    goto L_2933617;
L_2933617:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933632:
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293363Du; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293365F;
    goto L_2933644;
L_2933644:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_293365F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x293366Fu; SPILL(); f_2922E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2933680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933680:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2933693u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29336B7;
    goto L_293369A;
L_293369A:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    esp -= 4; M32(esp) = 0x29336A2u; SPILL(); f_29A42B0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29336B7:
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29336C2u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29336E6;
    goto L_29336C9;
L_29336C9:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    esp -= 4; M32(esp) = 0x29336D1u; SPILL(); f_29A42B0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29336E6:
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29336F1u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2933715;
    goto L_29336F8;
L_29336F8:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    esp -= 4; M32(esp) = 0x2933700u; SPILL(); f_29A42B0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933715:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2933722u; SPILL(); f_2922E40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2933730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933730:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00AF8u));
    esp -= 4; M32(esp) = 0x293373Eu; SPILL(); f_2933780(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293374E;
    goto L_2933745;
L_2933745:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293374Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293374E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2933760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933760:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x293376Du; SPILL(); f_2938080(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00BA8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2933780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933780:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00BA8u));
    { SPILL(); f_29380A0(c); return; }
}

void f_2933790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933790:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29337ABu; SPILL(); f_2923450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_29337C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29337C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00BA8u));
    esp -= 4; M32(esp) = 0x29337CEu; SPILL(); f_29380A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29337DE;
    goto L_29337D5;
L_29337D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29337DBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_29337DE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29337F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29337F0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax + 0x1u))) << 8);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)((uint32_t)0x1u);
    ebp = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebp));
    edi = (uint32_t)((uint32_t)0xFFFFFFF0u);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_2933830:
    (void)sub32(ebp, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_2933844;
    goto L_2933835;
L_2933835:
    ebx = (uint32_t)(TL8((uint32_t)(esi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_2933868;
L_2933844:
    if ((f.zf || f.sf != f.of)) goto L_2933855;
    goto L_2933846;
L_2933846:
    ebx = (uint32_t)(TL8((uint32_t)(esi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_2933868;
L_2933855:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_2933868:
    ecx = (uint32_t)((uint32_t)(edx + esi));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_2933880;
    goto L_2933870;
L_2933870:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x23u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_29338A8;
L_2933880:
    if ((f.zf || f.sf != f.of)) goto L_2933893;
    goto L_2933882;
L_2933882:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x3u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_29338A8;
L_2933893:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_29338A8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_29338C3;
    goto L_29338B3;
L_29338B3:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x26u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_29338EB;
L_29338C3:
    if ((f.zf || f.sf != f.of)) goto L_29338D6;
    goto L_29338C5;
L_29338C5:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x6u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_29338EB;
L_29338D6:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_29338EB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_2933906;
    goto L_29338F6;
L_29338F6:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x29u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_293392E;
L_2933906:
    if ((f.zf || f.sf != f.of)) goto L_2933919;
    goto L_2933908;
L_2933908:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x9u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_293392E;
L_2933919:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_293392E:
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2933830;
    goto L_2933940;
L_2933940:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2933950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933950:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    goto L_2933998;
L_2933994:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_2933998:
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ebp = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    ebx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_29339CC;
    goto L_29339CA;
L_29339CA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_29339CC:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ebp = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    ebx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_2933A12;
    goto L_2933A10;
L_2933A10:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_2933A12:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    ebp = (uint32_t)(edx);
    edx = (uint32_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_2933A5C;
    goto L_2933A5A;
L_2933A5A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_2933A5C:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x80u, &f);
    ecx = (uint32_t)(((uint8_t)ebx));
    ebp = (uint32_t)(edx);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_2933AA5;
    goto L_2933AA3;
L_2933AA3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_2933AA5:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_2933994;
    goto L_2933ACD;
L_2933ACD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 12; SPILL(); return;
}

void f_2933AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933AE0:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_2933AFF:
    fpush(c, (double)MF32((uint32_t)(ebx + edx*4)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    M16((uint32_t)(esp + 0x18u)) = c->fpu_cw;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + ST(1);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x18u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    ebp = (uint32_t)(ecx);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_2933B51;
    goto L_2933B4F;
L_2933B4F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_2933B51:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(edi + esi*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + esi*4)) | eax), &f)));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_2933AFF;
    goto L_2933B6A;
L_2933B6A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2933B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933B80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_2933B90:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    TS8((uint32_t)(edx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    if ((f.sf != f.of)) goto L_2933B90;
    goto L_2933BBB;
L_2933BBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2933BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933BC0:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
L_2933BD9:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebp = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, (uint32_t)0x8u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(ebp);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    edx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x3u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0x3u));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x5u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFDu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2933BD9;
    goto L_2933D85;
L_2933D85:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2933D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933D90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), ((uint8_t)eax), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(((uint8_t)edx));
    if ((f.cf || f.zf)) goto L_2933E7C;
    goto L_2933DAF;
L_2933DAF:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(eax + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    edi = (uint32_t)((uint32_t)(eax + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2 + 0x3u));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)((uint32_t)(edx + esi*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)((uint32_t)(esi + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0x7u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2933E7C:
    edx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(edx + esi*4 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(eax + edx*2 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + esi*2 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + edx*4 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x7u), (uint8_t)((uint8_t)0xFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2933F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2933F00:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ST(1) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2933FC3;
    goto L_2933F45;
L_2933F45:
    fpush(c, MF64((uint32_t)(0x2A00BE0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A00BD8u)));
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x29BFA30u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x29BFB50u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x29BFB48u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x2A00BD0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(6);
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    esp += 12; SPILL(); return;
L_2933FC3:
    fpush(c, MF64((uint32_t)(0x2A00BD0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BFB50u)));
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x29BFA30u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x29BFB48u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    esp += 12; SPILL(); return;
}

void f_2934020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934020:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293405Cu; SPILL(); f_2939C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2934078;
    goto L_2934070;
L_2934070:
    fpush(c, (double)MF32((uint32_t)(0x2A00BE8u)));
    goto L_293409C;
L_2934078:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934099u; SPILL(); f_2939C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_293409C:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29340BD;
    goto L_29340B1;
L_29340B1:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_29340C7;
L_29340BD:
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x12u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_29340C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29340CFu; SPILL(); f_29337F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x29340DFu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    esp += 12; SPILL(); return;
}

void f_29340F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29340F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293412Cu; SPILL(); f_2939B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2934148;
    goto L_2934140;
L_2934140:
    fpush(c, (double)MF32((uint32_t)(0x2A00BE8u)));
    goto L_293416C;
L_2934148:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934169u; SPILL(); f_2939B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_293416C:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293418D;
    goto L_2934181;
L_2934181:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_2934197;
L_293418D:
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x12u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2934197:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x293419Fu; SPILL(); f_29337F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x29341AFu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    esp += 12; SPILL(); return;
}

void f_29341C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29341C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29341E3u; SPILL(); f_2933D90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(esp + 0x9u)), &f);
    if (!f.zf) goto L_2934218;
    goto L_29341ED;
L_29341ED:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2934212u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 12; SPILL(); return;
L_2934218:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0x3u));
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)0xFFFFFFF3u);
L_2934227:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_293423F;
    goto L_293422F;
L_293422F:
    ecx = (uint32_t)((uint32_t)(edx + 0x1Du));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934264;
L_293423F:
    if ((f.zf || f.sf != f.of)) goto L_2934255;
    goto L_2934241;
L_2934241:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934264;
L_2934255:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934264:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(edi + ebp + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    if ((f.sf == f.of)) goto L_2934281;
    goto L_2934271;
L_2934271:
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29342A2;
L_2934281:
    if ((f.zf || f.sf != f.of)) goto L_2934293;
    goto L_2934283;
L_2934283:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29342A2;
L_2934293:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_29342A2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(edi + ebp), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_29342C1;
    goto L_29342B1;
L_29342B1:
    ecx = (uint32_t)((uint32_t)(edx + 0x23u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29342E3;
L_29342C1:
    if ((f.zf || f.sf != f.of)) goto L_29342D4;
    goto L_29342C3;
L_29342C3:
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29342E3;
L_29342D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_29342E3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_2934302;
    goto L_29342F2;
L_29342F2:
    ecx = (uint32_t)((uint32_t)(edx + 0x26u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934324;
L_2934302:
    if ((f.zf || f.sf != f.of)) goto L_2934315;
    goto L_2934304;
L_2934304:
    ecx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934324;
L_2934315:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934324:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_2934227;
    goto L_293433F;
L_293433F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x293434Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 12; SPILL(); return;
}

void f_2934360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934360:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934373u; SPILL(); f_2933F00(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29343C2;
    goto L_2934384;
L_2934384:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 12; SPILL(); return;
L_29343C2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2u);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFF3u);
L_29343D5:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_29343ED;
    goto L_29343DD;
L_29343DD:
    ecx = (uint32_t)((uint32_t)(edx + 0x1Du));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934412;
L_29343ED:
    if ((f.zf || f.sf != f.of)) goto L_2934403;
    goto L_29343EF;
L_29343EF:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934412;
L_2934403:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934412:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_2934431;
    goto L_2934421;
L_2934421:
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934452;
L_2934431:
    if ((f.zf || f.sf != f.of)) goto L_2934443;
    goto L_2934433;
L_2934433:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934452;
L_2934443:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934452:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    MF32((uint32_t)(ebx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_293446E;
    goto L_293445E;
L_293445E:
    ecx = (uint32_t)((uint32_t)(edx + 0x23u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934490;
L_293446E:
    if ((f.zf || f.sf != f.of)) goto L_2934481;
    goto L_2934470;
L_2934470:
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934490;
L_2934481:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934490:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_29344AE;
    goto L_293449E;
L_293449E:
    ecx = (uint32_t)((uint32_t)(edx + 0x26u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29344D0;
L_29344AE:
    if ((f.zf || f.sf != f.of)) goto L_29344C1;
    goto L_29344B0;
L_29344B0:
    ecx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29344D0;
L_29344C1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_29344D0:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x4u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_29344EF;
    goto L_29344DF;
L_29344DF:
    ecx = (uint32_t)((uint32_t)(edx + 0x29u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934511;
L_29344EF:
    if ((f.zf || f.sf != f.of)) goto L_2934502;
    goto L_29344F1;
L_29344F1:
    ecx = (uint32_t)((uint32_t)(edx + 0x9u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934511;
L_2934502:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934511:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x3u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_2934530;
    goto L_2934520;
L_2934520:
    ecx = (uint32_t)((uint32_t)(edx + 0x2Cu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934552;
L_2934530:
    if ((f.zf || f.sf != f.of)) goto L_2934543;
    goto L_2934532;
L_2934532:
    ecx = (uint32_t)((uint32_t)(edx + 0xCu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934552;
L_2934543:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934552:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_2934571;
    goto L_2934561;
L_2934561:
    ecx = (uint32_t)((uint32_t)(edx + 0x2Fu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934593;
L_2934571:
    if ((f.zf || f.sf != f.of)) goto L_2934584;
    goto L_2934573;
L_2934573:
    ecx = (uint32_t)((uint32_t)(edx + 0xFu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_2934593;
L_2934584:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2934593:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x5u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_29345B2;
    goto L_29345A2;
L_29345A2:
    ecx = (uint32_t)((uint32_t)(edx + 0x32u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29345D4;
L_29345B2:
    if ((f.zf || f.sf != f.of)) goto L_29345C5;
    goto L_29345B4;
L_29345B4:
    ecx = (uint32_t)((uint32_t)(edx + 0x12u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_29345D4;
L_29345C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_29345D4:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ebx + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_29343D5;
    goto L_29345F0;
L_29345F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 12; SPILL(); return;
}

void f_2934600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934600:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
L_2934622:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*4 + 0x3u)));
    M8((uint32_t)(esp + eax + 0x10u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_2934622;
    goto L_2934632;
L_2934632:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934641u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293465A;
    goto L_2934645;
L_2934645:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293465Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_293465A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2934669u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
}

void f_2934670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934670:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293469Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29346AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
L_29346B0:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xDu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_29346B0;
    goto L_2934711;
L_2934711:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x293471Fu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 12; SPILL(); return;
}

void f_2934730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934730:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
L_2934752:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*4 + 0x3u)));
    M8((uint32_t)(esp + eax + 0x10u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_2934752;
    goto L_2934762;
L_2934762:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934771u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_293478A;
    goto L_2934775;
L_2934775:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293478Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_293478A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2934799u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
}

void f_29347A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29347A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29347CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29347DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
L_29347E0:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xDu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_29347E0;
    goto L_2934841;
L_2934841:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x293484Fu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 12; SPILL(); return;
}

void f_2934860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934860:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2934A34;
    goto L_29348A9;
L_29348A9:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29348C3u; SPILL(); f_29400E0(c); RELOAD();
    MF64((uint32_t)(esp + 0x4Cu)) = ST(0);
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29348E1;
    goto L_29348D5;
L_29348D5:
    fpush(c, (double)MF32((uint32_t)(0x2A00BE8u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_2934922;
L_29348E1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4Au));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934917u; SPILL(); f_29400E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x14u)));
L_2934922:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2934933;
    goto L_293492F;
L_293492F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2934938;
L_2934933:
    ecx = (uint32_t)((uint32_t)0x1u);
L_2934938:
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x28u)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x26u)));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x27u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x29u)));
    esi = (uint32_t)(M8((uint32_t)(esp + esi + 0x25u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2934A18;
    goto L_2934990;
L_2934990:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_2934A28;
    goto L_2934998;
L_2934998:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_293499F:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x35u));
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx + 0x37u));
    eax = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + edi + 0x34u));
    ebp = (uint32_t)((uint32_t)(esp + ebx + 0x36u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_29349D0:
    ebx = (uint32_t)(TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_29349D0;
    goto L_2934A0C;
L_2934A0C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    goto L_2934AFD;
L_2934A18:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2934998;
    goto L_2934A20;
L_2934A20:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_2934998;
    goto L_2934A28;
L_2934A28:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_293499F;
L_2934A34:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934A4Eu; SPILL(); f_29400E0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x58u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x56u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x59u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x57u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x55u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2934AAA;
    goto L_2934AA1;
L_2934AA1:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_2934AB1;
L_2934AAA:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
L_2934AB1:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2934AC0:
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x21u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x22u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x23u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_2934AC0;
    goto L_2934AFA;
L_2934AFA:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_2934AFD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2934B0Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    esp += 28; SPILL(); return;
}

void f_2934B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934B20:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_2934B31:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF80u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF90u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFA0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFB0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2934B31;
    goto L_2934B76;
L_2934B76:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934B89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2934BAA;
    goto L_2934B8D;
L_2934B8D:
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934BAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2934BAA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 16; SPILL(); return;
}

void f_2934BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934BC0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_2934BD1:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF80u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF90u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFA0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFB0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2934BD1;
    goto L_2934C16;
L_2934C16:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934C29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2934C4A;
    goto L_2934C2D;
L_2934C2D:
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934C4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2934C4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 16; SPILL(); return;
}

void f_2934C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934C60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2934E39;
    goto L_2934CAC;
L_2934CAC:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934CC6u; SPILL(); f_293FB60(c); RELOAD();
    MF64((uint32_t)(esp + 0x4Cu)) = ST(0);
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2934CE4;
    goto L_2934CD8;
L_2934CD8:
    fpush(c, (double)MF32((uint32_t)(0x2A00BE8u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_2934D28;
L_2934CE4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x4Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934D1Du; SPILL(); f_293FB60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x14u)));
L_2934D28:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2934D39;
    goto L_2934D35;
L_2934D35:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2934D3E;
L_2934D39:
    ecx = (uint32_t)((uint32_t)0x1u);
L_2934D3E:
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x28u)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x26u)));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x27u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x29u)));
    esi = (uint32_t)(M8((uint32_t)(esp + esi + 0x25u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2934E1D;
    goto L_2934D96;
L_2934D96:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_2934E2D;
    goto L_2934D9E;
L_2934D9E:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_2934DA5:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x35u));
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx + 0x37u));
    eax = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + edi + 0x34u));
    ebp = (uint32_t)((uint32_t)(esp + ebx + 0x36u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_2934DD5:
    ebx = (uint32_t)(TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_2934DD5;
    goto L_2934E11;
L_2934E11:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    goto L_2934EFF;
L_2934E1D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2934D9E;
    goto L_2934E25;
L_2934E25:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_2934D9E;
    goto L_2934E2D;
L_2934E2D:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_2934DA5;
L_2934E39:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2934E53u; SPILL(); f_293FB60(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x58u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x56u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x59u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x57u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x55u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2934EAF;
    goto L_2934EA6;
L_2934EA6:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_2934EB6;
L_2934EAF:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
L_2934EB6:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)0x4u);
L_2934EC2:
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x21u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x22u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x23u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_2934EC2;
    goto L_2934EFC;
L_2934EFC:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_2934EFF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2934F10u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    esp += 28; SPILL(); return;
}

void f_2934F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934F20:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934F3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934F4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2934F55:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFF80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFF90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2934F55;
    goto L_2934F9A;
L_2934F9A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 12; SPILL(); return;
}

void f_2934FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2934FA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934FBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2934FCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2934FD5:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFF80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFF90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2934FD5;
    goto L_293501A;
L_293501A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 12; SPILL(); return;
}

void f_2935020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2935020:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(edi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    ebp = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFCu), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x3u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    ebp = (uint32_t)(logic32((uint32_t)(ebp & (uint32_t)0xFCu), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(ebp);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    ebp = (uint32_t)(add32(ebp, edx, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub8(M8((uint32_t)(esp + 0x30u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    if (f.zf) goto L_2935159;
    goto L_29350DA;
L_29350DA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)sub32(M32((uint32_t)(esp + 0x20u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_2935159;
    goto L_29350E4;
L_29350E4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0xFu, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFF00FFu), &f));
    ebp = (uint32_t)(add32(ebp, esi, &f));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x7u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFF000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
L_2935112:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_2935144;
    goto L_2935123;
L_2935123:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2935238u)); goto L_dispatch; }
L_293512A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_2935144;
L_2935132:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_2935144;
L_293513A:
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    goto L_2935144;
L_293513E:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
L_2935144:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2935112;
    goto L_293514F;
L_293514F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
L_2935159:
    edx = (uint32_t)((uint32_t)(ebx + ecx*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFF00u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + esi*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(eax + edi*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*2 + 0x1u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(esi + ebp*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    ecx = (uint32_t)((uint32_t)(edi + eax*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_29351F0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_2935222;
    goto L_2935201;
L_2935201:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2935248u)); goto L_dispatch; }
L_2935208:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_2935222;
L_2935210:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_2935222;
L_2935218:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_2935222;
L_2935220:
    TS32((uint32_t)(edx), (uint32_t)(ebx));
L_2935222:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_29351F0;
    goto L_293522D;
L_293522D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2935020u: goto L_2935020; case 0x29350DAu: goto L_29350DA; case 0x29350E4u: goto L_29350E4; case 0x2935112u: goto L_2935112; case 0x2935123u: goto L_2935123; case 0x293512Au: goto L_293512A; case 0x2935132u: goto L_2935132; case 0x293513Au: goto L_293513A; case 0x293513Eu: goto L_293513E; case 0x2935144u: goto L_2935144; case 0x293514Fu: goto L_293514F; case 0x2935159u: goto L_2935159; case 0x29351F0u: goto L_29351F0; case 0x2935201u: goto L_2935201; case 0x2935208u: goto L_2935208; case 0x2935210u: goto L_2935210; case 0x2935218u: goto L_2935218; case 0x2935220u: goto L_2935220; case 0x2935222u: goto L_2935222; case 0x293522Du: goto L_293522D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2935260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2935260:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    fpush(c, 1.0);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebp = (uint32_t)(edx);
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebp = (uint32_t)(add32(ebp, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xF8u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFCu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xF8u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFCu), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_29352D9;
    goto L_29352D3;
L_29352D3:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_29352D9:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    edx = (uint32_t)(ecx);
    ST(1) = ST(1) / ST(0);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_2935300;
    goto L_29352FA;
L_29352FA:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_2935300:
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_293531F;
    goto L_2935319;
L_2935319:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_293531F:
    ST(0) = ST(0) / ST(1);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_2935344;
    goto L_293533E;
L_293533E:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_2935344:
    ST(0) = ST(0) / ST(2);
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_2935363;
    goto L_293535D;
L_293535D:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_2935363:
    ST(0) = ST(0) / ST(2);
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_2935382;
    goto L_293537C;
L_293537C:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_2935382:
    (void)sub8(M8((uint32_t)(esp + 0x68u)), (uint8_t)0x0u, &f);
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_293548A;
    goto L_2935395;
L_2935395:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_293548A;
    goto L_29353A3;
L_29353A3:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x34u));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ST(1) = ST(1) * ST(0);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x30u));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
L_2935401:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_2935475;
    goto L_2935412;
L_2935412:
    { jt_ = TL32((uint32_t)(edx*4 + 0x29355ACu)); goto L_dispatch; }
L_2935419:
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    goto L_2935475;
L_2935426:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    goto L_2935472;
L_2935440:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    goto L_2935472;
L_293545A:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
L_2935472:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_2935475:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2935401;
    goto L_2935480;
L_2935480:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 16; SPILL(); return;
L_293548A:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); fpush(c, v_); }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, MF64((uint32_t)(0x29BFA30u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ST(1) = ST(1) * ST(0);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(logic32(0, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(3) = ST(3) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BFB48u)));
    ST(3) = ST(3) / ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1Cu));
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * ST(2);
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x1Cu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2935520:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_2935594;
    goto L_2935531;
L_2935531:
    { jt_ = TL32((uint32_t)(edx*4 + 0x29355BCu)); goto L_dispatch; }
L_2935538:
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    goto L_2935594;
L_2935545:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    goto L_2935591;
L_293555F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    goto L_2935591;
L_2935579:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
L_2935591:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_2935594:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2935520;
    goto L_293559F;
L_293559F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2935260u: goto L_2935260; case 0x29352D3u: goto L_29352D3; case 0x29352D9u: goto L_29352D9; case 0x29352FAu: goto L_29352FA; case 0x2935300u: goto L_2935300; case 0x2935319u: goto L_2935319; case 0x293531Fu: goto L_293531F; case 0x293533Eu: goto L_293533E; case 0x2935344u: goto L_2935344; case 0x293535Du: goto L_293535D; case 0x2935363u: goto L_2935363; case 0x293537Cu: goto L_293537C; case 0x2935382u: goto L_2935382; case 0x2935395u: goto L_2935395; case 0x29353A3u: goto L_29353A3; case 0x2935401u: goto L_2935401; case 0x2935412u: goto L_2935412; case 0x2935419u: goto L_2935419; case 0x2935426u: goto L_2935426; case 0x2935440u: goto L_2935440; case 0x293545Au: goto L_293545A; case 0x2935472u: goto L_2935472; case 0x2935475u: goto L_2935475; case 0x2935480u: goto L_2935480; case 0x293548Au: goto L_293548A; case 0x2935520u: goto L_2935520; case 0x2935531u: goto L_2935531; case 0x2935538u: goto L_2935538; case 0x2935545u: goto L_2935545; case 0x293555Fu: goto L_293555F; case 0x2935579u: goto L_2935579; case 0x2935591u: goto L_2935591; case 0x2935594u: goto L_2935594; case 0x293559Fu: goto L_293559F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29355D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29355D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29355E1;
    goto L_29355D9;
L_29355D9:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
L_29355E1:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29359A7;
    goto L_29355EB;
L_29355EB:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    edx = (uint32_t)((uint32_t)0x2u);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2935605:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x10u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x14u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x18u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x13u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x17u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFDAu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFDEu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0xCu));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE2u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2935605;
    goto L_293580C;
L_293580C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(0x2A00BF8u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293584C;
    goto L_2935844;
L_2935844:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    goto L_2935856;
L_293584C:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_2935856:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2935888;
    goto L_2935869;
L_2935869:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293587E;
    goto L_2935876;
L_2935876:
    ST(2) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_2935894;
L_293587E:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_2935894;
L_2935888:
    ST(2) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2935894:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(4) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29358B8;
    goto L_29358A3;
L_29358A3:
    ST(0) = ST(0) / ST(3);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_29358CD;
L_29358B8:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_29358CD:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BFB48u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(5) = ST(5) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A00BF0u)));
    ST(5) = ST(5) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x4u));
    ST(5) = ST(5) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(5);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(2); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x24u));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
L_29359A7:
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
}

void f_29359B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29359B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29359C1;
    goto L_29359B9;
L_29359B9:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
L_29359C1:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2935CD4;
    goto L_29359CB;
L_29359CB:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0);
    edx = (uint32_t)((uint32_t)0x2u);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
L_29359E1:
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFBCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFCCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFDCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_29359E1;
    goto L_2935B2C;
L_2935B2C:
    fpush(c, (double)MF32((uint32_t)(esp)));
    fpush(c, MF64((uint32_t)(0x2A00BF8u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2935B6A;
    goto L_2935B62;
L_2935B62:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    goto L_2935B74;
L_2935B6A:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_2935B74:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2935BA6;
    goto L_2935B87;
L_2935B87:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2935B9C;
    goto L_2935B94;
L_2935B94:
    ST(2) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_2935BB2;
L_2935B9C:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_2935BB2;
L_2935BA6:
    ST(2) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2935BB2:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(4) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2935BD6;
    goto L_2935BC1;
L_2935BC1:
    ST(0) = ST(0) / ST(3);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_2935BEB;
L_2935BD6:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_2935BEB:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BFB48u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(5) = ST(5) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A00BF0u)));
    ST(5) = ST(5) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x4u));
    ST(5) = ST(5) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(5);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(2); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x24u));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
L_2935CD4:
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
}

void f_2935CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2935CE0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2935CEDu; SPILL(); f_2933330(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00C00u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2935D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2935D00:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00C00u));
    { SPILL(); f_29333D0(c); return; }
}

void f_2935D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2935D10:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ebp, TL32((uint32_t)(eax + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2935EC4;
    goto L_2935D32;
L_2935D32:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_2935EC4;
    goto L_2935D3E;
L_2935D3E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2935D59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2935D68;
    goto L_2935D5E;
L_2935D5E:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_2935D6D;
    goto L_2935D68;
L_2935D68:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_2935D6D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if ((f.cf || f.zf)) goto L_2935EA3;
    goto L_2935D7C;
L_2935D7C:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
L_2935D80:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_2935E2F;
    goto L_2935D88;
L_2935D88:
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
L_2935D92:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    if (f.zf) goto L_2935DC9;
    goto L_2935DA2;
L_2935DA2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2935DB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x44u, &f));
    esp -= 4; M32(esp) = 0x2935DC2u; SPILL(); f_29355D0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    goto L_2935DEE;
L_2935DC9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2935DD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x2935DE9u; SPILL(); f_29359B0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x7Cu));
L_2935DEE:
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2935DFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2935E15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2935D92;
    goto L_2935E23;
L_2935E23:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2935E2F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2935E90;
    goto L_2935E3A;
L_2935E3A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_2935E5C;
    goto L_2935E56;
L_2935E56:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_2935E5C:
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFBF0u));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_2935E79;
    goto L_2935E73;
L_2935E73:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_2935E79:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2935E89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2935EB2;
    goto L_2935E90;
L_2935E90:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), ebp, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if (f.cf) goto L_2935D80;
    goto L_2935EA3;
L_2935EA3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_2935EB2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_2935EC4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_2935EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2935EE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x170u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x170u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_2936004;
    goto L_2935F04;
L_2935F04:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_2936004;
    goto L_2935F10;
L_2935F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2935F2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2935F3E;
    goto L_2935F34;
L_2935F34:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_2935F43;
    goto L_2935F3E;
L_2935F3E:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_2935F43:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_2935FF5;
    goto L_2935F51;
L_2935F51:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_2935FE6;
    goto L_2935F59;
L_2935F59:
    ebp = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2935F70:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2935F8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_2935FB2;
    goto L_2935F9A;
L_2935F9A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2935FA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_2935FC8;
L_2935FB2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2935FBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_2935FC8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2935FD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2935F70;
    goto L_2935FDA;
L_2935FDA:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2935FE6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_2935F51;
    goto L_2935FF5;
L_2935FF5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_2936004:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_2936020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936020:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00C00u));
    esp -= 4; M32(esp) = 0x293602Eu; SPILL(); f_29333D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293603E;
    goto L_2936035;
L_2936035:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293603Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293603E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2936050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_2936206;
    goto L_293608A;
L_293608A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2936097;
L_2936094:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_2936097:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_29360B8;
    goto L_29360A1;
L_29360A1:
    (void)sub32(eax, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29360BA;
    goto L_29360A5;
L_29360A5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_29360BA;
L_29360B8:
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_29360BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_29361F1;
    goto L_29360DE;
L_29360DE:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    goto L_29360E6;
L_29360E3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_29360E6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2936102;
    goto L_29360F0;
L_29360F0:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936104;
    goto L_29360F4;
L_29360F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x20u))), &f));
    goto L_2936104;
L_2936102:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_2936104:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_29361D9;
    goto L_293611F;
L_293611F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_2936137:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_293614D;
    goto L_2936141;
L_2936141:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_293614F;
    goto L_2936145;
L_2936145:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_293614D:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_293614F:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax)));
    c->xmm[4].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x1u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + eax + 0x3u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2936137;
    goto L_29361D9;
L_29361D9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_29360E3;
    goto L_29361EF;
L_29361EF:
    edi = (uint32_t)(esi);
L_29361F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936094;
    goto L_2936204;
L_2936204:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2936206:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2936210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_29363AA;
    goto L_293624B;
L_293624B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2936250:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2936268;
    goto L_293625A;
L_293625A:
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_293626A;
    goto L_293625E;
L_293625E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_2936268:
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
L_293626A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_2936395;
    goto L_293628E;
L_293628E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_2936296;
L_2936293:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_2936296:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_29362AE;
    goto L_29362A0;
L_29362A0:
    (void)sub32(eax, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29362B0;
    goto L_29362A4;
L_29362A4:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
L_29362AE:
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_29362B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_293637A;
    goto L_29362C3;
L_29362C3:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_29362D8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_29362EE;
    goto L_29362E2;
L_29362E2:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29362F0;
    goto L_29362E6;
L_29362E6:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_29362EE:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_29362F0:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax)));
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x1u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + eax + 0x3u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_29362D8;
    goto L_293637A;
L_293637A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2936293;
    goto L_2936390;
L_2936390:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(esi);
L_2936395:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936250;
    goto L_29363A9;
L_29363A9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29363AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29363B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29363B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_2936555;
    goto L_29363EA;
L_29363EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].u[0] = M32((uint32_t)(0x29BEBACu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_29363F7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_293640F;
    goto L_2936401;
L_2936401:
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936411;
    goto L_2936405;
L_2936405:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_293640F:
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
L_2936411:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    if ((f.zf || f.sf != f.of)) goto L_293653C;
    goto L_2936438;
L_2936438:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_293644E;
    goto L_2936442;
L_2936442:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936450;
    goto L_2936446;
L_2936446:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_293644E:
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
L_2936450:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2936522;
    goto L_293646D;
L_293646D:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2936480:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2936496;
    goto L_293648A;
L_293648A:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936498;
    goto L_293648E;
L_293648E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_2936496:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_2936498:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x1u)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x2u)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(edi + eax + 0x3u)), (uint8_t)0xC0u, &f);
    if ((f.cf || f.zf)) goto L_293650B;
    goto L_29364FD;
L_29364FD:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0xCu));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
L_293650B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2936480;
    goto L_293651F;
L_293651F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2936522:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2936438;
    goto L_2936539;
L_2936539:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_293653C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_29363F7;
    goto L_2936553;
L_2936553:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2936555:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2936560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_2936665;
    goto L_2936581;
L_2936581:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2936590;
L_2936590:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_29365A6;
    goto L_293659A;
L_293659A:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29365A8;
    goto L_293659E;
L_293659E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_29365A6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_29365A8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_293664F;
    goto L_29365CC;
L_29365CC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_29365D4;
L_29365D1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_29365D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_29365EA;
    goto L_29365DE;
L_29365DE:
    (void)sub32(edi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29365EC;
    goto L_29365E2;
L_29365E2:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_29365EA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
L_29365EC:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_293663D;
    goto L_29365FB;
L_29365FB:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_2936601:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2936617;
    goto L_293660B;
L_293660B:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936619;
    goto L_293660F;
L_293660F:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_2936617:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_2936619:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + eax*4));
    M32((uint32_t)(edi + eax*4)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2936601;
    goto L_293663D;
L_293663D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_29365D1;
    goto L_293664C;
L_293664C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_293664F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936590;
    goto L_2936663;
L_2936663:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2936665:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2936670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29366D6;
    goto L_2936683;
L_2936683:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29366D0;
    goto L_293668C;
L_293668C:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2936690:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_29366C8;
    goto L_293669F;
L_293669F:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_29366A3:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL8((uint32_t)(ecx + esi + 0x3u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ST(0) = (double)MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) - ST(0);
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_29366A3;
    goto L_29366C8;
L_29366C8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_2936690;
    goto L_29366D0;
L_29366D0:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936683;
    goto L_29366D6;
L_29366D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    if (f.cf) goto L_2936728;
    goto L_293671B;
L_293671B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x29BEBACu));
    c->xmm[3] = c->xmm[0];
    goto L_2936730;
L_2936728:
    c->xmm[3].u[0] = M32((uint32_t)(0x2A00C9Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_2936730:
    c->xmm[2].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x14u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2936748;
    goto L_2936745;
L_2936745:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_2936748:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2936A3B;
    goto L_2936761;
L_2936761:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_2936764:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936A28;
    goto L_2936776;
L_2936776:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_2936780:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936A10;
    goto L_29367A3;
L_29367A3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_29367B0:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + ecx + 0x3u)), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_29369F4;
    goto L_29367C5;
L_29367C5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_29369E8;
    goto L_29367D6;
L_29367D6:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x20u), &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    goto L_293680B;
L_2936805:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_293680B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2936825;
    goto L_2936812;
L_2936812:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936828;
    goto L_2936819;
L_2936819:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    goto L_2936828;
L_2936825:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x8u))), &f));
L_2936828:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_29369CE;
    goto L_293683E;
L_293683E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    goto L_2936853;
L_2936850:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_2936853:
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    if (f.zf) goto L_2936866;
    goto L_293685A;
L_293685A:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936868;
    goto L_293685E;
L_293685E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_2936866:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_2936868:
    edi = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_2936961;
    goto L_293687F;
L_293687F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
L_29368A0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29368B6;
    goto L_29368A4;
L_29368A4:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_29368AC;
    goto L_29368A8;
L_29368A8:
    ecx = (uint32_t)(esi);
    goto L_29368BA;
L_29368AC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_29368B8;
L_29368B6:
    ecx = (uint32_t)(esi);
L_29368B8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_29368BA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29368E1;
    goto L_29368CF;
L_29368CF:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_29368D7;
    goto L_29368D3;
L_29368D3:
    ecx = (uint32_t)(esi);
    goto L_29368E5;
L_29368D7:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_29368E3;
L_29368E1:
    ecx = (uint32_t)(esi);
L_29368E3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_29368E5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_293690C;
    goto L_29368FA;
L_29368FA:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2936902;
    goto L_29368FE;
L_29368FE:
    ecx = (uint32_t)(esi);
    goto L_2936910;
L_2936902:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_293690E;
L_293690C:
    ecx = (uint32_t)(esi);
L_293690E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_2936910:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x3u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2936937;
    goto L_2936925;
L_2936925:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_293692D;
    goto L_2936929;
L_2936929:
    ecx = (uint32_t)(esi);
    goto L_293693B;
L_293692D:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_2936939;
L_2936937:
    ecx = (uint32_t)(esi);
L_2936939:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_293693B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_29368A0;
    goto L_2936955;
L_2936955:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_2936961:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_29369B8;
    goto L_2936966;
L_2936966:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_2936983;
L_2936980:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
L_2936983:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2936999;
    goto L_2936987;
L_2936987:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_293698F;
    goto L_293698B;
L_293698B:
    ecx = (uint32_t)(esi);
    goto L_293699D;
L_293698F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_293699B;
L_2936999:
    ecx = (uint32_t)(esi);
L_293699B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_293699D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    if (!f.zf) goto L_2936980;
    goto L_29369B2;
L_29369B2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_29369B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2936850;
    goto L_29369CE;
L_29369CE:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), ecx, &f));
    if (!f.zf) goto L_2936805;
    goto L_29369DF;
L_29369DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_29369E8:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_29369F4;
    goto L_29369F1;
L_29369F1:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_29369F4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_29367B0;
    goto L_2936A10;
L_2936A10:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2936780;
    goto L_2936A28;
L_2936A28:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2936764;
    goto L_2936A3B;
L_2936A3B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2936A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_2936C0E;
    goto L_2936A8B;
L_2936A8B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2936A90:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2936AA6;
    goto L_2936A9A;
L_2936A9A:
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936AA8;
    goto L_2936A9E;
L_2936A9E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_2936AA6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
L_2936AA8:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936BF9;
    goto L_2936ACD;
L_2936ACD:
    goto L_2936AD3;
L_2936AD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_2936AD3:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2936AF1;
    goto L_2936ADD;
L_2936ADD:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936AF3;
    goto L_2936AE1;
L_2936AE1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_2936AF3;
L_2936AF1:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_2936AF3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936BE1;
    goto L_2936B18;
L_2936B18:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_2936B25:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2936B3B;
    goto L_2936B2F;
L_2936B2F:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936B3D;
    goto L_2936B33;
L_2936B33:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_2936B3B:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_2936B3D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2936BCC;
    goto L_2936B59;
L_2936B59:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x3u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
L_2936BCC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2936B25;
    goto L_2936BE1;
L_2936BE1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2936AD0;
    goto L_2936BF6;
L_2936BF6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2936BF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936A90;
    goto L_2936C0D;
L_2936C0D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2936C0E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2936C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_2936DDB;
    goto L_2936C5B;
L_2936C5B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2936C60:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2936C76;
    goto L_2936C6A;
L_2936C6A:
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936C78;
    goto L_2936C6E;
L_2936C6E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_2936C76:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
L_2936C78:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936DC6;
    goto L_2936C9D;
L_2936C9D:
    goto L_2936CA3;
L_2936CA0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_2936CA3:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2936CC1;
    goto L_2936CAD;
L_2936CAD:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936CC3;
    goto L_2936CB1;
L_2936CB1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_2936CC3;
L_2936CC1:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_2936CC3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936DAE;
    goto L_2936CE8;
L_2936CE8:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_2936CF5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2936D0B;
    goto L_2936CFF;
L_2936CFF:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936D0D;
    goto L_2936D03;
L_2936D03:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_2936D0B:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_2936D0D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2936D99;
    goto L_2936D29;
L_2936D29:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x3u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
L_2936D99:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2936CF5;
    goto L_2936DAE;
L_2936DAE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2936CA0;
    goto L_2936DC3;
L_2936DC3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2936DC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936C60;
    goto L_2936DDA;
L_2936DDA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2936DDB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2936DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_2936FB6;
    goto L_2936E2C;
L_2936E2C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x29BEBACu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_2936E37:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2936E4D;
    goto L_2936E41;
L_2936E41:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936E4F;
    goto L_2936E45;
L_2936E45:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_2936E4D:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_2936E4F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edx + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936F9F;
    goto L_2936E74;
L_2936E74:
    goto L_2936E79;
L_2936E76:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_2936E79:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2936E97;
    goto L_2936E83;
L_2936E83:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936E99;
    goto L_2936E87;
L_2936E87:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x20u))), &f));
    goto L_2936E99;
L_2936E97:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_2936E99:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2936F84;
    goto L_2936EC1;
L_2936EC1:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    edi = (uint32_t)(edi);
L_2936ED0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2936EE6;
    goto L_2936EDA;
L_2936EDA:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2936EE8;
    goto L_2936EDE;
L_2936EDE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_2936EE6:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_2936EE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2936F6C;
    goto L_2936F07;
L_2936F07:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx));
    M32((uint32_t)(ebx)) = c->xmm[3].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[3].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0x3u)), (uint8_t)0xC0u, &f);
    if ((f.cf || f.zf)) goto L_2936F6C;
    goto L_2936F5E;
L_2936F5E:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0xCu));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
L_2936F6C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2936ED0;
    goto L_2936F84;
L_2936F84:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2936E76;
    goto L_2936F9C;
L_2936F9C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2936F9F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936E37;
    goto L_2936FB6;
L_2936FB6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2936FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2936FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_29370F5;
    goto L_2936FE1;
L_2936FE1:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edi);
L_2936FF0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2937006;
    goto L_2936FFA;
L_2936FFA:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2937008;
    goto L_2936FFE;
L_2936FFE:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_2937006:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_2937008:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29370DF;
    goto L_293702B;
L_293702B:
    goto L_2937033;
L_2937030:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_2937033:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2937049;
    goto L_293703D;
L_293703D:
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_293704B;
    goto L_2937041;
L_2937041:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
L_2937049:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
L_293704B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_29370CA;
    goto L_293706B;
L_293706B:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    ebx = (uint32_t)((uint32_t)(eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_2937078:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_293708E;
    goto L_2937082;
L_2937082:
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2937090;
    goto L_2937086;
L_2937086:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_293708E:
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
L_2937090:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_29370B7;
    goto L_29370A6;
L_29370A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + ecx*4));
    M32((uint32_t)(eax + ecx*4)) = c->xmm[0].u[0];
L_29370B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2937078;
    goto L_29370C7;
L_29370C7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_29370CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_2937030;
    goto L_29370DC;
L_29370DC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_29370DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2936FF0;
    goto L_29370F3;
L_29370F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29370F5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2937100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2937100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937166;
    goto L_2937113;
L_2937113:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2937160;
    goto L_293711C;
L_293711C:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2937120:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2937158;
    goto L_293712F;
L_293712F:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_2937133:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL8((uint32_t)(ecx + esi + 0x3u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ST(0) = (double)MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) - ST(0);
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_2937133;
    goto L_2937158;
L_2937158:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_2937120;
    goto L_2937160;
L_2937160:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2937113;
    goto L_2937166;
L_2937166:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    if (f.cf) goto L_29371B8;
    goto L_29371AB;
L_29371AB:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x29BEBACu));
    c->xmm[3] = c->xmm[0];
    goto L_29371C0;
L_29371B8:
    c->xmm[3].u[0] = M32((uint32_t)(0x2A00C9Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_29371C0:
    c->xmm[2].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x14u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29371D8;
    goto L_29371D5;
L_29371D5:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_29371D8:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_29374CB;
    goto L_29371F1;
L_29371F1:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_29371F4:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29374B8;
    goto L_2937206;
L_2937206:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_2937210:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29374A0;
    goto L_2937233;
L_2937233:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_2937240:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + ecx + 0x3u)), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_2937484;
    goto L_2937255;
L_2937255:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2937478;
    goto L_2937266;
L_2937266:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x20u), &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    goto L_293729B;
L_2937295:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_293729B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29372B5;
    goto L_29372A2;
L_29372A2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29372B8;
    goto L_29372A9;
L_29372A9:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    goto L_29372B8;
L_29372B5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x8u))), &f));
L_29372B8:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_293745E;
    goto L_29372CE;
L_29372CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    goto L_29372E3;
L_29372E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_29372E3:
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    if (f.zf) goto L_29372F6;
    goto L_29372EA;
L_29372EA:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29372F8;
    goto L_29372EE;
L_29372EE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_29372F6:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_29372F8:
    edi = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_29373F1;
    goto L_293730F;
L_293730F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
L_2937330:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2937346;
    goto L_2937334;
L_2937334:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_293733C;
    goto L_2937338;
L_2937338:
    ecx = (uint32_t)(esi);
    goto L_293734A;
L_293733C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_2937348;
L_2937346:
    ecx = (uint32_t)(esi);
L_2937348:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_293734A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2937371;
    goto L_293735F;
L_293735F:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937367;
    goto L_2937363;
L_2937363:
    ecx = (uint32_t)(esi);
    goto L_2937375;
L_2937367:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_2937373;
L_2937371:
    ecx = (uint32_t)(esi);
L_2937373:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_2937375:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_293739C;
    goto L_293738A;
L_293738A:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937392;
    goto L_293738E;
L_293738E:
    ecx = (uint32_t)(esi);
    goto L_29373A0;
L_2937392:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_293739E;
L_293739C:
    ecx = (uint32_t)(esi);
L_293739E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_29373A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x3u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29373C7;
    goto L_29373B5;
L_29373B5:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_29373BD;
    goto L_29373B9;
L_29373B9:
    ecx = (uint32_t)(esi);
    goto L_29373CB;
L_29373BD:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_29373C9;
L_29373C7:
    ecx = (uint32_t)(esi);
L_29373C9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_29373CB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_2937330;
    goto L_29373E5;
L_29373E5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_29373F1:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_2937448;
    goto L_29373F6;
L_29373F6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_2937413;
L_2937410:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
L_2937413:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2937429;
    goto L_2937417;
L_2937417:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_293741F;
    goto L_293741B;
L_293741B:
    ecx = (uint32_t)(esi);
    goto L_293742D;
L_293741F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_293742B;
L_2937429:
    ecx = (uint32_t)(esi);
L_293742B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_293742D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    if (!f.zf) goto L_2937410;
    goto L_2937442;
L_2937442:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_2937448:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_29372E0;
    goto L_293745E;
L_293745E:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), ecx, &f));
    if (!f.zf) goto L_2937295;
    goto L_293746F;
L_293746F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_2937478:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2937484;
    goto L_2937481;
L_2937481:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_2937484:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2937240;
    goto L_29374A0;
L_29374A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2937210;
    goto L_29374B8;
L_29374B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_29371F4;
    goto L_29374CB;
L_29374CB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29374E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29374E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29376AE;
    goto L_293754D;
L_293754D:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2937550:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_293769B;
    goto L_2937560;
L_2937560:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_2937563:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2937683;
    goto L_2937584;
L_2937584:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_2937587:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29375A5u; SPILL(); f_2936050(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_29375B0:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_29375C5;
    goto L_29375BE;
L_29375BE:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    goto L_29375CA;
L_29375C5:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_29375CA:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEAB8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp -= 4; M32(esp) = 0x29375E4u; SPILL(); f_29A38E0(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEBACu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BE41Cu));
    esp -= 4; M32(esp) = 0x29375F5u; SPILL(); f_29A20A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_29375FD;
    goto L_29375F9;
L_29375F9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2937609;
L_29375FD:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937609;
    goto L_2937604;
L_2937604:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2937609:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_29375B0;
    goto L_293761D;
L_293761D:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x29BE41Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2937648;
    goto L_2937644;
L_2937644:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2937654;
L_2937648:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937654;
    goto L_293764F;
L_293764F:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2937654:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2937587;
    goto L_293767A;
L_293767A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_2937683:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2937563;
    goto L_2937698;
L_2937698:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_293769B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2937550;
    goto L_29376AE;
L_29376AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29376BBu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29376C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29376C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937821;
    goto L_293771B;
L_293771B:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_2937720:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_293780E;
    goto L_2937730;
L_2937730:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_2937733:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_29377F6;
    goto L_2937752;
L_2937752:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_2937757:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2937772u; SPILL(); f_2936210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x29BE41Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_2937790;
L_2937790:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_29377B3;
    goto L_29377AF;
L_29377AF:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_29377C0;
L_29377B3:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_29377C0;
    goto L_29377BB;
L_29377BB:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_29377C0:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + edi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2937790;
    goto L_29377D1;
L_29377D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2937757;
    goto L_29377ED;
L_29377ED:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_29377F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2937733;
    goto L_293780B;
L_293780B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_293780E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2937720;
    goto L_2937821;
L_2937821:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x293782Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2937840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2937840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(sub32(edi, eax, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x29BEA10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    if (f.cf) goto L_29378BF;
    goto L_29378B5;
L_29378B5:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x29BEBACu));
    goto L_29378C7;
L_29378BF:
    c->xmm[0].u[0] = M32((uint32_t)(0x2A00C9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_29378C7:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937A94;
    goto L_29378DA;
L_29378DA:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_29378E3;
L_29378E0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_29378E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2937A67;
    goto L_29378F3;
L_29378F3:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_29378F6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2937A55;
    goto L_2937917;
L_2937917:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2937920:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293793Eu; SPILL(); f_29363B0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFCCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2937953;
    goto L_293794C;
L_293794C:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_2937955;
L_2937953:
    eax = (uint32_t)(logic32(0, &f));
L_2937955:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_2937970;
L_2937970:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2937985;
    goto L_293797E;
L_293797E:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    goto L_293798A;
L_2937985:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_293798A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEAB8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x29379A4u; SPILL(); f_29A38E0(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEBACu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BE41Cu));
    esp -= 4; M32(esp) = 0x29379B5u; SPILL(); f_29A20A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_29379BD;
    goto L_29379B9;
L_29379B9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_29379C9;
L_29379BD:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_29379C9;
    goto L_29379C4;
L_29379C4:
    eax = (uint32_t)((uint32_t)0xFFu);
L_29379C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2937970;
    goto L_29379DD;
L_29379DD:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x29BE41Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_29379F6;
    goto L_29379F2;
L_29379F2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2937A02;
L_29379F6:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937A02;
    goto L_29379FD;
L_29379FD:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2937A02:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(ecx + ebx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2937A2Du; SPILL(); f_2936560(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2937920;
    goto L_2937A4C;
L_2937A4C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_2937A55:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_29378F6;
    goto L_2937A67;
L_2937A67:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2937A7Eu; SPILL(); f_2936670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_29378E0;
    goto L_2937A94;
L_2937A94:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2937AA1u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2937AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2937AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937C7E;
    goto L_2937B1D;
L_2937B1D:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2937B20:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2937C6B;
    goto L_2937B30;
L_2937B30:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_2937B33:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2937C53;
    goto L_2937B54;
L_2937B54:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_2937B57:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2937B75u; SPILL(); f_2936A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2937B80:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2937B95;
    goto L_2937B8E;
L_2937B8E:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    goto L_2937B9A;
L_2937B95:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_2937B9A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEAB8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp -= 4; M32(esp) = 0x2937BB4u; SPILL(); f_29A38E0(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEBACu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BE41Cu));
    esp -= 4; M32(esp) = 0x2937BC5u; SPILL(); f_29A20A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2937BCD;
    goto L_2937BC9;
L_2937BC9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2937BD9;
L_2937BCD:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937BD9;
    goto L_2937BD4;
L_2937BD4:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2937BD9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2937B80;
    goto L_2937BED;
L_2937BED:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x29BE41Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2937C18;
    goto L_2937C14;
L_2937C14:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2937C24;
L_2937C18:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937C24;
    goto L_2937C1F;
L_2937C1F:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2937C24:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2937B57;
    goto L_2937C4A;
L_2937C4A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_2937C53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2937B33;
    goto L_2937C68;
L_2937C68:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_2937C6B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2937B20;
    goto L_2937C7E;
L_2937C7E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2937C8Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2937C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2937C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937DF1;
    goto L_2937CEB;
L_2937CEB:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_2937CF0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2937DDE;
    goto L_2937D00;
L_2937D00:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_2937D03:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2937DC6;
    goto L_2937D22;
L_2937D22:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_2937D27:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2937D42u; SPILL(); f_2936C20(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x29BE41Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_2937D60;
L_2937D60:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_2937D83;
    goto L_2937D7F;
L_2937D7F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2937D90;
L_2937D83:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937D90;
    goto L_2937D8B;
L_2937D8B:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_2937D90:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + edi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2937D60;
    goto L_2937DA1;
L_2937DA1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2937D27;
    goto L_2937DBD;
L_2937DBD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_2937DC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2937D03;
    goto L_2937DDB;
L_2937DDB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_2937DDE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2937CF0;
    goto L_2937DF1;
L_2937DF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2937DFEu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2937E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2937E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(sub32(edi, eax, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x29BEA10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    if (f.cf) goto L_2937E8F;
    goto L_2937E85;
L_2937E85:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x29BEBACu));
    goto L_2937E97;
L_2937E8F:
    c->xmm[0].u[0] = M32((uint32_t)(0x2A00C9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_2937E97:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2938064;
    goto L_2937EAA;
L_2937EAA:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_2937EB3;
L_2937EB0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_2937EB3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2938037;
    goto L_2937EC3;
L_2937EC3:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_2937EC6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2938025;
    goto L_2937EE7;
L_2937EE7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2937EF0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2937F0Eu; SPILL(); f_2936DF0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFCCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2937F23;
    goto L_2937F1C;
L_2937F1C:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_2937F25;
L_2937F23:
    eax = (uint32_t)(logic32(0, &f));
L_2937F25:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_2937F40;
L_2937F40:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2937F55;
    goto L_2937F4E;
L_2937F4E:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    goto L_2937F5A;
L_2937F55:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_2937F5A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEAB8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x2937F74u; SPILL(); f_29A38E0(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEBACu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BE41Cu));
    esp -= 4; M32(esp) = 0x2937F85u; SPILL(); f_29A20A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2937F8D;
    goto L_2937F89;
L_2937F89:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2937F99;
L_2937F8D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937F99;
    goto L_2937F94;
L_2937F94:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2937F99:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2937F40;
    goto L_2937FAD;
L_2937FAD:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x29BE41Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2937FC6;
    goto L_2937FC2;
L_2937FC2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2937FD2;
L_2937FC6:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2937FD2;
    goto L_2937FCD;
L_2937FCD:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2937FD2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(ecx + ebx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2937FFDu; SPILL(); f_2936FC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2937EF0;
    goto L_293801C;
L_293801C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_2938025:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2937EC6;
    goto L_2938037;
L_2938037:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293804Eu; SPILL(); f_2937100(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2937EB0;
    goto L_2938064;
L_2938064:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2938071u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


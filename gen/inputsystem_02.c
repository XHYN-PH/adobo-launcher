#include "funcs_inputsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E42930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42930:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE42940u; SPILL(); f_E41C10(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1660u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(eax + esi + 0x998u));
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1568u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42964u; SPILL(); f_E485D0(c); RELOAD();
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x15D8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42974u; SPILL(); f_E485D0(c); RELOAD();
    { uint32_t v_ = 0x340u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x38B4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42987u; SPILL(); f_E485D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x3E40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3E3Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E429B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E429B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3E4Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xE542E4u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E429D6;
    goto L_E429C7;
L_E429C7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE429CDu; SPILL(); f_E48000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3E4Cu), (uint32_t)(edi));
L_E429D6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3E50u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E429EF;
    goto L_E429E0;
L_E429E0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE429E6u; SPILL(); f_E48000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3E50u), (uint32_t)(edi));
L_E429EF:
    ebx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4CA0u, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_E42A00:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1660u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_E42A29;
    goto L_E42A0E;
L_E42A0E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E42A26;
    goto L_E42A14;
L_E42A14:
    ecx = (uint32_t)(TL32((uint32_t)(0xE54174u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE42A24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_E42A26:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_E42A29:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_E42A4C;
    goto L_E42A33;
L_E42A33:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E42A49;
    goto L_E42A37;
L_E42A37:
    ecx = (uint32_t)(TL32((uint32_t)(0xE54174u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE42A47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_E42A49:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_E42A4C:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_E42A00;
    goto L_E42A4F;
L_E42A4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E42A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42A60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x382Cu)));
    esp += 4; SPILL(); return;
}

void f_E42A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x988u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_E42A96;
    goto L_E42A8A;
L_E42A8A:
    TS32((uint32_t)(ecx + 0x950u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x954u), (uint32_t)(edx));
L_E42A96:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E42AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x958u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E42AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42AC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x950u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x954u)));
    esp += 4; SPILL(); return;
}

void f_E42AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42AD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E42AE2;
    goto L_E42AD9;
L_E42AD9:
    esp -= 4; M32(esp) = 0xE42ADEu; SPILL(); f_E484C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_E42AE2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_E42AEA;
    goto L_E42AE5;
L_E42AE5:
    goto L_E47320;
L_E42AEA:
    esp += 4; SPILL(); return;
L_E47320:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0xE61204u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_E47348;
    goto L_E4732A;
L_E4732A:
    TS32((uint32_t)(0xE611F8u), (uint32_t)(eax));
    TS32((uint32_t)(0xE611FCu), (uint32_t)(eax));
    TS32((uint32_t)(0xE61200u), (uint32_t)(eax));
    TS8((uint32_t)(0xE61204u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0xE61208u), (uint32_t)(eax));
    TS32((uint32_t)(0xE6120Cu), (uint32_t)(eax));
L_E47348:
    esp += 4; SPILL(); return;
}

void f_E42AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x990u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E42B17;
    goto L_E42B02;
L_E42B02:
    { uint32_t v_ = 0xE543B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE54184u)); esp -= 4; M32(esp) = 0xE42B0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E42B17:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE54134u)); esp -= 4; M32(esp) = 0xE42B24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xE42840u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x98Cu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0xE54138u)); esp -= 4; M32(esp) = 0xE42B38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x3E38u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x990u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_E42B6D;
    goto L_E42B48;
L_E42B48:
    edx = (uint32_t)(TL32((uint32_t)(0xE5C7E0u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x20001u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0xE5BE40u)); esp -= 4; M32(esp) = 0xE42B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E42B6D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE42B74u; SPILL(); f_E42850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E42B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x996u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1660u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx + 0x998u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1654u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1648u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42BAEu; SPILL(); f_E42500(c); RELOAD();
    TS8((uint32_t)(esi + 0x165Cu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E42BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE42BCBu; SPILL(); f_E429B0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E42BDA;
    goto L_E42BD1;
L_E42BD1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42BD7u; SPILL(); f_E44180(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E42BDA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E42BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x1648u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x165Cu), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(ebx + 0x165Cu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_E42CBF;
    goto L_E42C20;
L_E42C20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42C2Au; SPILL(); f_E486D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x58u, &f));
    esi = (uint32_t)((uint32_t)(ebx + 0x58u));
    ecx = (uint32_t)((uint32_t)0x2A2u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)((uint32_t)(ebx + 0xAE0u));
    edi = (uint32_t)((uint32_t)(eax + 0xAE0u));
    ecx = (uint32_t)((uint32_t)0x2A2u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)((uint32_t)(ebx + 0x1568u));
    edi = (uint32_t)((uint32_t)(eax + 0x1568u));
    ecx = (uint32_t)((uint32_t)0x1Cu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)(ebx + 0x15D8u));
    edi = (uint32_t)((uint32_t)(eax + 0x15D8u));
    ecx = (uint32_t)((uint32_t)0x1Cu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    if (f.zf) goto L_E42CBE;
    goto L_E42C7C;
L_E42C7C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1654u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E42CBE;
    goto L_E42C86;
L_E42C86:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    if ((f.sf == f.of)) goto L_E42C9E;
    goto L_E42C8E;
L_E42C8E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE42C9Eu; SPILL(); f_E42590(c); RELOAD();
L_E42C9E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1654u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1648u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42CBBu; SPILL(); f_E486D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E42CBE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E42CBF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E42CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42CD0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebx + 0x3664u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x3664u)), eax, &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x998u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x1FF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x996u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0xE42CFAu; SPILL(); f_E42BF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE42D03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3660u)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x365Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE42D16u; SPILL(); f_E41390(c); RELOAD();
    TS32((uint32_t)(edi + 0x1654u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x165Cu), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(esi + 0x165Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E42D82;
    goto L_E42D30;
L_E42D30:
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42D39u; SPILL(); f_E486D0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x58u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x58u, &f));
    ecx = (uint32_t)((uint32_t)0x2A2u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)((uint32_t)(ebx + 0x2AD8u));
    edi = (uint32_t)((uint32_t)(ebx + 0x1478u));
    ecx = (uint32_t)((uint32_t)0x2A2u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)((uint32_t)(ebx + 0x3560u));
    edi = (uint32_t)((uint32_t)(ebx + 0x1F00u));
    ecx = (uint32_t)((uint32_t)0x1Cu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)((uint32_t)(ebx + 0x35D0u));
    edi = (uint32_t)((uint32_t)(ebx + 0x1F70u));
    ecx = (uint32_t)((uint32_t)0x1Cu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_E42D82:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x996u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E42D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xE542E4u));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    edx = (uint32_t)((uint32_t)0x7u);
    ebx = (uint32_t)(logic32(0, &f));
L_E42DB0:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x11Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x120u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x124u), (uint32_t)(ebx));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x128u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_E42DB0;
    goto L_E42DEA;
L_E42DEA:
    eax = (uint32_t)((uint32_t)(esi + 0x998u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(eax + 0x1650u));
L_E42E00:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E42E13;
    goto L_E42E04;
L_E42E04:
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42E0Du; SPILL(); f_E485D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E42E13:
    TS32((uint32_t)(edi + 0xFFFFFFF8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1660u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1660u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.sf) goto L_E42E00;
    goto L_E42E34;
L_E42E34:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x3658u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3660u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x365Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x98Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x990u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3E44u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x996u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x3674u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3664u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3668u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3678u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x3E38u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x3E4Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3E50u), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x994u), (uint16_t)((uint16_t)0x101u));
    TS16((uint32_t)(esi + 0x366Cu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x3E34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E42EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E42EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1D4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE5AD40u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x3674u), (uint32_t)(esi));
    { uint32_t t_ = TL32((uint32_t)(0xE54148u)); esp -= 4; M32(esp) = 0xE42ED6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E43079;
    goto L_E42EE7;
L_E42EE7:
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
L_E42EF7:
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E43068;
    goto L_E42F05;
L_E42F05:
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42F12u; SPILL(); f_E47350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x34u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x400u);
    { uint32_t t_ = TL32((uint32_t)(0xE54144u)); esp -= 4; M32(esp) = 0xE42F2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E43059;
    goto L_E42F36;
L_E42F36:
    { uint32_t v_ = 0x194u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE42F48u; SPILL(); f_E47350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x194u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE5414Cu)); esp -= 4; M32(esp) = 0xE42F5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E43059;
    goto L_E42F66;
L_E42F66:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3674u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x6Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + ebx + 0x367Cu));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(esi));
    ecx = (uint32_t)((uint32_t)0xDu);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(eax + 0x40u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x41u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)((uint32_t)0x483u));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_E42FBD;
    goto L_E42FB6;
L_E42FB6:
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x3u));
L_E42FBD:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E42FC8;
    goto L_E42FC1;
L_E42FC1:
    TS32((uint32_t)(eax + 0x44u), (uint32_t)((uint32_t)0x4C3u));
L_E42FC8:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE94u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E42FDC;
    goto L_E42FD1;
L_E42FD1:
    ecx = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) | ecx), &f)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) | ecx), &f)));
L_E42FDC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE94u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E42FF0;
    goto L_E42FE5;
L_E42FE5:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) | ecx), &f)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) | ecx), &f)));
L_E42FF0:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE94u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E43004;
    goto L_E42FF9;
L_E42FF9:
    ecx = (uint32_t)((uint32_t)0x10u);
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) | ecx), &f)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) | ecx), &f)));
L_E43004:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE94u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E43018;
    goto L_E4300D;
L_E4300D:
    ecx = (uint32_t)((uint32_t)0x20u);
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) | ecx), &f)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) | ecx), &f)));
L_E43018:
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    TS32((uint32_t)(ebx + 0x3674u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x3674u)), &f)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE4304Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
L_E43059:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_E42F05;
    goto L_E43068;
L_E43068:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE43075u; SPILL(); f_E485B7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43079:
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E42EF7;
    goto L_E43081;
L_E43081:
    { uint32_t v_ = 0xE54470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE54188u)); esp -= 4; M32(esp) = 0xE4308Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE4309Eu; SPILL(); f_E485B7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E430B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E430B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x6Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi + 0x36C4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ TL32((uint32_t)(ecx + edi + 0x369Cu))), &f));
    ebx = (uint32_t)((uint32_t)(ecx + edi + 0x367Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    if (f.zf) goto L_E43142;
    goto L_E430E0;
L_E430E0:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E43139;
    goto L_E430E7;
L_E430E7:
    goto L_E430F3;
L_E430F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_E430F3:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    if (f.zf) goto L_E43133;
    goto L_E43100;
L_E43100:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(edx + esi + 0x72u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x20u)) & eax), &f);
    if (f.zf) goto L_E43123;
    goto L_E43111;
L_E43111:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE43121u; SPILL(); f_E419F0(c); RELOAD();
    goto L_E43133;
L_E43123:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE43133u; SPILL(); f_E41B30(c); RELOAD();
L_E43133:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_E430F0;
    goto L_E43139;
L_E43139:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)(edx));
L_E43142:
    ecx = (uint32_t)(TL32((uint32_t)(0xE5FD4Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0xE544B0u));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
    goto L_E43173;
L_E43170:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E43173:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x38u)) & ecx), &f);
    if (f.zf) goto L_E43286;
    goto L_E4317F;
L_E4317F:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)((uint32_t)(eax + edx));
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)((uint32_t)(eax + edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    esi = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)(ebx + ebx + 0x102u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE431A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFF8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_E431E1;
    goto L_E431BB;
L_E431BB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    (void)logic32((uint32_t)(esi & eax), &f);
    if (!f.zf) goto L_E431E1;
    goto L_E431C2;
L_E431C2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3660u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE431D9u; SPILL(); f_E419F0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E431E1:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_E43215;
    goto L_E431EB;
L_E431EB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    (void)logic32((uint32_t)(esi & eax), &f);
    if (f.zf) goto L_E43215;
    goto L_E431F2;
L_E431F2:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3660u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE4320Du; SPILL(); f_E41B30(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E43215:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0xE544A0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_E43256;
    goto L_E4322E;
L_E4322E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    (void)logic32((uint32_t)(esi & eax), &f);
    if (!f.zf) goto L_E43256;
    goto L_E43235;
L_E43235:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3660u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE4324Cu; SPILL(); f_E419F0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_E43256:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_E43280;
    goto L_E4325B;
L_E4325B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    (void)logic32((uint32_t)(esi & eax), &f);
    if (f.zf) goto L_E43280;
    goto L_E43265;
L_E43265:
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3660u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE43280u; SPILL(); f_E41B30(c); RELOAD();
L_E43280:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_E43286:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(rol32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(edx, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_E43170;
    goto L_E4329B;
L_E4329B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E432B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E432B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x6Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(eax + edx + 0x36BCu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(eax + edx + 0x367Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (f.zf) goto L_E4339D;
    goto L_E432D9;
L_E432D9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_E43339;
    goto L_E432E6;
L_E432E6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E432ED;
    goto L_E432EA;
L_E432EA:
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
L_E432ED:
    (void)sub32(eax, (uint32_t)0x2328u, &f);
    if (!f.zf) goto L_E432F7;
    goto L_E432F4;
L_E432F4:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
L_E432F7:
    (void)sub32(eax, (uint32_t)0x4650u, &f);
    if (!f.zf) goto L_E43301;
    goto L_E432FE;
L_E432FE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
L_E43301:
    (void)sub32(eax, (uint32_t)0x6978u, &f);
    if (!f.zf) goto L_E4330B;
    goto L_E43308;
L_E43308:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8u), &f));
L_E4330B:
    (void)sub8(TL8((uint32_t)(ecx + 0x41u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E43339;
    goto L_E43311;
L_E43311:
    (void)sub32(eax, (uint32_t)0x1194u, &f);
    if (!f.zf) goto L_E4331B;
    goto L_E43318;
L_E43318:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x3u), &f));
L_E4331B:
    (void)sub32(eax, (uint32_t)0x34BCu, &f);
    if (!f.zf) goto L_E43325;
    goto L_E43322;
L_E43322:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x6u), &f));
L_E43325:
    (void)sub32(eax, (uint32_t)0x57E4u, &f);
    if (!f.zf) goto L_E4332F;
    goto L_E4332C;
L_E4332C:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xCu), &f));
L_E4332F:
    (void)sub32(eax, (uint32_t)0x34BCu, &f);
    if (!f.zf) goto L_E43339;
    goto L_E43336;
L_E43336:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x9u), &f));
L_E43339:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (f.zf) goto L_E4339C;
    goto L_E43343;
L_E43343:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)((uint32_t)(esp));
L_E43350:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    if (f.zf) goto L_E4338C;
    goto L_E43357;
L_E43357:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0xF2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ecx), &f);
    if (f.zf) goto L_E43379;
    goto L_E43367;
L_E43367:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xE43377u; SPILL(); f_E419F0(c); RELOAD();
    goto L_E43389;
L_E43379:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xE43389u; SPILL(); f_E41B30(c); RELOAD();
L_E43389:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E4338C:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_E43350;
    goto L_E43394;
L_E43394:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E4339C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E4339D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E433B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E433B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(ebx + 0x366Cu)), (uint16_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_E43508;
    goto L_E433CA;
L_E433CA:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1660u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + ebx + 0x998u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x3674u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E43508;
    goto L_E433F2;
L_E433F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)((uint32_t)(ebx + 0x368Cu));
L_E43401:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x366Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(eax & edx), &f);
    if (f.zf) goto L_E434EC;
    goto L_E43417;
L_E43417:
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43424u; SPILL(); f_E47350(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x34u));
    TS32((uint32_t)(esi + 0xFFFFFFF4u), (uint32_t)(ecx));
    { uint32_t t_ = TL32((uint32_t)(0xE54144u)); esp -= 4; M32(esp) = 0xE4343Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E434EC;
    goto L_E43446;
L_E43446:
    eax = (uint32_t)(TL32((uint32_t)(0xE5FD9Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E43455;
    goto L_E43451;
L_E43451:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x64u, &f)));
L_E43455:
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_E43460:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) & eax), &f);
    if (f.zf) goto L_E434CB;
    goto L_E43465;
L_E43465:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_E4348E;
    goto L_E4346F;
L_E4346F:
    { jt_ = TL32((uint32_t)(edi*4 + 0xE43510u)); goto L_dispatch; }
L_E43476:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    goto L_E43491;
L_E4347B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_E43491;
L_E4347F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_E43491;
L_E43484:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    goto L_E43491;
L_E43489:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    goto L_E43491;
L_E4348E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
L_E43491:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFF8000u, &f));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(edx + eax*4 + 0x15D8u)), &f));
    TS32((uint32_t)(edx + eax*4 + 0x15D8u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + eax*4 + 0x1568u), (uint32_t)(ebx));
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (f.zf) goto L_E434CB;
    goto L_E434B8;
L_E434B8:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE434CBu; SPILL(); f_E411C0(c); RELOAD();
L_E434CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(rol32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_E43460;
    goto L_E434D9;
L_E434D9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE434E4u; SPILL(); f_E430B0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE434ECu; SPILL(); f_E432B0(c); RELOAD();
L_E434EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x6u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x3674u)), &f);
    if ((f.sf != f.of)) goto L_E43401;
    goto L_E43506;
L_E43506:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E43508:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE433B0u: goto L_E433B0; case 0xE433CAu: goto L_E433CA; case 0xE433F2u: goto L_E433F2; case 0xE43401u: goto L_E43401; case 0xE43417u: goto L_E43417; case 0xE43446u: goto L_E43446; case 0xE43451u: goto L_E43451; case 0xE43455u: goto L_E43455; case 0xE43460u: goto L_E43460; case 0xE43465u: goto L_E43465; case 0xE4346Fu: goto L_E4346F; case 0xE43476u: goto L_E43476; case 0xE4347Bu: goto L_E4347B; case 0xE4347Fu: goto L_E4347F; case 0xE43484u: goto L_E43484; case 0xE43489u: goto L_E43489; case 0xE4348Eu: goto L_E4348E; case 0xE43491u: goto L_E43491; case 0xE434B8u: goto L_E434B8; case 0xE434CBu: goto L_E434CB; case 0xE434D9u: goto L_E434D9; case 0xE434ECu: goto L_E434EC; case 0xE43506u: goto L_E43506; case 0xE43508u: goto L_E43508; default: SPILL(); rt_call(c, jt_); return; }
}


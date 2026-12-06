#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E08B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xE29570u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE08B32u; SPILL(); f_E089E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E08B42;
    goto L_E08B39;
L_E08B39:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_E08B42:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E08B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08B50:
    eax = (uint32_t)((uint32_t)0xE08B20u);
    esp += 4; SPILL(); return;
}

void f_E08B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(0xE29570u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_E08B79;
    goto L_E08B72;
L_E08B72:
    { jt_ = TL32((uint32_t)(eax*4 + 0xE08BE8u)); goto L_dispatch; }
L_E08B79:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_E08B90;
    goto L_E08B7F;
L_E08B7F:
L_E08B80:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE08B8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_E08B80;
    goto L_E08B90;
L_E08B90:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE08B99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E08B99:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_E08BB0;
    goto L_E08B9F;
L_E08B9F:
L_E08BA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE08BADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_E08BA0;
    goto L_E08BB0;
L_E08BB0:
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xE08BBFu; SPILL(); f_E04A50(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0xE201E0u)); esp -= 4; M32(esp) = 0xE08BC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xE26200u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201A4u)); esp -= 4; M32(esp) = 0xE08BD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE08BDCu; SPILL(); f_E08020(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xE08B60u: goto L_E08B60; case 0xE08B72u: goto L_E08B72; case 0xE08B79u: goto L_E08B79; case 0xE08B7Fu: goto L_E08B7F; case 0xE08B80u: goto L_E08B80; case 0xE08B90u: goto L_E08B90; case 0xE08B99u: goto L_E08B99; case 0xE08B9Fu: goto L_E08B9F; case 0xE08BA0u: goto L_E08BA0; case 0xE08BB0u: goto L_E08BB0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E08C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xE21440u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE08C50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), edi, &f);
    if (!f.zf) goto L_E08C81;
    goto L_E08C6C;
L_E08C6C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0xE079A0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E08C81:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E08C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E08CBB;
    goto L_E08C9F;
L_E08C9F:
L_E08CA0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0xE08B20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE08CB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E08CC3;
    goto L_E08CB5;
L_E08CB5:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_E08CA0;
    goto L_E08CBB;
L_E08CBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E08CC3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xE21430u);
    esp -= 4; M32(esp) = 0xE08CD3u; SPILL(); f_E04400(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_E08D0F;
    goto L_E08CDD;
L_E08CDD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_E08CE0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0xCu)), edi, &f);
    if (f.zf) goto L_E08D03;
    goto L_E08CEE;
L_E08CEE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0xE08CF7u; SPILL(); f_E044D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_E08CE0;
    goto L_E08D01;
L_E08D01:
    goto L_E08D0F;
L_E08D03:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_E08D0F:
    eax = (uint32_t)(TL32((uint32_t)(0xE261D8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2140Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201C8u)); esp -= 4; M32(esp) = 0xE08D24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E08D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08D30:
    { SPILL(); f_E08B60(c); return; }
}

void f_E08D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08D40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(0xE29570u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x8u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE08D56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E08D66;
    goto L_E08D5A;
L_E08D5A:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E08D66:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE08D6Du; SPILL(); f_E08C90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E08D7D;
    goto L_E08D71;
L_E08D71:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E08D7D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE08D86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E08D96;
    goto L_E08D8A;
L_E08D8A:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E08D96:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE08D9Du; SPILL(); f_E08A70(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_E08DAE;
    goto L_E08DA2;
L_E08DA2:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E08DAE:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E08DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE08DEDu; SPILL(); f_E07C50(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE08DF4u; SPILL(); f_E07D40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE08E07u; SPILL(); f_E087C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E08E25;
    goto L_E08E1A;
L_E08E1A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_E08E25:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E08E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08E30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(0xE29570u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE08E3Eu; SPILL(); f_E08D40(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x4Cu)), (uint32_t)0x8u, &f);
    if (!f.zf) goto L_E08E62;
    goto L_E08E44;
L_E08E44:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE08E4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE08E57u; SPILL(); f_E08B60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(0xE29570u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E08E62:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E08E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08E70:
    { SPILL(); f_E08D40(c); return; }
}

void f_E08E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE08E8Du; SPILL(); f_E08C00(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xE21464u));
    TS8((uint32_t)(esi + 0x54u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E08EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E08EF5;
    goto L_E08EBE;
L_E08EBE:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_E08EC3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E08EC3;
    goto L_E08ECA;
L_E08ECA:
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE08EDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E08EF5;
    goto L_E08EE1;
L_E08EE1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_E08EE8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E08EE8;
    goto L_E08EF2;
L_E08EF2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_E08EF7;
L_E08EF5:
    eax = (uint32_t)(logic32(0, &f));
L_E08EF7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE08F09u; SPILL(); f_E08DC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E08F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E08F2A;
    goto L_E08F21;
L_E08F21:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E08F2A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    if (f.zf) goto L_E08F46;
    goto L_E08F39;
L_E08F39:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE08F41u; SPILL(); f_E0C3B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_E08F49;
L_E08F46:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_E08F49:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE08F55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_E08FD6;
    goto L_E08F60;
L_E08F60:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E08FD6;
    goto L_E08F64;
L_E08F64:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_E08F7F;
    goto L_E08F71;
L_E08F71:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0xE08F7Fu; SPILL(); f_E07B10(c); RELOAD();
L_E08F7F:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x24u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E08FAA;
    goto L_E08F92;
L_E08F92:
    edx = (uint32_t)((uint32_t)(eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE08FA7u; SPILL(); f_E092E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E08FAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E08FB6;
    goto L_E08FB4;
L_E08FB4:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_E08FB6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE08FCBu; SPILL(); f_E08EB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E08FD6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21484u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201C8u)); esp -= 4; M32(esp) = 0xE08FE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E08FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E08FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_E09024;
    goto L_E09001;
L_E09001:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE09009u; SPILL(); f_E08840(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE09015u; SPILL(); f_E08F10(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0902C;
    goto L_E09019;
L_E09019:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E09001;
    goto L_E09024;
L_E09024:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E0902C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE214B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201C8u)); esp -= 4; M32(esp) = 0xE0903Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E09050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE201DCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE0905Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E09073;
    goto L_E09069;
L_E09069:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201E8u)); esp -= 4; M32(esp) = 0xE09070u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E09073:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E09097;
    goto L_E0907C;
L_E0907C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE09080u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E09088;
    goto L_E09087;
L_E09087:
    SPILL(); rt_int3(c, 0xE09087u);
L_E09088:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE214E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201E4u)); esp -= 4; M32(esp) = 0xE09094u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E09097:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E090A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E090A0:
    eax = (uint32_t)(TL32((uint32_t)(0xE29580u)));
    esp += 4; SPILL(); return;
}

void f_E090B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E090B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0xE29580u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E090C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E090C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE090DDu; SPILL(); f_E012D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE090F2u; SPILL(); f_E01850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E09150;
    goto L_E090F9;
L_E090F9:
    esp -= 4; M32(esp) = 0xE090FEu; SPILL(); f_E024B0(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0xE2021Cu)); esp -= 4; M32(esp) = 0xE09104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0910Cu; SPILL(); f_E08960(c); RELOAD();
    { uint32_t v_ = 0xE214FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE09119u; SPILL(); f_E08F10(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE09127u; SPILL(); f_E08840(c); RELOAD();
    { uint32_t v_ = 0xE2078Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE09134u; SPILL(); f_E08F10(c); RELOAD();
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E09161;
    goto L_E0913B;
L_E0913B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE214E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201CCu)); esp -= 4; M32(esp) = 0xE0914Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E09150:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0915Du; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09161:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE0916Eu; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09180:
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_E09190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_E091A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E091A0:
    esp += 4; SPILL(); return;
}

void f_E091B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E091B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE091BCu; SPILL(); f_E017C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E091C7;
    goto L_E091C3;
L_E091C3:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E091C7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    esp -= 4; M32(esp) = 0xE091D4u; SPILL(); f_E07A30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_E08E30(c); return; }
}

void f_E091E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E091E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE091E9u; SPILL(); f_E08E70(c); RELOAD();
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE091F2u; SPILL(); f_E07A20(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_E091FC;
    goto L_E091F7;
L_E091F7:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E091FC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09205u; SPILL(); f_E017C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E09211;
    goto L_E0920C;
L_E0920C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09211:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    esp -= 4; M32(esp) = 0xE0921Eu; SPILL(); f_E07A30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xE091E0u: goto L_E091E0; case 0xE091F7u: goto L_E091F7; case 0xE091FCu: goto L_E091FC; case 0xE0920Cu: goto L_E0920C; case 0xE09211u: goto L_E09211; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E09230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E09230;
L_E08D30:
    { SPILL(); f_E08B60(c); return; }
L_E09230:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0923Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_E08D30;
}

void f_E09250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_E0926E;
    goto L_E09260;
L_E09260:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE202DCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0926Bu; SPILL(); f_E11DCC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E0926E:
    (void)sub8(TL8((uint32_t)(esi + 0x5u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0928D;
    goto L_E09274;
L_E09274:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201DCu)); esp -= 4; M32(esp) = 0xE0927Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0928D;
    goto L_E09283;
L_E09283:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201E8u)); esp -= 4; M32(esp) = 0xE0928Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E0928D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E092A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E092A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE092ADu; SPILL(); f_E08C00(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xE21518u));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x58u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E092D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E092D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E10000(c); return; }
}

void f_E092E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E092E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E0FC10(c); return; }
}

void f_E092F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E092F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E09300:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09300;
    goto L_E09307;
L_E09307:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_E09320:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_E09340;
    goto L_E09326;
L_E09326:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0933C;
    goto L_E0932A;
L_E0932A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_E09340;
    goto L_E09332;
L_E09332:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E09320;
    goto L_E0933C;
L_E0933C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09340:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_E09360;
L_E09360:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E09372;
    goto L_E0936A;
L_E0936A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E09390;
    goto L_E0936E;
L_E0936E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09372:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E093CA;
    goto L_E09376;
L_E09376:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E09381;
    goto L_E0937E;
L_E0937E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_E09381:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E0938C;
    goto L_E09389;
L_E09389:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_E0938C:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E093C8;
    goto L_E09390;
L_E09390:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E093AA;
    goto L_E093A2;
L_E093A2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E09360;
    goto L_E093A6;
L_E093A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E093AA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E093CA;
    goto L_E093AE;
L_E093AE:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E093B9;
    goto L_E093B6;
L_E093B6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_E093B9:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E093C4;
    goto L_E093C1;
L_E093C1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_E093C4:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E09360;
    goto L_E093C8;
L_E093C8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_E093CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E093D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E093D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E114E2(c); return; }
}

void f_E093E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E093E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09402;
    goto L_E093EB;
L_E093EB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E093F1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_E09407;
    goto L_E093F8;
L_E093F8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E09402;
    goto L_E093FC;
L_E093FC:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E093F1;
    goto L_E09402;
L_E09402:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09407:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_E0943D;
    goto L_E09432;
L_E09432:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_E0944F;
L_E0943D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_E09450;
    goto L_E0944F;
L_E0944F:
    edi = (uint32_t)(inc32(edi, &f));
L_E09450:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_E09514;
    goto L_E0945E;
L_E0945E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_E0946F;
    goto L_E09466;
L_E09466:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_E09514;
    goto L_E0946F;
L_E0946F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_E09472:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFD0u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_E094A5;
    goto L_E09488;
L_E09488:
    if (f.cf) goto L_E0948F;
    goto L_E0948A;
L_E0948A:
    (void)sub32(ebx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E094A5;
    goto L_E0948F;
L_E0948F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    goto L_E09472;
L_E094A5:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFF9Fu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_E094D0;
    goto L_E094B3;
L_E094B3:
    if (f.cf) goto L_E094BA;
    goto L_E094B5;
L_E094B5:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_E094D0;
    goto L_E094BA;
L_E094BA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x57u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_E09472;
L_E094D0:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFBFu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_E094FE;
    goto L_E094DE;
L_E094DE:
    if (f.cf) goto L_E094E5;
    goto L_E094E0;
L_E094E0:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_E094FE;
    goto L_E094E5;
L_E094E5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x37u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_E09472;
L_E094FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0950Du; SPILL(); f_E12130(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09514:
    (void)sub8(((uint8_t)eax), (uint8_t)0x27u, &f);
    if (!f.zf) goto L_E09533;
    goto L_E09518;
L_E09518:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x1u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0952Cu; SPILL(); f_E12130(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09533:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_E09586;
    goto L_E0953F;
L_E0953F:
    if ((!f.zf && f.sf == f.of)) goto L_E09586;
    goto L_E09541;
L_E09541:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_E09586;
    goto L_E09546;
L_E09546:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E09586;
    goto L_E0954A;
L_E0954A:
    if ((f.sf != f.of)) goto L_E09551;
    goto L_E0954C;
L_E0954C:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_E09586;
    goto L_E09551;
L_E09551:
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(adc32(esi, ebx, &f));
    esi = (uint32_t)(shld32(esi, eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E09586;
    goto L_E0957F;
L_E0957F:
    if ((f.sf != f.of)) goto L_E09586;
    goto L_E09581;
L_E09581:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (!f.cf) goto L_E09546;
    goto L_E09586;
L_E09586:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09595u; SPILL(); f_E12130(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E095A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E095A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0964C;
    goto L_E095B0;
L_E095B0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0964C;
    goto L_E095BB;
L_E095BB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E09643;
    goto L_E095C7;
L_E095C7:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFBFu));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
L_E095D2:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)edx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E095DD;
    goto L_E095DA;
L_E095DA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x20u, &f));
L_E095DD:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E095E8;
    goto L_E095E3;
L_E095E3:
    edx = (uint32_t)((uint32_t)(ebx + 0x20u));
    goto L_E095EA;
L_E095E8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_E095EA:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (!f.zf) goto L_E0963B;
    goto L_E095EE;
L_E095EE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_E09629;
    goto L_E095F6;
L_E095F6:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_E09600:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E09643;
    goto L_E09607;
L_E09607:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E09612;
    goto L_E0960F;
L_E0960F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x20u, &f));
L_E09612:
    ebx = (uint32_t)((uint32_t)(edx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E0961D;
    goto L_E0961A;
L_E0961A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
L_E0961D:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (!f.zf) goto L_E09630;
    goto L_E09621;
L_E09621:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E09600;
    goto L_E09629;
L_E09629:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09630:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E09629;
    goto L_E09635;
L_E09635:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E0963B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E095D2;
    goto L_E09643;
L_E09643:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E0964C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E095A0(c); return; }
}

void f_E09670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09686u; SPILL(); f_E12170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09692;
    goto L_E0968D;
L_E0968D:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_E09692:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E096A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E096A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE096BAu; SPILL(); f_E11666(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E096C9;
    goto L_E096C1;
L_E096C1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E096D0;
    goto L_E096C5;
L_E096C5:
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_E096D0;
    goto L_E096C9;
L_E096C9:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_E096D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E096E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E096E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE096FAu; SPILL(); f_E11666(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E09709;
    goto L_E09701;
L_E09701:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09710;
    goto L_E09705;
L_E09705:
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_E09710;
    goto L_E09709;
L_E09709:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_E09710:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0973Au; SPILL(); f_E11666(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E09749;
    goto L_E09741;
L_E09741:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_E09749;
    goto L_E09745;
L_E09745:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_E0974B;
L_E09749:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_E0974B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E09754;
    goto L_E09752;
L_E09752:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
L_E09754:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E09763;
    goto L_E09758;
L_E09758:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09763;
    goto L_E0975C;
L_E0975C:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_E09763:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    edi = (uint32_t)(edi);
L_E09780:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E09780;
    goto L_E09787;
L_E09787:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_E09793:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E09793;
    goto L_E0979A;
L_E0979A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_E097AA;
    goto L_E097A4;
L_E097A4:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E097AA;
    goto L_E097A8;
L_E097A8:
    ecx = (uint32_t)(edx);
L_E097AA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(edi + ecx));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E097B9;
    goto L_E097B4;
L_E097B4:
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
L_E097B9:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E097C8;
    goto L_E097BD;
L_E097BD:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE097C5u; SPILL(); f_E122A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E097C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E097D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E097D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E097E2;
    goto L_E097DF;
L_E097DF:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
L_E097E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200D4u)); esp -= 4; M32(esp) = 0xE097FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09804;
    goto L_E097FF;
L_E097FF:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_E09804:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E098B8;
    goto L_E0981F;
L_E0981F:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E098B8;
    goto L_E09828;
L_E09828:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_E09830:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09830;
    goto L_E09837;
L_E09837:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E09857;
    goto L_E09842;
L_E09842:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_E09857;
    goto L_E0984A;
L_E0984A:
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09857;
    goto L_E0984F;
L_E0984F:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09857;
    goto L_E09854;
L_E09854:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E09842;
    goto L_E09857;
L_E09857:
    (void)sub8(TL8((uint32_t)(eax + edi)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_E09861;
    goto L_E0985D;
L_E0985D:
    eax = (uint32_t)(ecx);
    goto L_E09862;
L_E09861:
    eax = (uint32_t)(dec32(eax, &f));
L_E09862:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_E09876;
    goto L_E09866;
L_E09866:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E098A4;
    goto L_E0986E;
L_E0986E:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E098A4;
    goto L_E09873;
L_E09873:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_E09866;
    goto L_E09876;
L_E09876:
    ecx = (uint32_t)(logic32(0, &f));
L_E09878:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_E09887;
    goto L_E09885;
L_E09885:
    esi = (uint32_t)(eax);
L_E09887:
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09894u; SPILL(); f_E12170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E098A0;
    goto L_E0989B;
L_E0989B:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_E098A0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E098A4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_E09876;
    goto L_E098A8;
L_E098A8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E098B5;
    goto L_E098B0;
L_E098B0:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_E09876;
    goto L_E098B5;
L_E098B5:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E09878;
L_E098B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E098D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E098D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E098E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E098E0;
    goto L_E098E7;
L_E098E7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09900;
    goto L_E098ED;
L_E098ED:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E098FB;
    goto L_E098F6;
L_E098F6:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_E09900;
    goto L_E098FB;
L_E098FB:
    TS8((uint32_t)(eax + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_E09900:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_E09920:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09920;
    goto L_E09927;
L_E09927:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09948;
    goto L_E09931;
L_E09931:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_E09968;
    goto L_E09939;
L_E09939:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09968;
    goto L_E0993E;
L_E0993E:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09968;
    goto L_E09943;
L_E09943:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E09931;
    goto L_E09948;
L_E09948:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_E09963;
    goto L_E0994F;
L_E0994F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09957u; SPILL(); f_E12170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09963;
    goto L_E0995E;
L_E0995E:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_E09963:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09968:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09948;
    goto L_E0996C;
L_E0996C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09948;
    goto L_E09974;
L_E09974:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09948;
    goto L_E09979;
L_E09979:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_E09948;
    goto L_E0997D;
L_E0997D:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_E09986;
    goto L_E09984;
L_E09984:
    esi = (uint32_t)(eax);
L_E09986:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_E09998;
    goto L_E0998D;
L_E0998D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09995u; SPILL(); f_E10000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E09998:
    TS8((uint32_t)(esi + edi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E099B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E099B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE099C4u; SPILL(); f_E09910(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_E09A01;
    goto L_E099CF;
L_E099CF:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_E099D4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E099D4;
    goto L_E099DB;
L_E099DB:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_E099F2;
    goto L_E099E9;
L_E099E9:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09A01;
    goto L_E099F2;
L_E099F2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE205C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE099FEu; SPILL(); f_E122A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E09A01:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_E09A06:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09A06;
    goto L_E09A0D;
L_E09A0D:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
L_E09A16:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09A16;
    goto L_E09A1D;
L_E09A1D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_E09A2B;
    goto L_E09A26;
L_E09A26:
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_E09A2B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09A3D;
    goto L_E09A2F;
L_E09A2F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09A3Au; SPILL(); f_E122A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E09A3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E09A60:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09A60;
    goto L_E09A67;
L_E09A67:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09A86;
    goto L_E09A6E;
L_E09A6E:
    edi = (uint32_t)(edi);
L_E09A70:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09A82;
    goto L_E09A78;
L_E09A78:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09A82;
    goto L_E09A7D;
L_E09A7D:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E09A70;
    goto L_E09A82;
L_E09A82:
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_E09A86:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E09AB4;
    goto L_E09A9B;
L_E09A9B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edi);
L_E09AA0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09AAC;
    goto L_E09AA7;
L_E09AA7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_E09AAE;
    goto L_E09AAC;
L_E09AAC:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
L_E09AAE:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E09AA0;
    goto L_E09AB4;
L_E09AB4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E09B64;
    goto L_E09AD0;
L_E09AD0:
    { uint32_t v_ = 0xE21544u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09ADBu; SPILL(); f_E09350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E09B64;
    goto L_E09AE6;
L_E09AE6:
    { uint32_t v_ = 0xE21540u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09AF1u; SPILL(); f_E09350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E09B64;
    goto L_E09AF8;
L_E09AF8:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_E09B00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09B00;
    goto L_E09B07;
L_E09B07:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09B17;
    goto L_E09B12;
L_E09B12:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_E09B18;
    goto L_E09B17;
L_E09B17:
    eax = (uint32_t)(dec32(eax, &f));
L_E09B18:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09B35;
    goto L_E09B1C;
L_E09B1C:
    esp = (uint32_t)((uint32_t)(esp));
L_E09B20:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09B50;
    goto L_E09B29;
L_E09B29:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09B50;
    goto L_E09B2E;
L_E09B2E:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E09B20;
    goto L_E09B33;
L_E09B33:
    (void)logic32((uint32_t)(eax & eax), &f);
L_E09B35:
    if (!f.zf) goto L_E09B5F;
    goto L_E09B37;
L_E09B37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2153Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09B48u; SPILL(); f_E096A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09B50:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xE09B5Cu; SPILL(); f_E09A90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E09B5F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09B64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E09B80:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E09B80;
    goto L_E09B87;
L_E09B87:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E09BB2;
    goto L_E09B92;
L_E09B92:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Eu);
L_E09B94:
    (void)sub8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), ((uint8_t)edx), &f);
    if (f.zf) goto L_E09BA2;
    goto L_E09B99;
L_E09B99:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E09B94;
    goto L_E09B9E;
L_E09B9E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09BA2:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E09BB2;
    goto L_E09BA6;
L_E09BA6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09BB2;
    goto L_E09BAD;
L_E09BAD:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_E09BB4;
    goto L_E09BB2;
L_E09BB2:
    eax = (uint32_t)(logic32(0, &f));
L_E09BB4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_E09BE7;
    goto L_E09BD0;
L_E09BD0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09BDC;
    goto L_E09BD7;
L_E09BD7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_E09BE1;
    goto L_E09BDC;
L_E09BDC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_E09BE1:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E09BD0;
    goto L_E09BE7;
L_E09BE7:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E09BF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E09BF0;
    goto L_E09BF7;
L_E09BF7:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_E09C34;
    goto L_E09C05;
L_E09C05:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(ebx + edi)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    if (!f.zf) goto L_E09C2C;
    goto L_E09C10;
L_E09C10:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x1u)), ((uint8_t)edx), &f);
    eax = (uint32_t)((uint32_t)(ebx + edi + 0x1u));
    if (!f.zf) goto L_E09C2C;
    goto L_E09C1A;
L_E09C1A:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09C26u; SPILL(); f_E0FC10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_E09C2D;
L_E09C2C:
    ebx = (uint32_t)(inc32(ebx, &f));
L_E09C2D:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_E09C05;
    goto L_E09C34;
L_E09C34:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_E09C7E;
    goto L_E09C3D;
L_E09C3D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_E09C40:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(ebx + edi)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    if (!f.zf) goto L_E09C74;
    goto L_E09C4B;
L_E09C4B:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x1u)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_E09C74;
    goto L_E09C52;
L_E09C52:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x2u)), ((uint8_t)edx), &f);
    eax = (uint32_t)((uint32_t)(ebx + edi + 0x2u));
    if (!f.zf) goto L_E09C74;
    goto L_E09C5C;
L_E09C5C:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09C69u; SPILL(); f_E0FC10(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    goto L_E09C75;
L_E09C74:
    ebx = (uint32_t)(inc32(ebx, &f));
L_E09C75:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_E09C40;
    goto L_E09C7C;
L_E09C7C:
    goto L_E09C81;
L_E09C7E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_E09C81:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E09CF1;
    goto L_E09C8A;
L_E09C8A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_E09C90:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E09CBB;
    goto L_E09C94;
L_E09C94:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_E09CEB;
    goto L_E09C99;
L_E09C99:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)edx), &f);
    if (!f.zf) goto L_E09CEB;
    goto L_E09C9E;
L_E09C9E:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x2u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09CACu; SPILL(); f_E0FC10(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f));
    goto L_E09CEC;
L_E09CBB:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0xFFFFFFFFu)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_E09CEB;
    goto L_E09CC2;
L_E09CC2:
    (void)sub8(TL8((uint32_t)(ebx + edi)), (uint8_t)0x2Eu, &f);
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    if (!f.zf) goto L_E09CEB;
    goto L_E09CCB;
L_E09CCB:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x1u)), ((uint8_t)edx), &f);
    eax = (uint32_t)((uint32_t)(ebx + edi + 0x1u));
    if (!f.zf) goto L_E09CEB;
    goto L_E09CD5;
L_E09CD5:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09CE1u; SPILL(); f_E0FC10(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
L_E09CEB:
    ebx = (uint32_t)(inc32(ebx, &f));
L_E09CEC:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09C90;
    goto L_E09CF1;
L_E09CF1:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E09D0B;
    goto L_E09CF6;
L_E09CF6:
    (void)sub8(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_E09D0B;
    goto L_E09CFD;
L_E09CFD:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + edi + 0xFFFFFFFEu)), &f);
    if (!f.zf) goto L_E09D0B;
    goto L_E09D03;
L_E09D03:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFEu), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
L_E09D0B:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E09D2C;
    goto L_E09D10;
L_E09D10:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_E09D2C;
    goto L_E09D15;
L_E09D15:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)edx), &f);
    if (!f.zf) goto L_E09D2C;
    goto L_E09D1A;
L_E09D1A:
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09D26u; SPILL(); f_E0FC10(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E09D2C:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_E09DA2;
    goto L_E09D33;
L_E09D33:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_E09D9C;
    goto L_E09D38;
L_E09D38:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_E09D9C;
    goto L_E09D3E;
L_E09D3E:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E09D47;
    goto L_E09D42;
L_E09D42:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f);
    if (!f.zf) goto L_E09D9C;
    goto L_E09D47;
L_E09D47:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    esi = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E09D55;
    goto L_E09D51;
L_E09D51:
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_E09D9C;
    goto L_E09D55;
L_E09D55:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E09DA9;
    goto L_E09D59;
L_E09D59:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_E09DA9;
    goto L_E09D60;
L_E09D60:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_E09D72;
    goto L_E09D67;
L_E09D67:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E09D70;
    goto L_E09D6B;
L_E09D6B:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_E09D67;
    goto L_E09D70;
L_E09D70:
    (void)sub32(ecx, edi, &f);
L_E09D72:
    if (!f.zf) goto L_E09D7A;
    goto L_E09D74;
L_E09D74:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E09D7A;
    goto L_E09D79;
L_E09D79:
    esi = (uint32_t)(inc32(esi, &f));
L_E09D7A:
    eax = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
L_E09D80:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E09D80;
    goto L_E09D87;
L_E09D87:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09D92u; SPILL(); f_E0FC10(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    goto L_E09D9D;
L_E09D9C:
    eax = (uint32_t)(inc32(eax, &f));
L_E09D9D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E09D33;
    goto L_E09DA2;
L_E09DA2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09DA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_E09DC0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09DC0;
    goto L_E09DC7;
L_E09DC7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09DF8;
    goto L_E09DCF;
L_E09DCF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09DF8;
    goto L_E09DD7;
L_E09DD7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09DF8;
    goto L_E09DDB;
L_E09DDB:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_E09DF2;
    goto L_E09DE3;
L_E09DE3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21548u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201CCu)); esp -= 4; M32(esp) = 0xE09DEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E09DF2:
    TS16((uint32_t)(esi + edi), (uint16_t)((uint16_t)0x5Cu));
L_E09DF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E09E12;
    goto L_E09E0C;
L_E09E0C:
    (void)sub8(TL8((uint32_t)(ecx + 0x1u)), (uint8_t)0x3Au, &f);
    if (f.zf) goto L_E09E1E;
    goto L_E09E12;
L_E09E12:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E09E1E;
    goto L_E09E16;
L_E09E16:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E09E1E;
    goto L_E09E1A;
L_E09E1A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09E1E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E09EDB;
    goto L_E09E3F;
L_E09E3F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_E09E48:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09E48;
    goto L_E09E4F;
L_E09E4F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_E09E78;
    goto L_E09E5B;
L_E09E5B:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_E09E66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_E09E87;
    goto L_E09E6D;
L_E09E6D:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(esi);
    goto L_E09E90;
L_E09E78:
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_E09E66;
    goto L_E09E7C;
L_E09E7C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09E87:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E09E90;
    goto L_E09E8B;
L_E09E8B:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(edx);
L_E09E90:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E09E9F;
    goto L_E09E94;
L_E09E94:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09E9F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E09EC3;
    goto L_E09EAC;
L_E09EAC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09EB7u; SPILL(); f_E10000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + edi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09EC3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09ED1u; SPILL(); f_E10000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E09EDB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_E09EF0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E09EF0;
    goto L_E09EF7;
L_E09EF7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_E09F1E;
    goto L_E09F00;
L_E09F00:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09F0Eu; SPILL(); f_E12170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E09F41;
    goto L_E09F15;
L_E09F15:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09F1E:
    eax = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_E09F23:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E09F23;
    goto L_E09F2A;
L_E09F2A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(neg32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE09F3Eu; SPILL(); f_E09E30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_E09F41:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E09F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_E09F61;
    goto L_E09F5F;
L_E09F5F:
    eax = (uint32_t)(neg32(eax, &f));
L_E09F61:
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
L_E09F65:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E09F6B;
    goto L_E09F69;
L_E09F69:
    ST(0) = ST(0) * ST(2);
L_E09F6B:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    if (f.zf) goto L_E09F75;
    goto L_E09F6F;
L_E09F6F:
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    goto L_E09F65;
L_E09F75:
    ST(2) = ST(0); fpop(c);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_E09F7F;
    goto L_E09F7B;
L_E09F7B:
    ST(1) = ST(0) / ST(1); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E09F7F:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


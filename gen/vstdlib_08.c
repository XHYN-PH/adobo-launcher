#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_110B520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x11Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x11201D8u)); esp -= 4; M32(esp) = 0x110B541u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = 0x1120F20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110B551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x46u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    if (f.sf) goto L_110B569;
    goto L_110B561;
L_110B561:
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    goto L_110B573;
L_110B569:
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)((uint32_t)0x4u);
L_110B573:
    { uint32_t v_ = 0x1120F14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x110B586u; SPILL(); f_110B130(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x110B593u; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110B5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1120F30u));
    if (f.zf) goto L_110B5BB;
    goto L_110B5B2;
L_110B5B2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110B5B8u; SPILL(); f_110D2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110B5BB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110B5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x4u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110B5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B5F0:
    eax = (uint32_t)((uint32_t)0x1191D40u);
    esp += 4; SPILL(); return;
}

void f_110B600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_110B60E;
    goto L_110B60B;
L_110B60B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_110B60E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110B620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B620u: goto L_110B620; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B640u: goto L_110B640; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_110B674;
    goto L_110B66B;
L_110B66B:
    eax = (uint32_t)((uint32_t)0x1120370u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110B674:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110B680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B680:
    esp += 12; SPILL(); return;
}

void f_110B690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B690:
    esp += 8; SPILL(); return;
}

void f_110B6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B6A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_110B6D1;
    goto L_110B6AE;
L_110B6AE:
    edi = (uint32_t)(edi);
L_110B6B0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_110B6C3;
    goto L_110B6B5;
L_110B6B5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_110B6C3;
    goto L_110B6BA;
L_110B6BA:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(ecx + eax*2 + 0x20u));
    goto L_110B6C9;
L_110B6C3:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
L_110B6C9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_110B6B0;
    goto L_110B6D1;
L_110B6D1:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110B6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1191D40u);
    edx = (uint32_t)(TL32((uint32_t)(0x1191D40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B6E0u: goto L_110B6E0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1191D40u);
    edx = (uint32_t)(TL32((uint32_t)(0x1191D40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B700u: goto L_110B700; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1191D40u);
    edx = (uint32_t)(TL32((uint32_t)(0x1191D40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B720u: goto L_110B720; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1191D40u);
    edx = (uint32_t)(TL32((uint32_t)(0x1191D40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B740u: goto L_110B740; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1191D40u);
    edx = (uint32_t)(TL32((uint32_t)(0x1191D40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B760u: goto L_110B760; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1191D40u);
    edx = (uint32_t)(TL32((uint32_t)(0x1191D40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B780u: goto L_110B780; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B7A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1191D40u);
    edx = (uint32_t)(TL32((uint32_t)(0x1191D40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x110B7A0u: goto L_110B7A0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_110B7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110B7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_110B86C;
    goto L_110B7EE;
L_110B7EE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_110B806;
    goto L_110B7FA;
L_110B7FA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_110B819;
L_110B806:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110B80F;
    goto L_110B80A;
L_110B80A:
    eax = (uint32_t)((uint32_t)0x4u);
L_110B80F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_110B83B;
    goto L_110B813;
L_110B813:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_110B813;
    goto L_110B819;
L_110B819:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_110B83B;
    goto L_110B81D;
L_110B81D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110B830;
    goto L_110B821;
L_110B821:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_110B830;
    goto L_110B826;
L_110B826:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_110B83B;
L_110B830:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_110B830;
    goto L_110B83B;
L_110B83B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_110B863;
    goto L_110B853;
L_110B853:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110B85Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110B863:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110B86Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_110B86C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110B880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_110B91C;
    goto L_110B892;
L_110B892:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_110B8AA;
    goto L_110B89E;
L_110B89E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_110B8BD;
L_110B8AA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110B8B3;
    goto L_110B8AE;
L_110B8AE:
    eax = (uint32_t)((uint32_t)0x2u);
L_110B8B3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_110B8BD;
    goto L_110B8B7;
L_110B8B7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_110B8B7;
    goto L_110B8BD;
L_110B8BD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_110B8EE;
    goto L_110B8C4;
L_110B8C4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_110B8D4;
    goto L_110B8C9;
L_110B8C9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_110B8D4;
    goto L_110B8D1;
L_110B8D1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_110B8EE;
L_110B8D4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_110B91C;
    goto L_110B8DB;
L_110B8DB:
    goto L_110B8E0;
L_110B8E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_110B8E0;
    goto L_110B8EE;
L_110B8EE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_110B913;
    goto L_110B903;
L_110B903:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110B90Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110B913:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110B91Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_110B91C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110B930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110B963;
    goto L_110B940;
L_110B940:
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D0Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110B963:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_110B982;
    goto L_110B971;
L_110B971:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110B982:
    eax = (uint32_t)((uint32_t)0x1191D04u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110B990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110B990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110B9A6u; SPILL(); f_110B6A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    esi = (uint32_t)((uint32_t)(ecx + eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110B9B9u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110BA8A;
    goto L_110B9C4;
L_110B9C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110B9EB;
    goto L_110B9CB;
L_110B9CB:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110B9D9u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110B9C4;
    goto L_110B9E0;
L_110B9E0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110B9EB:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_110BA65;
    goto L_110B9F1;
L_110B9F1:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_110BA05;
    goto L_110B9F6;
L_110B9F6:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    esp -= 4; M32(esp) = 0x110BA00u; SPILL(); f_1111E10(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esi = (uint32_t)(eax);
L_110BA05:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_110BA11:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_110BA11;
    goto L_110BA18;
L_110BA18:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (f.zf) goto L_110BA2B;
    goto L_110BA20;
L_110BA20:
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFFFu));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    goto L_110BA2D;
L_110BA2B:
    eax = (uint32_t)(ecx);
L_110BA2D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_110BA50;
    goto L_110BA3D;
L_110BA3D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x110BA46u; SPILL(); f_1111C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110BA57;
    goto L_110BA4A;
L_110BA4A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110BA50:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_110BA71;
    goto L_110BA57;
L_110BA57:
    { uint32_t v_ = 0x1120F58u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110BA62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110BA65:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110BA71:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(esi), (uint32_t)(edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edi = (uint32_t)(edi);
L_110BA80:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_110BA80;
    goto L_110BA8A;
L_110BA8A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110BAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110BAB1;
    goto L_110BAAA;
L_110BAAA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110BAB1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110BABBu; SPILL(); f_110B990(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110BAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110BAF3;
    goto L_110BAD0;
L_110BAD0:
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D0Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110BAF3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_110BB11;
    goto L_110BB01;
L_110BB01:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110BB11:
    eax = (uint32_t)((uint32_t)0x1191D04u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110BB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110BB53;
    goto L_110BB30;
L_110BB30:
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D0Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110BB53:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_110BB72;
    goto L_110BB61;
L_110BB61:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110BB72:
    eax = (uint32_t)((uint32_t)0x1191D04u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110BB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_110BC62;
    goto L_110BBA5;
L_110BBA5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_110BBA6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x110BBC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110BC12;
    goto L_110BBCC;
L_110BBCC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110BBF3;
    goto L_110BBD8;
L_110BBD8:
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110BBF3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110BC08;
    goto L_110BBFD;
L_110BBFD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_110BC53;
L_110BC08:
    eax = (uint32_t)((uint32_t)0x1191D04u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_110BC53;
L_110BC12:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110BC39;
    goto L_110BC1E;
L_110BC1E:
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110BC39:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110BC4A;
    goto L_110BC43;
L_110BC43:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_110BC4F;
L_110BC4A:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110BC4F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_110BC53:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_110BBA6;
    goto L_110BC61;
L_110BC61:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_110BC62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_110BC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BC70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_110BD57;
    goto L_110BC89;
L_110BC89:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_110BCB4;
    goto L_110BC91;
L_110BC91:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_110BCB4;
    goto L_110BC98;
L_110BC98:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_110BCAD;
    goto L_110BCA6;
L_110BCA6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_110BCAD;
    goto L_110BCAA;
L_110BCAA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_110BCC5;
L_110BCAD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_110BCC5;
L_110BCB4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_110BCC5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_110BCDB;
    goto L_110BCD7;
L_110BCD7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_110BD44;
    goto L_110BCDB;
L_110BCDB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x110BCE5u; SPILL(); f_110B880(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_110BD10;
    goto L_110BCED;
L_110BCED:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_110BD10;
    goto L_110BCF4;
L_110BCF4:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_110BD09;
    goto L_110BD02;
L_110BD02:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_110BD09;
    goto L_110BD06;
L_110BD06:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_110BD21;
L_110BD09:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_110BD21;
L_110BD10:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_110BD21:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_110BD36;
    goto L_110BD32;
L_110BD32:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_110BD44;
    goto L_110BD36;
L_110BD36:
    { uint32_t v_ = 0x11204BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201D4u)); esp -= 4; M32(esp) = 0x110BD41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110BD44:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110BD57:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110BD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BD70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x110BD81u; SPILL(); f_110BB20(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BD8Cu; SPILL(); f_110BAC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x110BDA8u; SPILL(); f_110BAC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110BDC7;
    goto L_110BDB2;
L_110BDB2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BDBAu; SPILL(); f_110BAC0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_110BDC7:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110BDE8;
    goto L_110BDD1;
L_110BDD1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BDD9u; SPILL(); f_110B930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_110BDE8:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_110BE30;
    goto L_110BDEE;
L_110BDEE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BDF6u; SPILL(); f_110B930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BE01u; SPILL(); f_110BAC0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_110BE1C;
    goto L_110BE09;
L_110BE09:
    esp -= 4; M32(esp) = 0x110BE0Eu; SPILL(); f_110B930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_110BE34;
L_110BE1C:
    esp -= 4; M32(esp) = 0x110BE21u; SPILL(); f_110B930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_110BE34;
L_110BE30:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_110BE34:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110BE54;
    goto L_110BE49;
L_110BE49:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_110BE54:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110BE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BE60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x110BE71u; SPILL(); f_110BAC0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BE7Cu; SPILL(); f_110BB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x110BE97u; SPILL(); f_110BB20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110BEB6;
    goto L_110BEA1;
L_110BEA1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BEA9u; SPILL(); f_110BB20(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_110BEB6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110BED7;
    goto L_110BEC0;
L_110BEC0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BEC8u; SPILL(); f_110B930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_110BED7:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_110BF1F;
    goto L_110BEDD;
L_110BEDD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BEE5u; SPILL(); f_110B930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110BEF0u; SPILL(); f_110BB20(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_110BF0C;
    goto L_110BEF8;
L_110BEF8:
    esp -= 4; M32(esp) = 0x110BEFDu; SPILL(); f_110B930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_110BF23;
L_110BF0C:
    esp -= 4; M32(esp) = 0x110BF11u; SPILL(); f_110B930(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_110BF23;
L_110BF1F:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_110BF23:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110BF44;
    goto L_110BF39;
L_110BF39:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_110BF44:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110BF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (!f.zf) goto L_110BF64;
    goto L_110BF5C;
L_110BF5C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110BF64:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110BF71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_110BF89;
    goto L_110BF79;
L_110BF79:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110BF8E;
    goto L_110BF89;
L_110BF89:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_110BF9B;
L_110BF8E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110BF9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110BF9B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x110BFAAu; SPILL(); f_110B990(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_110BFB6;
    goto L_110BFB2;
L_110BFB2:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_110BFB6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110BFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110BFC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_110BFF3;
    goto L_110BFD0;
L_110BFD0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110BFEC;
    goto L_110BFD6;
L_110BFD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110BFE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_110BFEC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_110BFF3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_110C01F;
    goto L_110BFFE;
L_110BFFE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110C018;
    goto L_110C002;
L_110C002:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110C012u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_110C018:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_110C01F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110C030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110C030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110C11D;
    goto L_110C049;
L_110C049:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_110C050:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110C066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110C0B0;
    goto L_110C06D;
L_110C06D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C091;
    goto L_110C076;
L_110C076:
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C091:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_110C0A6;
    goto L_110C09B;
L_110C09B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_110C105;
L_110C0A6:
    eax = (uint32_t)((uint32_t)0x1191D04u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_110C105;
L_110C0B0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110C0C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110C113;
    goto L_110C0C7;
L_110C0C7:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C0EB;
    goto L_110C0D0;
L_110C0D0:
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C0EB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C0FC;
    goto L_110C0F5;
L_110C0F5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_110C101;
L_110C0FC:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110C101:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_110C105:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_110C050;
    goto L_110C113;
L_110C113:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110C11D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110C130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110C130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110C1DA;
    goto L_110C149;
L_110C149:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_110C1D2;
    goto L_110C160;
L_110C160:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_110C161:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_110C1A2;
    goto L_110C168;
L_110C168:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_110C1A2;
    goto L_110C16D;
L_110C16D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_110C1A2;
    goto L_110C172;
L_110C172:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110C17Du; SPILL(); f_110BAC0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110C1A2;
    goto L_110C187;
L_110C187:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_110C1A2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C1D1;
    goto L_110C1AB;
L_110C1AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_110C1BE;
    goto L_110C1B6;
L_110C1B6:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_110C1C3;
    goto L_110C1BE;
L_110C1BE:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_110C1C3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_110C161;
    goto L_110C1D1;
L_110C1D1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_110C1D2:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_110C1DA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110C1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110C1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_110C7AE;
    goto L_110C1F3;
L_110C1F3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_110C203;
L_110C200:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_110C203:
    eax = (uint32_t)(TL32((uint32_t)(0x1191D0Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C23A;
    goto L_110C20C;
L_110C20C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)ecx)));
L_110C23A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C24F;
    goto L_110C244;
L_110C244:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C254;
L_110C24F:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C254:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C28A;
    goto L_110C25C;
L_110C25C:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)edi)));
L_110C28A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_110C29C;
    goto L_110C294;
L_110C294:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C2A1;
L_110C29C:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C2A1:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_110C7AC;
    goto L_110C2AC;
L_110C2AC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C2DB;
    goto L_110C2B0;
L_110C2B0:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)ecx)));
L_110C2DB:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C2ED;
    goto L_110C2E2;
L_110C2E2:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C2F2;
L_110C2ED:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C2F2:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C316;
    goto L_110C2FA;
L_110C2FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C316:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_110C32A;
    goto L_110C320;
L_110C320:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C32F;
L_110C32A:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C32F:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C353;
    goto L_110C337;
L_110C337:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C353:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C364;
    goto L_110C35A;
L_110C35A:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C369;
L_110C364:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C369:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C39A;
    goto L_110C371;
L_110C371:
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)edx)));
L_110C39A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_110C3AC;
    goto L_110C3A4;
L_110C3A4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C3B1;
L_110C3AC:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C3B1:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_110C598;
    goto L_110C3BA;
L_110C3BA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C3DA;
    goto L_110C3BE;
L_110C3BE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C3DA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C3EB;
    goto L_110C3E1;
L_110C3E1:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C3F0;
L_110C3EB:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C3F0:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C426;
    goto L_110C3F8;
L_110C3F8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)ecx)));
L_110C426:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C43A;
    goto L_110C430;
L_110C430:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C43F;
L_110C43A:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C43F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_110C621;
    goto L_110C44A;
L_110C44A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C46A;
    goto L_110C44E;
L_110C44E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C46A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C482;
    goto L_110C477;
L_110C477:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C487;
L_110C482:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C487:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C4B9;
    goto L_110C48F;
L_110C48F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)eax)));
L_110C4B9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110C4CD;
    goto L_110C4C3;
L_110C4C3:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C4D2;
L_110C4CD:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110C4D2:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_110C56A;
    goto L_110C4DC;
L_110C4DC:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110C4E9u; SPILL(); f_110BD70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1191D0Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C511;
    goto L_110C4F4;
L_110C4F4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C511:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_110C525;
    goto L_110C51B;
L_110C51B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C52A;
L_110C525:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110C52A:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C550;
    goto L_110C533;
L_110C533:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C550:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C561;
    goto L_110C557;
L_110C557:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C566;
L_110C561:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110C566:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_110C56A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110C593u; SPILL(); f_110BE60(c); RELOAD();
    goto L_110C79E;
L_110C598:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C5B8;
    goto L_110C59C;
L_110C59C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C5B8:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_110C5C7;
    goto L_110C5BD;
L_110C5BD:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C5CC;
L_110C5C7:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C5CC:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C601;
    goto L_110C5D3;
L_110C5D3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)ecx)));
L_110C601:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C615;
    goto L_110C60B;
L_110C60B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C61A;
L_110C615:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C61A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_110C656;
    goto L_110C621;
L_110C621:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_110C79E;
L_110C656:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C676;
    goto L_110C65A;
L_110C65A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C676:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C68E;
    goto L_110C683;
L_110C683:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C693;
L_110C68E:
    ecx = (uint32_t)((uint32_t)0x1191D04u);
L_110C693:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C6C5;
    goto L_110C69B;
L_110C69B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191D04u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1191D06u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1191D08u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1191D0Au), (uint16_t)(((uint16_t)eax)));
L_110C6C5:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110C6D9;
    goto L_110C6CF;
L_110C6CF:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C6DE;
L_110C6D9:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110C6DE:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_110C775;
    goto L_110C6E7;
L_110C6E7:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110C6F4u; SPILL(); f_110BE60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1191D0Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C71C;
    goto L_110C6FF;
L_110C6FF:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C71C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_110C730;
    goto L_110C726;
L_110C726:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C735;
L_110C730:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110C735:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110C75B;
    goto L_110C73E;
L_110C73E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1191D0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1191D04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1191D08u), (uint32_t)((uint32_t)0x1FFFFu));
L_110C75B:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110C76C;
    goto L_110C762;
L_110C762:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_110C771;
L_110C76C:
    eax = (uint32_t)((uint32_t)0x1191D04u);
L_110C771:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_110C775:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110C79Eu; SPILL(); f_110BD70(c); RELOAD();
L_110C79E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_110C200;
    goto L_110C7AC;
L_110C7AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_110C7AE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


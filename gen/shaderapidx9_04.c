#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D13F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D13F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2BD4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D13FAF;
    goto L_1D13F64;
L_1D13F64:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D13FAF;
    goto L_1D13F68;
L_1D13F68:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D13F6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D13FAF;
    goto L_1D13F73;
L_1D13F73:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D13F7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D13FAF;
    goto L_1D13F80;
L_1D13F80:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2BD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D13F8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D13F99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(ebx, eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D13FA9;
    goto L_1D13FA3;
L_1D13FA3:
    TS32((uint32_t)(edi + 0x2BD4u), (uint32_t)(esi));
L_1D13FA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D13FAF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2BD4u)));
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_1D13FA3;
    goto L_1D13FB9;
L_1D13FB9:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D13FC8;
    goto L_1D13FBD;
L_1D13FBD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D13FC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D13FA3;
    goto L_1D13FC8;
L_1D13FC8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D13FA9;
    goto L_1D13FCC;
L_1D13FCC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D13FD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D13FA3;
    goto L_1D13FD9;
L_1D13FD9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D13FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D13FE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2BD4u)));
    esp += 4; SPILL(); return;
}

void f_1D13FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D13FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x326Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D14014;
    goto L_1D14001;
L_1D14001:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14010u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D14014:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D14026u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D14030u: goto L_1D14030; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D14050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D14050u: goto L_1D14050; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D14070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D14070u: goto L_1D14070; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D14090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D14090u: goto L_1D14090; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D140B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D140B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2DCCu)));
    esp += 4; SPILL(); return;
}

void f_1D140C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D140C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    TS32((uint32_t)(ecx + 0x2DD0u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x2DD4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x2DD8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D140F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D140F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D14103;
    goto L_1D14100;
L_1D14100:
    c->xmm[2] = c->xmm[0];
L_1D14103:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D14118;
    goto L_1D14115;
L_1D14115:
    c->xmm[0] = c->xmm[1];
L_1D14118:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x2DDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D1412D;
    goto L_1D14125;
L_1D14125:
    M32((uint32_t)(ecx + 0x2DDCu)) = c->xmm[2].u[0];
L_1D1412D:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ecx + 0x2DE0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D1413E;
    goto L_1D14136;
L_1D14136:
    M32((uint32_t)(ecx + 0x2DE0u)) = c->xmm[0].u[0];
L_1D1413E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14150:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x162Cu)));
    esp += 4; SPILL(); return;
}

void f_1D14160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14160:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1C51u)));
    esp += 4; SPILL(); return;
}

void f_1D14170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14170:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D14180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x1634u), (uint32_t)(ebx));
    TS16((uint32_t)(ecx + 0x1638u), (uint16_t)(((uint16_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(ecx + 0x2DB8u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D14235;
    goto L_1D141A5;
L_1D141A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2DBCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_1D141B3:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFECu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1D1421E;
    goto L_1D141BA;
L_1D141BA:
    (void)sub8(TL8((uint32_t)(ecx + 0x1638u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D141F6;
    goto L_1D141C2;
L_1D141C2:
    eax = (uint32_t)((uint32_t)0x48u);
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)0x1DCEDD0u);
    edi = (uint32_t)(edi);
L_1D141D0:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1D1423A;
    goto L_1D141D6;
L_1D141D6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D141D0;
    goto L_1D141E4;
L_1D141E4:
    eax = (uint32_t)(logic32(0, &f));
L_1D141E6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(ecx + 0x1638u), (uint8_t)(((uint8_t)eax)));
L_1D141F6:
    (void)sub8(TL8((uint32_t)(ecx + 0x1639u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D14209;
    goto L_1D141FE;
L_1D141FE:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(ecx + 0x1639u), (uint8_t)(((uint8_t)edx)));
L_1D14209:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1634u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D14218;
    goto L_1D14216;
L_1D14216:
    eax = (uint32_t)(edx);
L_1D14218:
    TS32((uint32_t)(ecx + 0x1634u), (uint32_t)(eax));
L_1D1421E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x2DB8u)), &f);
    if ((f.sf != f.of)) goto L_1D141B3;
    goto L_1D14233;
L_1D14233:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D14235:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D1423A:
    eax = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_1D14266;
    goto L_1D14244;
L_1D14244:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_1D14266;
    goto L_1D14250;
L_1D14250:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_1D14266;
    goto L_1D1425C;
L_1D1425C:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
L_1D14266:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    goto L_1D141E6;
}

void f_1D14280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x1420u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D142A1;
    goto L_1D1428F;
L_1D1428F:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D1429Au; SPILL(); f_1D14180(c); RELOAD();
    TS8((uint32_t)(esi + 0x1420u), (uint8_t)((uint8_t)0x1u));
L_1D142A1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1418u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x141Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D142C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D142C0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D142D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D142D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFDE4u));
    { uint32_t v_ = 0x5E740DE2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D142E3u; SPILL(); f_1D28530(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D142D0u: goto L_1D142D0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D142F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D142F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2BF0u)));
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D14310;
    goto L_1D14300;
L_1D14300:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1D14310;
    goto L_1D14307;
L_1D14307:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D14310:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x7u)));
    TS8((uint32_t)(ecx + 0x7u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14350:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_1D14360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1D1438F;
    goto L_1D1436C;
L_1D1436C:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D14398u)); goto L_dispatch; }
L_1D14373:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1437A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D14381:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D14388:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D1438F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D14360u: goto L_1D14360; case 0x1D1436Cu: goto L_1D1436C; case 0x1D14373u: goto L_1D14373; case 0x1D1437Au: goto L_1D1437A; case 0x1D14381u: goto L_1D14381; case 0x1D14388u: goto L_1D14388; case 0x1D1438Fu: goto L_1D1438F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D143B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D143B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFE4Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D143C3;
    goto L_1D143BD;
L_1D143BD:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D143C3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFDE4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFDE4u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D143D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D143BD;
    goto L_1D143DB;
L_1D143DB:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1D8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D143F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D14410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1441Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14440u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73278u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_1D144BA;
    goto L_1D14488;
L_1D14488:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1D75ED8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74220u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DD3E60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3392u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75CF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D144B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1D73278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_1D144BA:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)edx), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D144E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x88760868u, &f);
    if (f.zf) goto L_1D1453E;
    goto L_1D144E7;
L_1D144E7:
    (void)sub32(eax, (uint32_t)0x8876086Au, &f);
    if (f.zf) goto L_1D1453E;
    goto L_1D144EE;
L_1D144EE:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D14511;
    goto L_1D144F3;
L_1D144F3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D14505;
    goto L_1D144F7;
L_1D144F7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D14505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D14505:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D14511:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D1451D;
    goto L_1D14518;
L_1D14518:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1D1451D:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D14532;
    goto L_1D14524;
L_1D14524:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D14532:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D1453E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D14550;
    goto L_1D14542;
L_1D14542:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D14550u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D14550:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x350Cu), (uint32_t)(ebx));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14592u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D14629;
    goto L_1D1459A;
L_1D1459A:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D14629;
    goto L_1D145A4;
L_1D145A4:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x2E48u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2E4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[1] = c->xmm[2];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D145D3;
    goto L_1D145C8;
L_1D145C8:
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[4].f[0];
L_1D145D3:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x170Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2E50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    if ((f.cf || f.zf)) goto L_1D14609;
    goto L_1D145FD;
L_1D145FD:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    goto L_1D14648;
L_1D14609:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D1461D;
    goto L_1D14611;
L_1D14611:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    goto L_1D14648;
L_1D1461D:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    goto L_1D14648;
L_1D14629:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1D75F0Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
L_1D14648:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x2768u)), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1D14661:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D1469C;
    goto L_1D14668;
L_1D14668:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D1469C;
    goto L_1D14670;
L_1D14670:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1469C;
    goto L_1D14677;
L_1D14677:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D1469C;
    goto L_1D1467F;
L_1D1467F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1D14661;
    goto L_1D14689;
L_1D14689:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D14696u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D1469C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D146E9;
    goto L_1D146A0;
L_1D146A0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D146B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1858u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D146CCu; SPILL(); f_1D608C0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2768u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D146E9;
    goto L_1D146DE;
L_1D146DE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D146E6u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D146E9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D146F6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2BCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D14717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14748u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D14882;
    goto L_1D14750;
L_1D14750:
    (void)sub8(TL8((uint32_t)(edi + 0x78u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D14882;
    goto L_1D1475A;
L_1D1475A:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edi + 0x7Cu));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[2].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x80u));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esi + 0x18u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(edi + 0x80u));
    c->xmm[2].f[0] = c->xmm[2].f[0] / MF32((uint32_t)(edi + 0x7Cu));
    M32((uint32_t)(esi + 0x28u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1D73540u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esi + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(edi + 0x8Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x90u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    MF32((uint32_t)(esi + 0x30u)) = (float)ST(0); fpop(c);
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75F28u));
    M32((uint32_t)(esi + 0x38u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x3Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x34u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x9Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esi + 0x40u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x44u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x48u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0x4Cu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1D14862u; SPILL(); f_1D55E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp -= 4; M32(esp) = 0x1D14872u; SPILL(); f_1D56380(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1487Fu; SPILL(); f_1D55FB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D14882:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D1488Eu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D148A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D148A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x24u));
    ecx = (uint32_t)((uint32_t)0x35u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xF8u));
    esp -= 4; M32(esp) = 0x1D148C4u; SPILL(); f_1D55F40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x138u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D148DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1D148EA;
    goto L_1D148DF;
L_1D148DF:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebx + 0x78u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebx + 0x138u), (uint32_t)(eax));
L_1D148EA:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x58u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x24u));
    MF32((uint32_t)(ebx + 0x1CCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x54u)));
    MF32((uint32_t)(ebx + 0x1D0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x50u)));
    MF32((uint32_t)(ebx + 0x1D4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x5Cu)));
    MF32((uint32_t)(ebx + 0x1D8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(ebx + 0x1DCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x28u)));
    MF32((uint32_t)(ebx + 0x1E0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x2Cu)));
    MF32((uint32_t)(ebx + 0x1E4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x44u)));
    MF32((uint32_t)(ebx + 0x1E8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCECBCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D14954u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14962;
    goto L_1D14958;
L_1D14958:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D73540u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1D14967;
L_1D14962:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D14967:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + 0x1ECu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + 0x1F0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75F14u));
    M32((uint32_t)(ebx + 0x1F4u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebx + 0x6Cu)));
    MF32((uint32_t)(ebx + 0x1F8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebx + 0x1FCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xACu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D149CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D149DC;
    goto L_1D149D4;
L_1D149D4:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75F10u));
L_1D149DC:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8Cu)));
    M32((uint32_t)(ebx + 0x200u)) = c->xmm[0].u[0];
    fpush(c, 1.0);
    esp -= 4; M32(esp) = 0x1D149F1u; SPILL(); f_1D60F1A(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x1D75F1Cu)));
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D14A00u; SPILL(); f_1D60E60(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75F18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000007Fu), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + 0x204u)) = c->xmm[1].u[0];
    if (!f.sf) goto L_1D14A33;
    goto L_1D14A2E;
L_1D14A2E:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_1D14A33:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + 0x208u)) = c->xmm[1].u[0];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x13Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D14A53u; SPILL(); f_1D14720(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D14A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0xF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D14A75u; SPILL(); f_1D55F40(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x24u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0xF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D14A95u; SPILL(); f_1D55F40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x138u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi + 0x24u));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x78u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D14ADB;
    goto L_1D14AB9;
L_1D14AB9:
    (void)sub32(TL32((uint32_t)(ecx + 0x138u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D14ADB;
    goto L_1D14AC2;
L_1D14AC2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x9Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D14ADB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x9Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14B00:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x94u)));
    esp += 4; SPILL(); return;
}

void f_1D14B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D14B33u; SPILL(); f_1D298E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE0Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE08u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D14B56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4DCu)), (uint32_t)0x10DEu, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1D14B91;
    goto L_1D14B88;
L_1D14B88:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D14B91:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D14BB8u; SPILL(); f_1D298E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE0Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE08u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14BDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D14BF5;
    goto L_1D14BE1;
L_1D14BE1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1D14BF5;
    goto L_1D14BE9;
L_1D14BE9:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D14BF5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14C00:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D14C00u: goto L_1D14C00; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D14C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14C10:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D14C10u: goto L_1D14C10; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D14C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14C20:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5AAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D14C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D14C40u: goto L_1D14C40; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D14C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14C60:
    eax = (uint32_t)((uint32_t)(ecx + 0x2DF0u));
    esp += 4; SPILL(); return;
}

void f_1D14C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2C38u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1D2F410;
L_1D2F410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x144u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_1D2F444;
    goto L_1D2F41E;
L_1D2F41E:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x54u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_1D2F444;
    goto L_1D2F428;
L_1D2F428:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D2F444;
    goto L_1D2F438;
L_1D2F438:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x144u), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x1D2F444u; SPILL(); f_1D2E070(c); RELOAD();
L_1D2F444:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_1D14C99;
    goto L_1D14C8B;
L_1D14C8B:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + eax*4 + 0x312Cu)) = c->xmm[0].u[0];
L_1D14C99:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_1D14CB5;
    goto L_1D14CAB;
L_1D14CAB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + eax*4 + 0x30D4u), (uint32_t)(edx));
L_1D14CB5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_1D14CD5;
    goto L_1D14CCB;
L_1D14CCB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + eax*4 + 0x3124u), (uint32_t)(edx));
L_1D14CD5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_1D14D08;
    goto L_1D14CEB;
L_1D14CEB:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4 + 0x317Cu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
L_1D14D08:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14D10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_1D14D26;
    goto L_1D14D1B;
L_1D14D1B:
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4 + 0x312Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D14D26:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_1D14D46;
    goto L_1D14D3B;
L_1D14D3B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x30D4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D14D46:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_1D14D66;
    goto L_1D14D5B;
L_1D14D5B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x3124u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D14D66:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_1D14DA1;
    goto L_1D14D7B;
L_1D14D7B:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x317Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4 + 0x317Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D14DA1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D14DDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14E03;
    goto L_1D14DE2;
L_1D14DE2:
    (void)sub32(TL32((uint32_t)(esi + 0x1BD4u)), edi, &f);
    if (f.zf) goto L_1D14E03;
    goto L_1D14DEA;
L_1D14DEA:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14DFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BD4u), (uint32_t)(edi));
L_1D14E03:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D14F78;
    goto L_1D14E0C;
L_1D14E0C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14E1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14E40;
    goto L_1D14E1F;
L_1D14E1F:
    (void)sub32(TL32((uint32_t)(esi + 0x1BD8u)), edi, &f);
    if (f.zf) goto L_1D14E40;
    goto L_1D14E27;
L_1D14E27:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x35u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14E3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BD8u), (uint32_t)(edi));
L_1D14E40:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14E4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14E74;
    goto L_1D14E53;
L_1D14E53:
    (void)sub32(TL32((uint32_t)(esi + 0x1BDCu)), edi, &f);
    if (f.zf) goto L_1D14E74;
    goto L_1D14E5B;
L_1D14E5B:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x36u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14E6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BDCu), (uint32_t)(edi));
L_1D14E74:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14E83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14EA8;
    goto L_1D14E87;
L_1D14E87:
    (void)sub32(TL32((uint32_t)(esi + 0x1BE0u)), edi, &f);
    if (f.zf) goto L_1D14EA8;
    goto L_1D14E8F;
L_1D14E8F:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x37u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14EA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BE0u), (uint32_t)(edi));
L_1D14EA8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14EB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14EDC;
    goto L_1D14EBB;
L_1D14EBB:
    (void)sub32(TL32((uint32_t)(esi + 0x1BE4u)), edi, &f);
    if (f.zf) goto L_1D14EDC;
    goto L_1D14EC3;
L_1D14EC3:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14ED6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BE4u), (uint32_t)(edi));
L_1D14EDC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14EEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14F10;
    goto L_1D14EEF;
L_1D14EEF:
    (void)sub32(TL32((uint32_t)(esi + 0x1BE8u)), edi, &f);
    if (f.zf) goto L_1D14F10;
    goto L_1D14EF7;
L_1D14EF7:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x39u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14F0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BE8u), (uint32_t)(edi));
L_1D14F10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14F1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14F44;
    goto L_1D14F23;
L_1D14F23:
    (void)sub32(TL32((uint32_t)(esi + 0x1BECu)), edi, &f);
    if (f.zf) goto L_1D14F44;
    goto L_1D14F2B;
L_1D14F2B:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14F3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BECu), (uint32_t)(edi));
L_1D14F44:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14F53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D14F78;
    goto L_1D14F57;
L_1D14F57:
    (void)sub32(TL32((uint32_t)(esi + 0x1BF0u)), edi, &f);
    if (f.zf) goto L_1D14F78;
    goto L_1D14F5F;
L_1D14F5F:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D14F72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BF0u), (uint32_t)(edi));
L_1D14F78:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D14F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFDE4u, &f));
    esp -= 4; M32(esp) = 0x1D14F94u; SPILL(); f_1D14DC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D14FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D14FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xACu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D14FECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D14FF6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D15000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x1D15008u; SPILL(); f_1D06280(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D15031u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_1D15040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x1D15048u; SPILL(); f_1D06280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D15040u: goto L_1D15040; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D15060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x1D15068u; SPILL(); f_1D06280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D15060u: goto L_1D15060; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D15080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D1508Fu; SPILL(); f_1D55720(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D150A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D150A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D150AFu; SPILL(); f_1D55790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D150C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D150C0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFDE4u, &f));
    goto L_1D28260;
L_1D28260:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1D73120u)); esp -= 4; M32(esp) = 0x1D28269u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D150D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D150D0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFDE4u, &f));
    goto L_1D28270;
L_1D28270:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp += 4; SPILL(); return;
}

void f_1D150E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D150E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D150E0u: goto L_1D150E0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D15100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15100:
    esp += 12; SPILL(); return;
}

void f_1D15110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15110:
    fpush(c, 0.0);
    esp += 12; SPILL(); return;
}

void f_1D15120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75F34u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1D15132u; SPILL(); f_1D57D00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + eax + 0x1u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    esi = (uint32_t)(logic32(0, &f));
L_1D15144:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1DC9C48u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D15154u; SPILL(); f_1D57E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1517B;
    goto L_1D1515B;
L_1D1515B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1DC9C48u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75F34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75F2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D15174u; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
L_1D1517B:
    (void)sub32(ebx, (uint32_t)0x40u, &f);
    if (f.zf) goto L_1D1518F;
    goto L_1D15180;
L_1D15180:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1D15144;
    goto L_1D15188;
L_1D15188:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D1518F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x40u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D151A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D151A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1DCED4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC9C48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D151BFu; SPILL(); f_1D0E950(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75F44u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D151CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DCED48u);
    esp -= 4; M32(esp) = 0x1D151DBu; SPILL(); f_1D57430(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D151E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D151E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D15200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D15289;
    goto L_1D1520E;
L_1D1520E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D15226;
    goto L_1D1521A;
L_1D1521A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D15239;
L_1D15226:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D1522F;
    goto L_1D1522A;
L_1D1522A:
    eax = (uint32_t)((uint32_t)0x1u);
L_1D1522F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1525B;
    goto L_1D15233;
L_1D15233:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D15233;
    goto L_1D15239;
L_1D15239:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1525B;
    goto L_1D1523D;
L_1D1523D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D15250;
    goto L_1D15241;
L_1D15241:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D15250;
    goto L_1D15246;
L_1D15246:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D1525B;
L_1D15250:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D15250;
    goto L_1D1525B;
L_1D1525B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D15280;
    goto L_1D15270;
L_1D15270:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D15278u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D15280:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D15287u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D15289:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D15290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1531B;
    goto L_1D1529D;
L_1D1529D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D152B2;
    goto L_1D152A6;
L_1D152A6:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D152B2;
    goto L_1D152AD;
L_1D152AD:
    esi = (uint32_t)((uint32_t)0x1u);
L_1D152B2:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1D152C0;
    goto L_1D152B6;
L_1D152B6:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1D152C0:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D152DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D152EF;
    goto L_1D152E1;
L_1D152E1:
    { uint32_t v_ = 0x1D75F68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D152ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D152EF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D15307;
    goto L_1D152FE;
L_1D152FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D15307:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D15317;
    goto L_1D1530C;
L_1D1530C:
    esp = (uint32_t)((uint32_t)(esp));
L_1D15310:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D15310;
    goto L_1D15317;
L_1D15317:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D1531B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D15320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D153AA;
    goto L_1D1532E;
L_1D1532E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D15346;
    goto L_1D1533A;
L_1D1533A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D15359;
L_1D15346:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D1534F;
    goto L_1D1534A;
L_1D1534A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D1534F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1537B;
    goto L_1D15353;
L_1D15353:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D15353;
    goto L_1D15359;
L_1D15359:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1537B;
    goto L_1D1535D;
L_1D1535D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D15370;
    goto L_1D15361;
L_1D15361:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D15370;
    goto L_1D15366;
L_1D15366:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D1537B;
L_1D15370:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D15370;
    goto L_1D1537B;
L_1D1537B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D153A1;
    goto L_1D15391;
L_1D15391:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D15399u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D153A1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D153A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D153AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D153B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D153B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x38u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[1] = c->xmm[7];
    c->xmm[0] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x24u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(edx + 0x34u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x28u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x34u));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x24u));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x34u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[6].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x24u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x30u));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x30u));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x20u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x34u));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x30u));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x24u));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x20u));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF10u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF14u));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF30u));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF34u));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF20u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF24u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF78u));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF80u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF84u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEE0u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEE4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF00u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF04u));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF38u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7] = c->xmm[6];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF20u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF24u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEF0u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEF4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF00u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF04u));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF34u));
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF30u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF6Cu));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEF0u));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEF4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF10u));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEE0u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEE4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF30u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF28u));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4] = c->xmm[1];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D74980u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF00u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF0Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = c->xmm[6].u[0];
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEB8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D15D01;
    goto L_1D15CFD;
L_1D15CFD:
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
L_1D15D01:
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D15DFEu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D15E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1D73034u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D15E4D;
    goto L_1D15E27;
L_1D15E27:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D15E36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73038u)); esp -= 4; M32(esp) = 0x1D15E40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7303Cu)); esp -= 4; M32(esp) = 0x1D15E4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1D15E4D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D15EDE;
    goto L_1D15E58;
L_1D15E58:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D15EDE;
    goto L_1D15E5F;
L_1D15E5F:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx + 0xFu));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF0u), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x28u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x180001u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0xFF0000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0xFF00u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0xFFu));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x1D73018u)); esp -= 4; M32(esp) = 0x1D15EBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x1D7301Cu)); esp -= 4; M32(esp) = 0x1D15ECFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D15ED9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    edi = (uint32_t)(logic32(0, &f));
L_1D15EDE:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D15EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D7581Cu));
    esp -= 4; M32(esp) = 0x1D15F01u; SPILL(); f_1D0E7F0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D15F10;
    goto L_1D15F07;
L_1D15F07:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D15F0Du; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D15F10:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D15F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D15F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xFFFFFFEBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731ACu)); esp -= 4; M32(esp) = 0x1D15F3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D15FB4;
    goto L_1D15F45;
L_1D15F45:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ebx, (uint32_t)0x14u, &f);
    if ((!f.cf && !f.zf)) goto L_1D1603D;
    goto L_1D15F51;
L_1D15F51:
    if (f.zf) goto L_1D16025;
    goto L_1D15F57;
L_1D15F57:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_1D16009;
    goto L_1D15F62;
L_1D15F62:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (!f.zf) goto L_1D15FB7;
    goto L_1D15F67;
L_1D15F67:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if (f.zf) goto L_1D15FDA;
    goto L_1D15F6C;
L_1D15F6C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731B0u)); esp -= 4; M32(esp) = 0x1D15F77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1D73010u)); esp -= 4; M32(esp) = 0x1D15F89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    { uint32_t v_ = 0xCC0020u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73014u)); esp -= 4; M32(esp) = 0x1D15FA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731B4u)); esp -= 4; M32(esp) = 0x1D15FB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D15FB4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1D15FB7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731B8u)); esp -= 4; M32(esp) = 0x1D15FC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D15FD4u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1D15FDA:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731B0u)); esp -= 4; M32(esp) = 0x1D15FE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x42u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73030u)); esp -= 4; M32(esp) = 0x1D15FFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731B4u)); esp -= 4; M32(esp) = 0x1D16007u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D15FB7;
L_1D16009:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1D16023u; SPILL(); f_1D0E7F0(c); RELOAD();
    goto L_1D15FB7;
L_1D16025:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D16037u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1D1603D:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x100u, &f));
    if (f.zf) goto L_1D160C1;
    goto L_1D16046;
L_1D16046:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1D15FB7;
    goto L_1D1604F;
L_1D1604F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x487Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4878u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFB9u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1D16070u; SPILL(); f_1D0E8D0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x487Cu)), &f);
    if (!f.cf) goto L_1D15FB4;
    goto L_1D16081;
L_1D16081:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4878u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4838u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75F84u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D1609Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) ^ edx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D160BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D15FB4;
L_1D160C1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D160CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D15FB7;
}

void f_1D160E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D160E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D160E8u; SPILL(); f_1D0ECB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D160EE;
    goto L_1D160EC;
L_1D160EC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D160EE:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x214u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16105u; SPILL(); f_1D28170(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16115u; SPILL(); f_1D02DD0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(esi + 0x224u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D16120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16120:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x2D2u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1D16198;
    goto L_1D16131;
L_1D16131:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFDE4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFDE4u));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16145u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D16197;
    goto L_1D16149;
L_1D16149:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFE20u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D16197;
    goto L_1D16152;
L_1D16152:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x580u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x584u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16170u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D16196;
    goto L_1D16174;
L_1D16174:
    (void)sub32(TL32((uint32_t)(esi + edi*4 + 0x1B04u)), ebx, &f);
    if (f.zf) goto L_1D16196;
    goto L_1D1617D;
L_1D1617D:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1618Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + edi*4 + 0x1B04u), (uint32_t)(ebx));
L_1D16196:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D16197:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D16198:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D161A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D161A0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x2D2u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1D16218;
    goto L_1D161B1;
L_1D161B1:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFDE4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFDE4u));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D161C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D16217;
    goto L_1D161C9;
L_1D161C9:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFE20u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D16217;
    goto L_1D161D2;
L_1D161D2:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x580u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x588u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D161F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D16216;
    goto L_1D161F4;
L_1D161F4:
    (void)sub32(TL32((uint32_t)(esi + edi*4 + 0x1B04u)), ebx, &f);
    if (f.zf) goto L_1D16216;
    goto L_1D161FD;
L_1D161FD:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1620Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + edi*4 + 0x1B04u), (uint32_t)(ebx));
L_1D16216:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D16217:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D16218:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D16220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1D73540u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1D75FB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    esi = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
L_1D16271:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D162AD;
    goto L_1D16277;
L_1D16277:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D16271;
    goto L_1D16285;
L_1D16285:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D1630E;
    goto L_1D1628D;
L_1D1628D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D162AD;
    goto L_1D16293;
L_1D16293:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D1630E;
    goto L_1D16298;
L_1D16298:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D162AD;
    goto L_1D162A0;
L_1D162A0:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D1630E;
    goto L_1D162A5;
L_1D162A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D1630E;
    goto L_1D162AD;
L_1D162AD:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D162C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2540u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D1630E;
    goto L_1D162F7;
L_1D162F7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D1630E:
    c->xmm[1].u[0] = M32((uint32_t)(0x1D75FACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1630u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x1D75FA8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0x10u);
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    goto L_1D16350;
L_1D16350:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D16388;
    goto L_1D16356;
L_1D16356:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D16350;
    goto L_1D16364;
L_1D16364:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D163E5;
    goto L_1D16368;
L_1D16368:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D16388;
    goto L_1D1636E;
L_1D1636E:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D163E5;
    goto L_1D16373;
L_1D16373:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D16388;
    goto L_1D1637B;
L_1D1637B:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D163E5;
    goto L_1D16380;
L_1D16380:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D163E5;
    goto L_1D16388;
L_1D16388:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D163A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D163E5;
    goto L_1D163CE;
L_1D163CE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D163E5:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75FA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1630u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75FA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75F9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75F98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, (uint32_t)0xD0u, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
L_1D16443:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D16483;
    goto L_1D16449;
L_1D16449:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D16443;
    goto L_1D16457;
L_1D16457:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D164EE;
    goto L_1D1645F;
L_1D1645F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D16483;
    goto L_1D16465;
L_1D16465:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D164EE;
    goto L_1D1646E;
L_1D1646E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D16483;
    goto L_1D16476;
L_1D16476:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D164EE;
    goto L_1D1647B;
L_1D1647B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D164EE;
    goto L_1D16483;
L_1D16483:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1649Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0xD4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0xD8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xDCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2540u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xD0u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D164EE;
    goto L_1D164D7;
L_1D164D7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D164EE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D164FAu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D16500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16500:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1858u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D16518;
    goto L_1D1650F;
L_1D1650F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16515u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D16518:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x524u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16539u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x1858u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D16555;
    goto L_1D1654C;
L_1D1654C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16552u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D16555:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x524u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16576u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x2768u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x185Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D16592;
    goto L_1D16589;
L_1D16589:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1658Fu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D16592:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x528u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D165B4u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x185Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x276Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D165D0;
    goto L_1D165C7;
L_1D165C7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D165CDu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D165D0:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x528u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D165F2u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x276Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1860u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1660E;
    goto L_1D16605;
L_1D16605:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1660Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D1660E:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x52Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16630u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x1860u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2770u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D1664C;
    goto L_1D16643;
L_1D16643:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16649u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D1664C:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x52Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1666Eu; SPILL(); f_1D04280(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x2770u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x524u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D166B7;
    goto L_1D1668A;
L_1D1668A:
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1D16690:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x524u)), &f);
    if ((f.sf != f.of)) goto L_1D16690;
    goto L_1D166B7;
L_1D166B7:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x524u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D166D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1858u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D166E8u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D16700;
    goto L_1D166F5;
L_1D166F5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D166FDu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D16700:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x528u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1D1674D;
    goto L_1D16712;
L_1D16712:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D1672E;
    goto L_1D16718;
L_1D16718:
    goto L_1D16720;
L_1D16720:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x276Cu)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(edi));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1D16720;
    goto L_1D1672E;
L_1D1672E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x276Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1674Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1674D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x52Cu)));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1D1679B;
    goto L_1D1675D;
L_1D1675D:
    if ((f.zf || f.sf != f.of)) goto L_1D1677C;
    goto L_1D1675F;
L_1D1675F:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(ebx);
L_1D16763:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2770u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    if (!f.zf) goto L_1D16763;
    goto L_1D1677C;
L_1D1677C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2770u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1679Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D1679B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D167AE;
    goto L_1D167A5;
L_1D167A5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D167ABu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D167AE:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x530u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D167CFu; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x184Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D167EB;
    goto L_1D167E2;
L_1D167E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D167E8u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D167EB:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x530u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1680Cu; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x275Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1850u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D16828;
    goto L_1D1681F;
L_1D1681F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16825u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D16828:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x534u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1684Au; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x1850u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2760u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D16866;
    goto L_1D1685D;
L_1D1685D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16863u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D16866:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x534u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16888u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x2760u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1854u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D168A4;
    goto L_1D1689B;
L_1D1689B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D168A1u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D168A4:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x538u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D168C6u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x1854u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2764u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D168E2;
    goto L_1D168D9;
L_1D168D9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D168DFu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D168E2:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x538u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16904u; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(esi + 0x2764u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x530u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D16947;
    goto L_1D1691D;
L_1D1691D:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1D16920:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x530u)), &f);
    if ((f.sf != f.of)) goto L_1D16920;
    goto L_1D16947;
L_1D16947:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x530u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16967u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x184Cu)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16978u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x275Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D16990;
    goto L_1D16985;
L_1D16985:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D1698Du; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D16990:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x534u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D169C8;
    goto L_1D169A2;
L_1D169A2:
    goto L_1D169B0;
L_1D169B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2760u)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x534u)), &f);
    if ((f.sf != f.of)) goto L_1D169B0;
    goto L_1D169C8;
L_1D169C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x534u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2760u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D169EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x538u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D16A24;
    goto L_1D169FC;
L_1D169FC:
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1D16A00:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2764u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x538u)), &f);
    if ((f.sf != f.of)) goto L_1D16A00;
    goto L_1D16A24;
L_1D16A24:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x538u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2764u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16A49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(0x1D73540u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16A67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D16500u: goto L_1D16500; case 0x1D1650Fu: goto L_1D1650F; case 0x1D16518u: goto L_1D16518; case 0x1D1654Cu: goto L_1D1654C; case 0x1D16555u: goto L_1D16555; case 0x1D16589u: goto L_1D16589; case 0x1D16592u: goto L_1D16592; case 0x1D165C7u: goto L_1D165C7; case 0x1D165D0u: goto L_1D165D0; case 0x1D16605u: goto L_1D16605; case 0x1D1660Eu: goto L_1D1660E; case 0x1D16643u: goto L_1D16643; case 0x1D1664Cu: goto L_1D1664C; case 0x1D1668Au: goto L_1D1668A; case 0x1D16690u: goto L_1D16690; case 0x1D166B7u: goto L_1D166B7; case 0x1D166F5u: goto L_1D166F5; case 0x1D16700u: goto L_1D16700; case 0x1D16712u: goto L_1D16712; case 0x1D16718u: goto L_1D16718; case 0x1D16720u: goto L_1D16720; case 0x1D1672Eu: goto L_1D1672E; case 0x1D1674Du: goto L_1D1674D; case 0x1D1675Du: goto L_1D1675D; case 0x1D1675Fu: goto L_1D1675F; case 0x1D16763u: goto L_1D16763; case 0x1D1677Cu: goto L_1D1677C; case 0x1D1679Bu: goto L_1D1679B; case 0x1D167A5u: goto L_1D167A5; case 0x1D167AEu: goto L_1D167AE; case 0x1D167E2u: goto L_1D167E2; case 0x1D167EBu: goto L_1D167EB; case 0x1D1681Fu: goto L_1D1681F; case 0x1D16828u: goto L_1D16828; case 0x1D1685Du: goto L_1D1685D; case 0x1D16866u: goto L_1D16866; case 0x1D1689Bu: goto L_1D1689B; case 0x1D168A4u: goto L_1D168A4; case 0x1D168D9u: goto L_1D168D9; case 0x1D168E2u: goto L_1D168E2; case 0x1D1691Du: goto L_1D1691D; case 0x1D16920u: goto L_1D16920; case 0x1D16947u: goto L_1D16947; case 0x1D16985u: goto L_1D16985; case 0x1D16990u: goto L_1D16990; case 0x1D169A2u: goto L_1D169A2; case 0x1D169B0u: goto L_1D169B0; case 0x1D169C8u: goto L_1D169C8; case 0x1D169FCu: goto L_1D169FC; case 0x1D16A00u: goto L_1D16A00; case 0x1D16A24u: goto L_1D16A24; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D16A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16A80:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ecx + 0xC68u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0xC6Cu), (uint32_t)((uint32_t)0xAu));
    (void)sub32(TL32((uint32_t)(ecx + 0x1428u)), edi, &f);
    if (f.zf) goto L_1D16AE1;
    goto L_1D16AA2;
L_1D16AA2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFDE4u));
    TS32((uint32_t)(ecx + 0x1428u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16ABBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D16AE0;
    goto L_1D16ABF;
L_1D16ABF:
    (void)sub32(TL32((uint32_t)(esi + 0x1B28u)), edi, &f);
    if (f.zf) goto L_1D16AE0;
    goto L_1D16AC7;
L_1D16AC7:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16ADAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1B28u), (uint32_t)(edi));
L_1D16AE0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D16AE1:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1D16AFFu; SPILL(); f_1D06280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16B0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D16B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D16B10;
L_1D0FFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xC0u)), edi, &f);
    if (f.zf) goto L_1D101E2;
    goto L_1D0FFF2;
L_1D0FFF2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D10003u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1D73278u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    if (f.zf) goto L_1D10045;
    goto L_1D10013;
L_1D10013:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1D75D08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74220u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DD3E4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1111u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75CF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1003Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1D73278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_1D10045:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1006Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D101CC;
    goto L_1D10072;
L_1D10072:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D10087u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x100u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1009Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D101CC;
    goto L_1D100A5;
L_1D100A5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D100BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x168u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D100D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D101B7;
    goto L_1D100DB;
L_1D100DB:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x164u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D100EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DE5EBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DE5EC0u)));
    edx = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(ebp + 0xFFFFFFF8u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DE5EC4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73278u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x10000u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (f.zf) goto L_1D10166;
    goto L_1D10139;
L_1D10139:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1D75CDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DD3E48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x112Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D75CF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1015Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1D73278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1D10166:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x150u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1019Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x164u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D101AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0x1D101B7u; SPILL(); f_1D056E0(c); RELOAD();
L_1D101B7:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D101CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D101CC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D101E1;
    goto L_1D101D0;
L_1D101D0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D101E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D101E1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D101E2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D101EEu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D16B10:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCEF3Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1D16BC0;
    goto L_1D16B22;
L_1D16B22:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3E1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D16B3A;
    goto L_1D16B2E;
L_1D16B2E:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1D0FFD0;
L_1D16B3A:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFE94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D16BC0;
    goto L_1D16B43;
L_1D16B43:
    edx = (uint32_t)(TL32((uint32_t)(0x1D73214u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D16B52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xFFFFFEA0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xFFFFFEA0u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFEA0u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_1D16B6E;
    goto L_1D16B64;
L_1D16B64:
    TS32((uint32_t)(esi + 0xFFFFFEA0u), (uint32_t)((uint32_t)0x0u));
L_1D16B6E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73218u)); esp -= 4; M32(esp) = 0x1D16B75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFEA0u)));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000001u), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (!f.sf) goto L_1D16B8D;
    goto L_1D16B88;
L_1D16B88:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFEu), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1D16B8D:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D16B99u; SPILL(); f_1D10200(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFEA0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    esp -= 4; M32(esp) = 0x1D16BADu; SPILL(); f_1D10200(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73214u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16BBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D16BC0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D16BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16BD0:
    ecx = (uint32_t)((uint32_t)0x1DCF040u);
    { SPILL(); f_1D106E0(c); return; }
}

void f_1D16BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16BF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x5A8u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1D16CE9;
    goto L_1D16C08;
L_1D16C08:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x44u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1D16C2E;
    goto L_1D16C17;
L_1D16C17:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x214u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x218u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1D16C5E;
L_1D16C2E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1D16C49;
    goto L_1D16C32;
L_1D16C32:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2BD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2BDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1D16C5E;
L_1D16C49:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x210u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D16C5E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFDE4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16C77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D16CA2;
    goto L_1D16C7B;
L_1D16C7B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x1BA4u)), edi, &f);
    if (f.zf) goto L_1D16CA2;
    goto L_1D16C86;
L_1D16C86:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16C9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BA4u), (uint32_t)(edi));
L_1D16CA2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFDE4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16CB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D16D0F;
    goto L_1D16CBA;
L_1D16CBA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x1BF4u)), edi, &f);
    if (f.zf) goto L_1D16D0F;
    goto L_1D16CC5;
L_1D16CC5:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16CDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1BF4u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D16CE9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16CF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    TS8((uint32_t)(esi + 0x15CAu), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(sub32(edi, edx, &f));
    TS32((uint32_t)(esi + 0x1504u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1504u)) | edi), &f)));
    TS8((uint32_t)(esi + 0x1030u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1030u)) | ((uint8_t)edx)), &f)));
L_1D16D0F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D16D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1DCEF84u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1D16D42;
    goto L_1D16D30;
L_1D16D30:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D16D42;
    goto L_1D16D36;
L_1D16D36:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2D8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16D3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D16D42:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2DCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16D4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D16D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D16D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x21Cu));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16D74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D170C0;
    goto L_1D16D7C;
L_1D16D7C:
    (void)sub8(TL8((uint32_t)(esi + 0x16F4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1E6Cu)));
    if (!f.zf) goto L_1D16DA5;
    goto L_1D16D8C;
L_1D16D8C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D16D9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D16DA5;
    goto L_1D16DA1;
L_1D16DA1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_1D16DA7;
L_1D16DA5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1D16DA7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x16D0u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edx = (uint32_t)(dec32(edx, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D170D0u)); goto L_dispatch; }
L_1D16DC9:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x1E70u));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1D8u, &f));
L_1D16E06:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D16E3F;
    goto L_1D16E0D;
L_1D16E0D:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D16E3F;
    goto L_1D16E15;
L_1D16E15:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D16E3F;
    goto L_1D16E1C;
L_1D16E1C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D16E3F;
    goto L_1D16E24;
L_1D16E24:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D16E06;
    goto L_1D16E2E;
L_1D16E2E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D16E3Bu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D16E3F:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D16E4A;
L_1D16E4A:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16E5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1858u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16E7Bu; SPILL(); f_1D608C0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D16E8E;
L_1D16E8E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1D170B3;
L_1D16E96:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x1E70u));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1D8u, &f));
L_1D16ED0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D16F09;
    goto L_1D16ED7;
L_1D16ED7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D16F09;
    goto L_1D16EDF;
L_1D16EDF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D16F09;
    goto L_1D16EE6;
L_1D16EE6:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D16F09;
    goto L_1D16EEE;
L_1D16EEE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D16ED0;
    goto L_1D16EF8;
L_1D16EF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D16F05u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D16F09:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D16F14;
L_1D16F14:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16F27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1858u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16F45u; SPILL(); f_1D608C0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D16F58;
L_1D16F58:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1D170B3;
L_1D16F60:
    edi = (uint32_t)((uint32_t)(eax + 0x169u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1D8u, &f));
    edi = (uint32_t)(edi);
L_1D16F80:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D16FB9;
    goto L_1D16F87;
L_1D16F87:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D16FB9;
    goto L_1D16F8F;
L_1D16F8F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D16FB9;
    goto L_1D16F96;
L_1D16F96:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D16FB9;
    goto L_1D16F9E;
L_1D16F9E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D16F80;
    goto L_1D16FA8;
L_1D16FA8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D16FB5u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D16FB9:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D16FC4;
L_1D16FC4:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D16FD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1858u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D16FF5u; SPILL(); f_1D608C0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D17008;
L_1D17008:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1D170B3;
L_1D17010:
    edi = (uint32_t)((uint32_t)(eax + 0x165u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1D8u, &f));
    edi = (uint32_t)(edi);
L_1D17030:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D17069;
    goto L_1D17037;
L_1D17037:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D17069;
    goto L_1D1703F;
L_1D1703F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17069;
    goto L_1D17046;
L_1D17046:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D17069;
    goto L_1D1704E;
L_1D1704E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1D17030;
    goto L_1D17058;
L_1D17058:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D17065u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D17069:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D17070;
L_1D17070:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17083u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1858u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D170A1u; SPILL(); f_1D608C0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2768u)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1D170BE;
    goto L_1D170B0;
L_1D170B0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1D170B3:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D170BBu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D170BE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D170C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D170CBu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D16D50u: goto L_1D16D50; case 0x1D16D7Cu: goto L_1D16D7C; case 0x1D16D8Cu: goto L_1D16D8C; case 0x1D16DA1u: goto L_1D16DA1; case 0x1D16DA5u: goto L_1D16DA5; case 0x1D16DA7u: goto L_1D16DA7; case 0x1D16DC9u: goto L_1D16DC9; case 0x1D16E06u: goto L_1D16E06; case 0x1D16E0Du: goto L_1D16E0D; case 0x1D16E15u: goto L_1D16E15; case 0x1D16E1Cu: goto L_1D16E1C; case 0x1D16E24u: goto L_1D16E24; case 0x1D16E2Eu: goto L_1D16E2E; case 0x1D16E3Fu: goto L_1D16E3F; case 0x1D16E4Au: goto L_1D16E4A; case 0x1D16E8Eu: goto L_1D16E8E; case 0x1D16E96u: goto L_1D16E96; case 0x1D16ED0u: goto L_1D16ED0; case 0x1D16ED7u: goto L_1D16ED7; case 0x1D16EDFu: goto L_1D16EDF; case 0x1D16EE6u: goto L_1D16EE6; case 0x1D16EEEu: goto L_1D16EEE; case 0x1D16EF8u: goto L_1D16EF8; case 0x1D16F09u: goto L_1D16F09; case 0x1D16F14u: goto L_1D16F14; case 0x1D16F58u: goto L_1D16F58; case 0x1D16F60u: goto L_1D16F60; case 0x1D16F80u: goto L_1D16F80; case 0x1D16F87u: goto L_1D16F87; case 0x1D16F8Fu: goto L_1D16F8F; case 0x1D16F96u: goto L_1D16F96; case 0x1D16F9Eu: goto L_1D16F9E; case 0x1D16FA8u: goto L_1D16FA8; case 0x1D16FB9u: goto L_1D16FB9; case 0x1D16FC4u: goto L_1D16FC4; case 0x1D17008u: goto L_1D17008; case 0x1D17010u: goto L_1D17010; case 0x1D17030u: goto L_1D17030; case 0x1D17037u: goto L_1D17037; case 0x1D1703Fu: goto L_1D1703F; case 0x1D17046u: goto L_1D17046; case 0x1D1704Eu: goto L_1D1704E; case 0x1D17058u: goto L_1D17058; case 0x1D17069u: goto L_1D17069; case 0x1D17070u: goto L_1D17070; case 0x1D170B0u: goto L_1D170B0; case 0x1D170B3u: goto L_1D170B3; case 0x1D170BEu: goto L_1D170BE; case 0x1D170C0u: goto L_1D170C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D170F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D170F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
L_1D1710E:
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(eax);
L_1D17114:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_1D17114;
    goto L_1D1711B;
L_1D1711B:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D184F0u)); goto L_dispatch; }
L_1D17122:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D184DA;
    goto L_1D17133;
L_1D17133:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_1D1710E;
L_1D1713A:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_1D17114;
L_1D1713F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1714Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1D17114;
L_1D17154:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(edx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(add32(edx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)(edi + edx*8 + 0xCu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D1717D;
L_1D1717D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D17187:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D171B9;
    goto L_1D1718E;
L_1D1718E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D171B9;
    goto L_1D17196;
L_1D17196:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D171B9;
    goto L_1D1719D;
L_1D1719D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D171B9;
    goto L_1D171A5;
L_1D171A5:
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF60u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D17187;
    goto L_1D171B4;
L_1D171B4:
    goto L_1D17114;
L_1D171B9:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D171C7;
L_1D171C7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D171E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17214u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF50u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17114;
    goto L_1D1722B;
L_1D1722B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17239u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D17114;
L_1D17241:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17251u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D17114;
L_1D17256:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D172B6:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D172E8;
    goto L_1D172BD;
L_1D172BD:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D172E8;
    goto L_1D172C5;
L_1D172C5:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D172E8;
    goto L_1D172CC;
L_1D172CC:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D172E8;
    goto L_1D172D4;
L_1D172D4:
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF60u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D172B6;
    goto L_1D172E3;
L_1D172E3:
    goto L_1D17114;
L_1D172E8:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D172F6;
L_1D172F6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17315u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17343u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF50u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17114;
    goto L_1D1735A;
L_1D1735A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17368u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D17114;
L_1D17370:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1738Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D17114;
L_1D1738F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    edx = (uint32_t)((uint32_t)(edi + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    edi = (uint32_t)((uint32_t)(edi + ebx + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1D17406;
    goto L_1D173DB;
L_1D173DB:
    goto L_1D173E0;
L_1D173E0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17442;
    goto L_1D173E6;
L_1D173E6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D173E0;
    goto L_1D17400;
L_1D17400:
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(edx);
L_1D17406:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D1740E;
L_1D1740E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D17442;
    goto L_1D17414;
L_1D17414:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D17114;
    goto L_1D17421;
L_1D17421:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D17442;
    goto L_1D17429;
L_1D17429:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D17114;
    goto L_1D17436;
L_1D17436:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D17442;
L_1D17442:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17467u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFF50u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17481u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF50u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D17114;
    goto L_1D1749E;
L_1D1749E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D174A6u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D17114;
L_1D174AE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D174C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D17114;
L_1D174C7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1D4u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D174DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D17114;
L_1D174E3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1D17114;
L_1D174F7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1D17114;
L_1D1750B:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xF8u));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)((uint32_t)0x40u);
    eax = (uint32_t)(add32(eax, ebx, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1D17530:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1757C;
    goto L_1D17536;
L_1D17536:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D17530;
    goto L_1D17550;
L_1D17550:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D175D1;
    goto L_1D17554;
L_1D17554:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D1757C;
    goto L_1D1755A;
L_1D1755A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D175D1;
    goto L_1D17563;
L_1D17563:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D1757C;
    goto L_1D1756B;
L_1D1756B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D175D1;
    goto L_1D17574;
L_1D17574:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D175D1;
    goto L_1D1757C;
L_1D1757C:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17599u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D175B0u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xF8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D175D1;
    goto L_1D175C5;
L_1D175C5:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D175CEu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D175D1:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1D17114;
L_1D175D9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D175F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
L_1D17635:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17685;
    goto L_1D1763B;
L_1D1763B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D17635;
    goto L_1D17655;
L_1D17655:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D176E7;
    goto L_1D1765D;
L_1D1765D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D17685;
    goto L_1D17663;
L_1D17663:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D176E7;
    goto L_1D1766C;
L_1D1766C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D17685;
    goto L_1D17674;
L_1D17674:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D176E7;
    goto L_1D1767D;
L_1D1767D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (f.zf) goto L_1D176E7;
    goto L_1D17685;
L_1D17685:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D176A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1630u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2540u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D176E7;
    goto L_1D176D0;
L_1D176D0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1D176E7:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1D17114;
L_1D176EF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    M8((uint32_t)(ebp + 0xFFFFFF4Au)) = (uint8_t)(!f.zf);
    (void)sub32(TL32((uint32_t)(edi + 0x2Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    M8((uint32_t)(ebp + 0xFFFFFF4Bu)) = (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1776Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1777Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x1CCu));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)((uint32_t)(eax + ebx*8 + 0x8u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
L_1D177B2:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D177E1;
    goto L_1D177B9;
L_1D177B9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D177E1;
    goto L_1D177C1;
L_1D177C1:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D177E1;
    goto L_1D177C8;
L_1D177C8:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D177E1;
    goto L_1D177D0;
L_1D177D0:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D177B2;
    goto L_1D177DF;
L_1D177DF:
    goto L_1D1785C;
L_1D177E1:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D1785C;
    goto L_1D177EB;
L_1D177EB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1780Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17838u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF54u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1785C;
    goto L_1D1784B;
L_1D1784B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17859u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D1785C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(esi + 0x1DCu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D17880:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D178AF;
    goto L_1D17887;
L_1D17887:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D178AF;
    goto L_1D1788F;
L_1D1788F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D178AF;
    goto L_1D17896;
L_1D17896:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D178AF;
    goto L_1D1789E;
L_1D1789E:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D17880;
    goto L_1D178AD;
L_1D178AD:
    goto L_1D1792A;
L_1D178AF:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D1792A;
    goto L_1D178B9;
L_1D178B9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D178D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17906u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1792A;
    goto L_1D17919;
L_1D17919:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17927u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D1792A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF4Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D1793D;
    goto L_1D17933;
L_1D17933:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D73540u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1D17940;
L_1D1793D:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1D17940:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x1ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x1F0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esi + 0x1F8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x1F4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xACu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17984u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D17990;
    goto L_1D17988;
L_1D17988:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF4Bu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1D179C2;
    goto L_1D17990;
L_1D17990:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75FBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
L_1D179C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D179E2:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D17A11;
    goto L_1D179E9;
L_1D179E9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D17A11;
    goto L_1D179F1;
L_1D179F1:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17A11;
    goto L_1D179F8;
L_1D179F8:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D17A11;
    goto L_1D17A00;
L_1D17A00:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D179E2;
    goto L_1D17A0F;
L_1D17A0F:
    goto L_1D17A8C;
L_1D17A11:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17A8C;
    goto L_1D17A1B;
L_1D17A1B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17A3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17A68u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF44u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17A8C;
    goto L_1D17A7B;
L_1D17A7B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17A89u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D17A8C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D17B6A;
    goto L_1D17A9A;
L_1D17A9A:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0xF8u));
    eax = (uint32_t)(add32(eax, ebx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x254Cu)), &f));
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_1D17AC0;
L_1D17AC0:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D17AEF;
    goto L_1D17AC7;
L_1D17AC7:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D17AEF;
    goto L_1D17ACF;
L_1D17ACF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17AEF;
    goto L_1D17AD6;
L_1D17AD6:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D17AEF;
    goto L_1D17ADE;
L_1D17ADE:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D17AC0;
    goto L_1D17AED;
L_1D17AED:
    goto L_1D17B6A;
L_1D17AEF:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17B6A;
    goto L_1D17AF9;
L_1D17AF9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17B18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17B46u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF3Cu)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17B6A;
    goto L_1D17B59;
L_1D17B59:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17B67u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D17B6A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D17B7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x138u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D17E2D;
    goto L_1D17B89;
L_1D17B89:
    (void)sub8(TL8((uint32_t)(esi + 0x78u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D17E2D;
    goto L_1D17B93;
L_1D17B93:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D17BA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(eax + 0x5Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D17E2D;
    goto L_1D17BAA;
L_1D17BAA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x138u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17BC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D17BD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x1FCu));
L_1D17C04:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D17C33;
    goto L_1D17C0B;
L_1D17C0B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D17C33;
    goto L_1D17C13;
L_1D17C13:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17C33;
    goto L_1D17C1A;
L_1D17C1A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D17C33;
    goto L_1D17C22;
L_1D17C22:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D17C04;
    goto L_1D17C31;
L_1D17C31:
    goto L_1D17CAE;
L_1D17C33:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17CAE;
    goto L_1D17C3D;
L_1D17C3D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17C5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17C8Au; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF5Cu)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17CAE;
    goto L_1D17C9D;
L_1D17C9D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17CABu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D17CAE:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75FB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75FB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFDE4u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1D17CEEu; SPILL(); f_1D2A6B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D17D0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF30u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF1Cu));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF2Cu));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x1u);
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
L_1D17D73:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D17DA5;
    goto L_1D17D7A;
L_1D17D7A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D17DA5;
    goto L_1D17D82;
L_1D17D82:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17DA5;
    goto L_1D17D89;
L_1D17D89:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D17DA5;
    goto L_1D17D91;
L_1D17D91:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D17D73;
    goto L_1D17DA0;
L_1D17DA0:
    goto L_1D17114;
L_1D17DA5:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D17DB3;
L_1D17DB3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17DD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17E00u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17114;
    goto L_1D17E17;
L_1D17E17:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17E25u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D17114;
L_1D17E2D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D17E3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D17114;
L_1D17E44:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(esi + 0x13Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D17E94:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D17EC3;
    goto L_1D17E9B;
L_1D17E9B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D17EC3;
    goto L_1D17EA3;
L_1D17EA3:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17EC3;
    goto L_1D17EAA;
L_1D17EAA:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D17EC3;
    goto L_1D17EB2;
L_1D17EB2:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D17E94;
    goto L_1D17EC1;
L_1D17EC1:
    goto L_1D17F3E;
L_1D17EC3:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17F3E;
    goto L_1D17ECD;
L_1D17ECD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17EECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17F1Au; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17F3E;
    goto L_1D17F2D;
L_1D17F2D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D17F3Bu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D17F3E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(esi + 0x14Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
L_1D17F61:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D17F90;
    goto L_1D17F68;
L_1D17F68:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D17F90;
    goto L_1D17F70;
L_1D17F70:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D17F90;
    goto L_1D17F77;
L_1D17F77:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D17F90;
    goto L_1D17F7F;
L_1D17F7F:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D17F61;
    goto L_1D17F8E;
L_1D17F8E:
    goto L_1D1800B;
L_1D17F90:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D1800B;
    goto L_1D17F9A;
L_1D17F9A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D17FB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D17FE7u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1800B;
    goto L_1D17FFA;
L_1D17FFA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D18008u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D1800B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(esi + 0x15Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    edi = (uint32_t)(edi);
L_1D18030:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D1805F;
    goto L_1D18037;
L_1D18037:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D1805F;
    goto L_1D1803F;
L_1D1803F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1805F;
    goto L_1D18046;
L_1D18046:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D1805F;
    goto L_1D1804E;
L_1D1804E:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D18030;
    goto L_1D1805D;
L_1D1805D:
    goto L_1D180DA;
L_1D1805F:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D180DA;
    goto L_1D18069;
L_1D18069:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D18088u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D180B6u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D180DA;
    goto L_1D180C9;
L_1D180C9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D180D7u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D180DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(esi + 0x16Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D18100:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D1812F;
    goto L_1D18107;
L_1D18107:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D1812F;
    goto L_1D1810F;
L_1D1810F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D1812F;
    goto L_1D18116;
L_1D18116:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D1812F;
    goto L_1D1811E;
L_1D1811E:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D18100;
    goto L_1D1812D;
L_1D1812D:
    goto L_1D181AA;
L_1D1812F:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D181AA;
    goto L_1D18139;
L_1D18139:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D18158u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D18186u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D181AA;
    goto L_1D18199;
L_1D18199:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D181A7u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D181AA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(esi + 0x17Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D181D0:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D181FF;
    goto L_1D181D7;
L_1D181D7:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D181FF;
    goto L_1D181DF;
L_1D181DF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D181FF;
    goto L_1D181E6;
L_1D181E6:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D181FF;
    goto L_1D181EE;
L_1D181EE:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D181D0;
    goto L_1D181FD;
L_1D181FD:
    goto L_1D1827A;
L_1D181FF:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D1827A;
    goto L_1D18209;
L_1D18209:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D18228u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D18256u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D1827A;
    goto L_1D18269;
L_1D18269:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D18277u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D1827A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)(esi + 0x18Cu));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D182A0:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D182D2;
    goto L_1D182A7;
L_1D182A7:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D182D2;
    goto L_1D182AF;
L_1D182AF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D182D2;
    goto L_1D182B6;
L_1D182B6:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D182D2;
    goto L_1D182BE;
L_1D182BE:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D182A0;
    goto L_1D182CD;
L_1D182CD:
    goto L_1D17114;
L_1D182D2:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D182E0;
L_1D182E0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D182FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D1832Du; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17114;
    goto L_1D18344;
L_1D18344:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D18352u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D17114;
L_1D1835A:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xECu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF28u));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D183A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF28u));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D18420:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D18452;
    goto L_1D18427;
L_1D18427:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1D18452;
    goto L_1D1842F;
L_1D1842F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1D18452;
    goto L_1D18436;
L_1D18436:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_1D18452;
    goto L_1D1843E;
L_1D1843E:
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF64u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D18420;
    goto L_1D1844D;
L_1D1844D:
    goto L_1D17114;
L_1D18452:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D17114;
    goto L_1D18460;
L_1D18460:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1847Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x163Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D184ADu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254Cu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D17114;
    goto L_1D184C4;
L_1D184C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D184D2u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D17114;
L_1D184DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D184E7u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D170F0u: goto L_1D170F0; case 0x1D1710Eu: goto L_1D1710E; case 0x1D17114u: goto L_1D17114; case 0x1D1711Bu: goto L_1D1711B; case 0x1D17122u: goto L_1D17122; case 0x1D17133u: goto L_1D17133; case 0x1D1713Au: goto L_1D1713A; case 0x1D1713Fu: goto L_1D1713F; case 0x1D17154u: goto L_1D17154; case 0x1D1717Du: goto L_1D1717D; case 0x1D17187u: goto L_1D17187; case 0x1D1718Eu: goto L_1D1718E; case 0x1D17196u: goto L_1D17196; case 0x1D1719Du: goto L_1D1719D; case 0x1D171A5u: goto L_1D171A5; case 0x1D171B4u: goto L_1D171B4; case 0x1D171B9u: goto L_1D171B9; case 0x1D171C7u: goto L_1D171C7; case 0x1D1722Bu: goto L_1D1722B; case 0x1D17241u: goto L_1D17241; case 0x1D17256u: goto L_1D17256; case 0x1D172B6u: goto L_1D172B6; case 0x1D172BDu: goto L_1D172BD; case 0x1D172C5u: goto L_1D172C5; case 0x1D172CCu: goto L_1D172CC; case 0x1D172D4u: goto L_1D172D4; case 0x1D172E3u: goto L_1D172E3; case 0x1D172E8u: goto L_1D172E8; case 0x1D172F6u: goto L_1D172F6; case 0x1D1735Au: goto L_1D1735A; case 0x1D17370u: goto L_1D17370; case 0x1D1738Fu: goto L_1D1738F; case 0x1D173DBu: goto L_1D173DB; case 0x1D173E0u: goto L_1D173E0; case 0x1D173E6u: goto L_1D173E6; case 0x1D17400u: goto L_1D17400; case 0x1D17406u: goto L_1D17406; case 0x1D1740Eu: goto L_1D1740E; case 0x1D17414u: goto L_1D17414; case 0x1D17421u: goto L_1D17421; case 0x1D17429u: goto L_1D17429; case 0x1D17436u: goto L_1D17436; case 0x1D17442u: goto L_1D17442; case 0x1D1749Eu: goto L_1D1749E; case 0x1D174AEu: goto L_1D174AE; case 0x1D174C7u: goto L_1D174C7; case 0x1D174E3u: goto L_1D174E3; case 0x1D174F7u: goto L_1D174F7; case 0x1D1750Bu: goto L_1D1750B; case 0x1D17530u: goto L_1D17530; case 0x1D17536u: goto L_1D17536; case 0x1D17550u: goto L_1D17550; case 0x1D17554u: goto L_1D17554; case 0x1D1755Au: goto L_1D1755A; case 0x1D17563u: goto L_1D17563; case 0x1D1756Bu: goto L_1D1756B; case 0x1D17574u: goto L_1D17574; case 0x1D1757Cu: goto L_1D1757C; case 0x1D175C5u: goto L_1D175C5; case 0x1D175D1u: goto L_1D175D1; case 0x1D175D9u: goto L_1D175D9; case 0x1D17635u: goto L_1D17635; case 0x1D1763Bu: goto L_1D1763B; case 0x1D17655u: goto L_1D17655; case 0x1D1765Du: goto L_1D1765D; case 0x1D17663u: goto L_1D17663; case 0x1D1766Cu: goto L_1D1766C; case 0x1D17674u: goto L_1D17674; case 0x1D1767Du: goto L_1D1767D; case 0x1D17685u: goto L_1D17685; case 0x1D176D0u: goto L_1D176D0; case 0x1D176E7u: goto L_1D176E7; case 0x1D176EFu: goto L_1D176EF; case 0x1D177B2u: goto L_1D177B2; case 0x1D177B9u: goto L_1D177B9; case 0x1D177C1u: goto L_1D177C1; case 0x1D177C8u: goto L_1D177C8; case 0x1D177D0u: goto L_1D177D0; case 0x1D177DFu: goto L_1D177DF; case 0x1D177E1u: goto L_1D177E1; case 0x1D177EBu: goto L_1D177EB; case 0x1D1784Bu: goto L_1D1784B; case 0x1D1785Cu: goto L_1D1785C; case 0x1D17880u: goto L_1D17880; case 0x1D17887u: goto L_1D17887; case 0x1D1788Fu: goto L_1D1788F; case 0x1D17896u: goto L_1D17896; case 0x1D1789Eu: goto L_1D1789E; case 0x1D178ADu: goto L_1D178AD; case 0x1D178AFu: goto L_1D178AF; case 0x1D178B9u: goto L_1D178B9; case 0x1D17919u: goto L_1D17919; case 0x1D1792Au: goto L_1D1792A; case 0x1D17933u: goto L_1D17933; case 0x1D1793Du: goto L_1D1793D; case 0x1D17940u: goto L_1D17940; case 0x1D17988u: goto L_1D17988; case 0x1D17990u: goto L_1D17990; case 0x1D179C2u: goto L_1D179C2; case 0x1D179E2u: goto L_1D179E2; case 0x1D179E9u: goto L_1D179E9; case 0x1D179F1u: goto L_1D179F1; case 0x1D179F8u: goto L_1D179F8; case 0x1D17A00u: goto L_1D17A00; case 0x1D17A0Fu: goto L_1D17A0F; case 0x1D17A11u: goto L_1D17A11; case 0x1D17A1Bu: goto L_1D17A1B; case 0x1D17A7Bu: goto L_1D17A7B; case 0x1D17A8Cu: goto L_1D17A8C; case 0x1D17A9Au: goto L_1D17A9A; case 0x1D17AC0u: goto L_1D17AC0; case 0x1D17AC7u: goto L_1D17AC7; case 0x1D17ACFu: goto L_1D17ACF; case 0x1D17AD6u: goto L_1D17AD6; case 0x1D17ADEu: goto L_1D17ADE; case 0x1D17AEDu: goto L_1D17AED; case 0x1D17AEFu: goto L_1D17AEF; case 0x1D17AF9u: goto L_1D17AF9; case 0x1D17B59u: goto L_1D17B59; case 0x1D17B6Au: goto L_1D17B6A; case 0x1D17B89u: goto L_1D17B89; case 0x1D17B93u: goto L_1D17B93; case 0x1D17BAAu: goto L_1D17BAA; case 0x1D17C04u: goto L_1D17C04; case 0x1D17C0Bu: goto L_1D17C0B; case 0x1D17C13u: goto L_1D17C13; case 0x1D17C1Au: goto L_1D17C1A; case 0x1D17C22u: goto L_1D17C22; case 0x1D17C31u: goto L_1D17C31; case 0x1D17C33u: goto L_1D17C33; case 0x1D17C3Du: goto L_1D17C3D; case 0x1D17C9Du: goto L_1D17C9D; case 0x1D17CAEu: goto L_1D17CAE; case 0x1D17D73u: goto L_1D17D73; case 0x1D17D7Au: goto L_1D17D7A; case 0x1D17D82u: goto L_1D17D82; case 0x1D17D89u: goto L_1D17D89; case 0x1D17D91u: goto L_1D17D91; case 0x1D17DA0u: goto L_1D17DA0; case 0x1D17DA5u: goto L_1D17DA5; case 0x1D17DB3u: goto L_1D17DB3; case 0x1D17E17u: goto L_1D17E17; case 0x1D17E2Du: goto L_1D17E2D; case 0x1D17E44u: goto L_1D17E44; case 0x1D17E94u: goto L_1D17E94; case 0x1D17E9Bu: goto L_1D17E9B; case 0x1D17EA3u: goto L_1D17EA3; case 0x1D17EAAu: goto L_1D17EAA; case 0x1D17EB2u: goto L_1D17EB2; case 0x1D17EC1u: goto L_1D17EC1; case 0x1D17EC3u: goto L_1D17EC3; case 0x1D17ECDu: goto L_1D17ECD; case 0x1D17F2Du: goto L_1D17F2D; case 0x1D17F3Eu: goto L_1D17F3E; case 0x1D17F61u: goto L_1D17F61; case 0x1D17F68u: goto L_1D17F68; case 0x1D17F70u: goto L_1D17F70; case 0x1D17F77u: goto L_1D17F77; case 0x1D17F7Fu: goto L_1D17F7F; case 0x1D17F8Eu: goto L_1D17F8E; case 0x1D17F90u: goto L_1D17F90; case 0x1D17F9Au: goto L_1D17F9A; case 0x1D17FFAu: goto L_1D17FFA; case 0x1D1800Bu: goto L_1D1800B; case 0x1D18030u: goto L_1D18030; case 0x1D18037u: goto L_1D18037; case 0x1D1803Fu: goto L_1D1803F; case 0x1D18046u: goto L_1D18046; case 0x1D1804Eu: goto L_1D1804E; case 0x1D1805Du: goto L_1D1805D; case 0x1D1805Fu: goto L_1D1805F; case 0x1D18069u: goto L_1D18069; case 0x1D180C9u: goto L_1D180C9; case 0x1D180DAu: goto L_1D180DA; case 0x1D18100u: goto L_1D18100; case 0x1D18107u: goto L_1D18107; case 0x1D1810Fu: goto L_1D1810F; case 0x1D18116u: goto L_1D18116; case 0x1D1811Eu: goto L_1D1811E; case 0x1D1812Du: goto L_1D1812D; case 0x1D1812Fu: goto L_1D1812F; case 0x1D18139u: goto L_1D18139; case 0x1D18199u: goto L_1D18199; case 0x1D181AAu: goto L_1D181AA; case 0x1D181D0u: goto L_1D181D0; case 0x1D181D7u: goto L_1D181D7; case 0x1D181DFu: goto L_1D181DF; case 0x1D181E6u: goto L_1D181E6; case 0x1D181EEu: goto L_1D181EE; case 0x1D181FDu: goto L_1D181FD; case 0x1D181FFu: goto L_1D181FF; case 0x1D18209u: goto L_1D18209; case 0x1D18269u: goto L_1D18269; case 0x1D1827Au: goto L_1D1827A; case 0x1D182A0u: goto L_1D182A0; case 0x1D182A7u: goto L_1D182A7; case 0x1D182AFu: goto L_1D182AF; case 0x1D182B6u: goto L_1D182B6; case 0x1D182BEu: goto L_1D182BE; case 0x1D182CDu: goto L_1D182CD; case 0x1D182D2u: goto L_1D182D2; case 0x1D182E0u: goto L_1D182E0; case 0x1D18344u: goto L_1D18344; case 0x1D1835Au: goto L_1D1835A; case 0x1D18420u: goto L_1D18420; case 0x1D18427u: goto L_1D18427; case 0x1D1842Fu: goto L_1D1842F; case 0x1D18436u: goto L_1D18436; case 0x1D1843Eu: goto L_1D1843E; case 0x1D1844Du: goto L_1D1844D; case 0x1D18452u: goto L_1D18452; case 0x1D18460u: goto L_1D18460; case 0x1D184C4u: goto L_1D184C4; case 0x1D184DAu: goto L_1D184DA; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D18540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D18540:
    esp -= 4; M32(esp) = 0x1D18545u; SPILL(); f_1D28280(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D1857E;
    goto L_1D18549;
L_1D18549:
    { uint32_t t_ = TL32((uint32_t)(0x1D73220u)); esp -= 4; M32(esp) = 0x1D1854Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D1857E;
    goto L_1D18553;
L_1D18553:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3F64u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D1856C;
    goto L_1D1855E;
L_1D1855E:
    { uint32_t v_ = 0x1D75FC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D18569u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D1856C:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D18590;
    goto L_1D18575;
L_1D18575:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1857Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
L_1D1857E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D18590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D18590:
    esp += 4; SPILL(); return;
}

void f_1D185A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D185A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D185BB;
    goto L_1D185AF;
L_1D185AF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D185BB;
    goto L_1D185B6;
L_1D185B6:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D185D1;
    goto L_1D185BB;
L_1D185BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D185D1:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D185E7;
    goto L_1D185D9;
L_1D185D9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D185E7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D185F9;
    goto L_1D185ED;
L_1D185ED:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D18607;
L_1D185F9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D18607:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D18620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D18620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D186AA;
    goto L_1D1862E;
L_1D1862E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D18646;
    goto L_1D1863A;
L_1D1863A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D18659;
L_1D18646:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D1864F;
    goto L_1D1864A;
L_1D1864A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D1864F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1867B;
    goto L_1D18653;
L_1D18653:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D18653;
    goto L_1D18659;
L_1D18659:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1867B;
    goto L_1D1865D;
L_1D1865D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D18670;
    goto L_1D18661;
L_1D18661:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D18670;
    goto L_1D18666;
L_1D18666:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D1867B;
L_1D18670:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D18670;
    goto L_1D1867B;
L_1D1867B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D186A1;
    goto L_1D18691;
L_1D18691:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D18699u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D186A1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D186A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D186AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D186B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D186B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D186C8;
    goto L_1D186BC;
L_1D186BC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D186C8;
    goto L_1D186C3;
L_1D186C3:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D186CE;
    goto L_1D186C8;
L_1D186C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D186CE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1D18700;
    goto L_1D186DA;
L_1D186DA:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_1D18700;
    goto L_1D186E9;
L_1D186E9:
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D18700:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D18722;
    goto L_1D18706;
L_1D18706:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1D1871C;
    goto L_1D1870D;
L_1D1870D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_1D1872A;
    goto L_1D1871C;
L_1D1871C:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D18706;
    goto L_1D18722;
L_1D18722:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D1872A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D18740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D18740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D187CA;
    goto L_1D1874E;
L_1D1874E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D18766;
    goto L_1D1875A;
L_1D1875A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D18779;
L_1D18766:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D1876F;
    goto L_1D1876A;
L_1D1876A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D1876F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1879B;
    goto L_1D18773;
L_1D18773:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D18773;
    goto L_1D18779;
L_1D18779:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1879B;
    goto L_1D1877D;
L_1D1877D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D18790;
    goto L_1D18781;
L_1D18781:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D18790;
    goto L_1D18786;
L_1D18786:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D1879B;
L_1D18790:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D18790;
    goto L_1D1879B;
L_1D1879B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D187C1;
    goto L_1D187B1;
L_1D187B1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D187B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D187C1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D187C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D187CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D187D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D187D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D1886C;
    goto L_1D187E2;
L_1D187E2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D187FA;
    goto L_1D187EE;
L_1D187EE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D1880D;
L_1D187FA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D18803;
    goto L_1D187FE;
L_1D187FE:
    eax = (uint32_t)((uint32_t)0x2u);
L_1D18803:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1880D;
    goto L_1D18807;
L_1D18807:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D18807;
    goto L_1D1880D;
L_1D1880D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1D1883E;
    goto L_1D18814;
L_1D18814:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1D18824;
    goto L_1D18819;
L_1D18819:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D18824;
    goto L_1D18821;
L_1D18821:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1D1883E;
L_1D18824:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1D1886C;
    goto L_1D1882B;
L_1D1882B:
    goto L_1D18830;
L_1D18830:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1D18830;
    goto L_1D1883E;
L_1D1883E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D18863;
    goto L_1D18853;
L_1D18853:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1885Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D18863:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1886Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D1886C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D18880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D18880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D1891C;
    goto L_1D18892;
L_1D18892:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D188AA;
    goto L_1D1889E;
L_1D1889E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D188BD;
L_1D188AA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D188B3;
    goto L_1D188AE;
L_1D188AE:
    eax = (uint32_t)((uint32_t)0x2u);
L_1D188B3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D188BD;
    goto L_1D188B7;
L_1D188B7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D188B7;
    goto L_1D188BD;
L_1D188BD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1D188EE;
    goto L_1D188C4;
L_1D188C4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1D188D4;
    goto L_1D188C9;
L_1D188C9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D188D4;
    goto L_1D188D1;
L_1D188D1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1D188EE;
L_1D188D4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1D1891C;
    goto L_1D188DB;
L_1D188DB:
    goto L_1D188E0;
L_1D188E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1D188E0;
    goto L_1D188EE;
L_1D188EE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D18913;
    goto L_1D18903;
L_1D18903:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D1890Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D18913:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D1891Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D1891C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D18930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D18930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD3E6Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D18963;
    goto L_1D18940;
L_1D18940:
    TS32((uint32_t)(0x1DD3E6Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD3E6Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1DD3E64u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1DD3E66u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1DD3E68u), (uint32_t)((uint32_t)0x1FFFFu));
L_1D18963:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1D18982;
    goto L_1D18971;
L_1D18971:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D18982:
    eax = (uint32_t)((uint32_t)0x1DD3E64u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D18990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D18990:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x54u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1D1899D;
    goto L_1D1899A;
L_1D1899A:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1D1899D:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    esp += 4; SPILL(); return;
}

void f_1D189B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D189B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1D189F6;
    goto L_1D189CE;
L_1D189CE:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if (!f.zf) goto L_1D189D9;
    goto L_1D189D3;
L_1D189D3:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D189EC;
    goto L_1D189D9;
L_1D189D9:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    esp -= 4; M32(esp) = 0x1D189E1u; SPILL(); f_1D0E7F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D189ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D189EC:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D18B29;
    goto L_1D189F6;
L_1D189F6:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D18B29;
    goto L_1D18A00;
L_1D18A00:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D18B29;
    goto L_1D18A08;
L_1D18A08:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + 0x30u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4838u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73208u)); esp -= 4; M32(esp) = 0x1D18A24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x1D731A0u)); esp -= 4; M32(esp) = 0x1D18A35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7320Cu)); esp -= 4; M32(esp) = 0x1D18A43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73210u)); esp -= 4; M32(esp) = 0x1D18A61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731A4u)); esp -= 4; M32(esp) = 0x1D18A6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1D73018u)); esp -= 4; M32(esp) = 0x1D18A78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x1D73008u)); esp -= 4; M32(esp) = 0x1D18A87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x1D73034u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D18A97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(0x1D731A8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFEBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D18AA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1D15F20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D18AB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73028u)); esp -= 4; M32(esp) = 0x1D18AC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73010u)); esp -= 4; M32(esp) = 0x1D18ACBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = 0x1D76000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0xFFFFFFF7u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x64u);
    esp -= 4; M32(esp) = 0x1D18AF4u; SPILL(); f_1D57FE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7300Cu)); esp -= 4; M32(esp) = 0x1D18B01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D18B0F;
    goto L_1D18B08;
L_1D18B08:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D18B0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D18B0F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x42u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73030u)); esp -= 4; M32(esp) = 0x1D18B29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D18B29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D18B36u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


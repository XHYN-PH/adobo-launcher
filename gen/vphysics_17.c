#include "funcs_vphysics.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1FEC270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1FEC270;
L_1FEC220:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FEC253;
    goto L_1FEC22A;
L_1FEC22A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1FEC230;
L_1FEC230:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    if (f.zf) goto L_1FEC23C;
    goto L_1FEC238;
L_1FEC238:
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if (f.zf) goto L_1FEC252;
    goto L_1FEC23C;
L_1FEC23C:
    ecx = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FEC24Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FEC230;
    goto L_1FEC252;
L_1FEC252:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FEC253:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FEC270:
    goto L_1FEC220;
}

void f_1FEC280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FEC2BE;
    goto L_1FEC292;
L_1FEC292:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x23u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FEC2BE:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FEC2D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x23u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FD8u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEC300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC300:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1FEC320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FEC330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FEC340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FEC3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC3B0:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    esp += 4; SPILL(); return;
}

void f_1FEC3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC3D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x205FDA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FEC41F;
    goto L_1FEC419;
L_1FEC419:
    fpush(c, 0.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FEC41F:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FEC450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x205FDA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FEC49F;
    goto L_1FEC499;
L_1FEC499:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FEC49F:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FEC4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC4D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x205FDA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FEC51F;
    goto L_1FEC519;
L_1FEC519:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FEC51F:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FEC550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEC5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC5C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edx)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEC620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x205FDA4u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FEC67F;
    goto L_1FEC639;
L_1FEC639:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    ST(0) = fabs(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FEC660;
    goto L_1FEC650;
L_1FEC650:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FEC660:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0x8u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FEC67F:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x2060520u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    if (f.cf) goto L_1FEC6F2;
    goto L_1FEC6B2;
L_1FEC6B2:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = sqrt(ST(0));
    c->xmm[1].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(edx));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
L_1FEC6F2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEC700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0] = c->xmm[7];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FEC7C1;
    goto L_1FEC7B8;
L_1FEC7B8:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FEC7C1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEC7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC7D0:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    esp += 4; SPILL(); return;
}

void f_1FEC7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FEC80A;
    goto L_1FEC805;
L_1FEC805:
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
L_1FEC80A:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FEC81E;
    goto L_1FEC819;
L_1FEC819:
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
L_1FEC81E:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FEC82F;
    goto L_1FEC82B;
L_1FEC82B:
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
L_1FEC82F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEC840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ecx + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FEC856;
    goto L_1FEC851;
L_1FEC851:
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
L_1FEC856:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ecx + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FEC866;
    goto L_1FEC861;
L_1FEC861:
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
L_1FEC866:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ecx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FEC873;
    goto L_1FEC86F;
L_1FEC86F:
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
L_1FEC873:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEC880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = cos(ST(0)); c->c2 = 0;
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*4 + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[5] = c->xmm[0];
    c->xmm[2] = c->xmm[1];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    MF32((uint32_t)(ebp + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    MF32((uint32_t)(ebp + 0xFFFFFFE4u)) = (float)ST(0); fpop(c);
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FEC912u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEC920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = cos(ST(0)); c->c2 = 0;
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*4 + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[5] = c->xmm[0];
    c->xmm[2] = c->xmm[1];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    MF32((uint32_t)(ebp + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    MF32((uint32_t)(ebp + 0xFFFFFFE4u)) = (float)ST(0); fpop(c);
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FEC9B2u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEC9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEC9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2] = c->xmm[1];
    c->xmm[3] = c->xmm[4];
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[6].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ecx + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FECA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) - ST(3);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    ST(0) = ST(0) - ST(3);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) - ST(3);
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) - ST(6);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    ST(0) = ST(0) - ST(5);
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) - ST(5);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) - ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(3);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(3) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = -ST(0);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FECAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) - ST(3);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    ST(0) = ST(0) - ST(3);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) - ST(3);
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) - ST(6);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    ST(0) = ST(0) - ST(5);
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) - ST(5);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) - ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(3);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(3) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = -ST(0);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FECB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x206F3DCu));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0xCu));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FECBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2] = c->xmm[1];
    c->xmm[3] = c->xmm[4];
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[6].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ecx + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FECC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FECCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECCD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0xCu));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FECD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECD40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FECD4Du; SPILL(); f_2034C80(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FECD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECD70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FECD7Du; SPILL(); f_2034C80(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FECDA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECDA0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[6].u[0] = M32((uint32_t)(0x205FDA4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    fpush(c, 1.0);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edx));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edx));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_1FECE4B;
    goto L_1FECE1F;
L_1FECE1F:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(0) = sqrt(ST(0));
    ST(0) = ST(1) / ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFC4u)) = (float)ST(0); fpop(c);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    MF32((uint32_t)(ebp + 0xFFFFFFC8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1FECE4B:
    c->xmm[4].u[0] = M32((uint32_t)(0x204E0B0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[2] = c->xmm[3];
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[7] = c->xmm[3];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_1FECEB4;
    goto L_1FECE8B;
L_1FECE8B:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(0) = sqrt(ST(0));
    ST(1) = ST(1) / ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_1FECE95:
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFD4u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1FECF05;
L_1FECEB4:
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[4].u[0];
    if ((!f.cf && !f.zf)) goto L_1FECF03;
    goto L_1FECEF7;
L_1FECEF7:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(0) = sqrt(ST(0));
    ST(1) = ST(1) / ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    goto L_1FECE95;
L_1FECF03:
    ST(0) = ST(0); fpop(c);
L_1FECF05:
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + edx*4 + 0xFFFFFFE8u)));
    M32((uint32_t)(eax + ecx*4 + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + ecx*4)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + ecx*4 + 0x10u)) = c->xmm[3].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu)));
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*4 + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*4)) = c->xmm[4].u[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + ecx*4 + 0x20u)) = c->xmm[6].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    M32((uint32_t)(eax + ecx*4)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + ecx*4 + 0x10u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + ecx*4 + 0x20u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FECFB4u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FECFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FECFC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FECFFF;
    goto L_1FECFE7;
L_1FECFE7:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_1FED007;
L_1FECFFF:
    c->xmm[5] = c->xmm[3];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
L_1FED007:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[1].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FED037;
    goto L_1FED01A;
L_1FED01A:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    goto L_1FED03D;
L_1FED037:
    c->xmm[2] = c->xmm[3];
    c->xmm[4] = c->xmm[0];
L_1FED03D:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[1].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FED06B;
    goto L_1FED050;
L_1FED050:
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xCu));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1FED070;
L_1FED06B:
    ST(0) = ST(0); fpop(c);
    c->xmm[1] = c->xmm[0];
L_1FED070:
    M32((uint32_t)(ecx + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ecx)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[6].u[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[2].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FED130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FED130:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax));
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[5] = c->xmm[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[6];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[5].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(edx + 0x20u)) = c->xmm[1].u[0];
    M32((uint32_t)(edx + 0x24u)) = c->xmm[7].u[0];
    M32((uint32_t)(edx + 0x28u)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FED354u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FED360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FED360:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(ecx);
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax));
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[5].u[0];
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[5].u[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x24u));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[5];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[6].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[7].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[3].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FED590u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FED5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FED5A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax));
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[5] = c->xmm[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[6];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[5].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(edx + 0x20u)) = c->xmm[1].u[0];
    M32((uint32_t)(edx + 0x24u)) = c->xmm[7].u[0];
    M32((uint32_t)(edx + 0x28u)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FED7C4u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FED7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FED7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1FED7E4:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FED845;
    goto L_1FED7EB;
L_1FED7EB:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)((uint32_t)(ebx + edi*4 + 0x20u));
    ecx = (uint32_t)((uint32_t)(esi*4));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FED800:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(edx + 0xCu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1FED800;
    goto L_1FED845;
L_1FED845:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1FED875;
    goto L_1FED849;
L_1FED849:
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)((uint32_t)(edi + ecx*4));
    esi = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1FED860:
    fpush(c, (double)MF32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1FED860;
    goto L_1FED875;
L_1FED875:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FED7E4;
    goto L_1FED888;
L_1FED888:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FED890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FED890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(eax + 0x14u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ecx + 0x18u));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
L_1FED8C4:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FED94A;
    goto L_1FED8CE;
L_1FED8CE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)(ecx + ebx*4 + 0x30u));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)((uint32_t)(eax + ebx*4 + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1FED8F3:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFD0u)));
    MF32((uint32_t)(edx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebx + eax)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF0u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1FED8F3;
    goto L_1FED93E;
L_1FED93E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FED94A:
    (void)sub32(edx, ebx, &f);
    if ((f.sf == f.of)) goto L_1FED97D;
    goto L_1FED94E;
L_1FED94E:
    esi = (uint32_t)((uint32_t)(edx + ebx*4));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
L_1FED963:
    fpush(c, (double)MF32((uint32_t)(edx + edi)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1FED963;
    goto L_1FED97A;
L_1FED97A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FED97D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FED8C4;
    goto L_1FED997;
L_1FED997:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FED9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FED9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x30u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ecx + 0x34u));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx + 0x38u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEDA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEDA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x38u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEDAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEDAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEDB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEDB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEDC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEDC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0x30u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x38u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEDCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEDCC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(esi)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ST(0) = fabs(ST(0));
    edx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FEDD0B;
    goto L_1FEDCFC;
L_1FEDCFC:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)0x2u);
L_1FEDD0B:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FEDD2D;
    goto L_1FEDD1E;
L_1FEDD1E:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)0x1u);
L_1FEDD2D:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FEDD3E;
    goto L_1FEDD3C;
L_1FEDD3C:
    edx = (uint32_t)(logic32(0, &f));
L_1FEDD3E:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ecx + edx*4)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1FEDD5C;
    goto L_1FEDD57;
L_1FEDD57:
    eax = (uint32_t)((uint32_t)0x2u);
L_1FEDD5C:
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4)));
    MF32((uint32_t)(ecx + edx*4)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + eax*4)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(esi));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEE0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEE0E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x14u));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0] = c->xmm[7];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x18u));
    c->xmm[4] = c->xmm[7];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x18u));
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ecx + 0x28u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[4] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x28u));
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[4].u[0];
    c->xmm[7] = c->xmm[6];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[7].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x24u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[4].u[0];
    c->xmm[7] = c->xmm[6];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[7].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x14u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x18u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[6];
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[4] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FEE246;
    goto L_1FEE23B;
L_1FEE23B:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FEE246:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[4].u[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[6].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x34u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x30u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x34u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ecx + 0x38u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204E0B0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x34u)) = c->xmm[4].u[0];
    M32((uint32_t)(ecx + 0x38u)) = c->xmm[3].u[0];
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEE360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEE360:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    fpush(c, 1.0);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x205FDA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    if ((!f.cf && !f.zf)) goto L_1FEE40F;
    goto L_1FEE3E3;
L_1FEE3E3:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = sqrt(ST(0));
    ST(0) = ST(1) / ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFD4u)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_1FEE40F:
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edx)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[7].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(0x205FDA4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[3].u[0];
    if ((!f.cf && !f.zf)) goto L_1FEE4B6;
    goto L_1FEE488;
L_1FEE488:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = sqrt(ST(0));
    ST(1) = ST(1) / ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFD4u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    goto L_1FEE4B8;
L_1FEE4B6:
    ST(0) = ST(0); fpop(c);
L_1FEE4B8:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[3].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + edx*4 + 0xFFFFFFE8u)));
    M32((uint32_t)(eax + ecx*4 + 0x20u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + ecx*4)) = c->xmm[6].u[0];
    M32((uint32_t)(eax + ecx*4 + 0x10u)) = c->xmm[5].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu)));
    c->xmm[7] = c->xmm[4];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + ecx*4)) = c->xmm[4].u[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + ecx*4 + 0x10u)) = c->xmm[4].u[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[7] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + ecx*4 + 0x20u)) = c->xmm[3].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    M32((uint32_t)(eax + ecx*4)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + ecx*4 + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + ecx*4 + 0x20u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FEE569u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FEE580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEE580:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[6];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[7] = c->xmm[6];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7] = c->xmm[6];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x18u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x28u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x24u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x20u));
    M32((uint32_t)(edx)) = c->xmm[5].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x28u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(edx + 0x30u)) = c->xmm[3].u[0];
    M32((uint32_t)(edx + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x38u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FEE847u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEE850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1FEE850;
L_1FEDDC0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x34u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x30u));
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x38u));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(edx + 0x30u)) = c->xmm[6].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edx + 0x34u)) = c->xmm[6].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx + 0x38u)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x24u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x28u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[4];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[7] = c->xmm[5];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[3].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF9Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFACu));
    c->xmm[3] = c->xmm[4];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(edx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(edx + 0x8u)) = c->xmm[3].u[0];
    M32((uint32_t)(edx + 0x10u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(edx + 0x14u)) = c->xmm[6].u[0];
    M32((uint32_t)(edx + 0x18u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(edx + 0x20u)) = c->xmm[2].u[0];
    M32((uint32_t)(edx + 0x24u)) = c->xmm[1].u[0];
    M32((uint32_t)(edx + 0x28u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FEE0D2u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FEE850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1FEDDC0;
}

void f_1FEE860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEE860:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4] = c->xmm[3];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ecx));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x24u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(edx)) = c->xmm[2].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[4].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[6].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x28u)) = c->xmm[1].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(edx + 0x24u)) = c->xmm[3].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx));
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x20u));
    c->xmm[2] = c->xmm[5];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(edx + 0x30u)) = c->xmm[3].u[0];
    M32((uint32_t)(edx + 0x34u)) = c->xmm[1].u[0];
    M32((uint32_t)(edx + 0x38u)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FEEAFCu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEEB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEEB10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ecx + 0x14u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    fpush(c, (double)MF32((uint32_t)(esi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    MF32((uint32_t)(ecx + 0x28u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
L_1FEEB44:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FEEBDC;
    goto L_1FEEB4F;
L_1FEEB4F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)((uint32_t)(esi + eax*4 + 0x30u));
    eax = (uint32_t)((uint32_t)(ecx + eax*4 + 0x10u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    goto L_1FEEB80;
L_1FEEB80:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFD0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    MF32((uint32_t)(edx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF0u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    if (!f.zf) goto L_1FEEB80;
    goto L_1FEEBD0;
L_1FEEBD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FEEBDC:
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_1FEEC1F;
    goto L_1FEEBE0;
L_1FEEBE0:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + eax*4));
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, edi, &f));
    edx = (uint32_t)((uint32_t)(eax + edi*4));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    edi = (uint32_t)(edi);
L_1FEEC00:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(edx + edi)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    if (!f.zf) goto L_1FEEC00;
    goto L_1FEEC1C;
L_1FEEC1C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FEEC1F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FEEB44;
    goto L_1FEEC39;
L_1FEEC39:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x204E0B0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0x30u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x38u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEECE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEECE0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(0x205FDA4u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FEED8Bu; SPILL(); f_1FEE0E0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(0x204E0B0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(esi)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi + 0x8u)) = c->xmm[3].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FEEE30u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FEEE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEEE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x4u));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0xCu));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    fpush(c, 1.0);
    ST(1) = ST(0) - ST(1); fpop(c);
    ST(0) = ST(0) + ST(0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEEE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEEE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[4].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(eax)) = c->xmm[6].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FEEF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEEF90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x60u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FEEFD3u; SPILL(); f_1FEDAF0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x94u));
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi + 0x90u));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(esi + 0x98u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[4] = c->xmm[5];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[6].f[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FEF070u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEF080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FEF1C2;
    goto L_1FEF092;
L_1FEF092:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FEF1C2;
    goto L_1FEF09E;
L_1FEF09E:
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xC4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0xC8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xD8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[2].u[0];
    goto L_1FEF1D2;
L_1FEF1C2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
L_1FEF1D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FEF2FE;
    goto L_1FEF1E1;
L_1FEF1E1:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FEF2FE;
    goto L_1FEF1ED;
L_1FEF1ED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xC4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xC8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0xC0u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0] = c->xmm[4];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xD8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(esi)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_1FEF2FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FEF310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF310:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FEF419;
    goto L_1FEF338;
L_1FEF338:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[5].f[0];
    goto L_1FEF42A;
L_1FEF419:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[6] = c->xmm[1];
    c->xmm[7] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    c->xmm[0] = c->xmm[1];
L_1FEF42A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FEF517;
    goto L_1FEF439;
L_1FEF439:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    goto L_1FEF51D;
L_1FEF517:
    c->xmm[3] = c->xmm[1];
    c->xmm[2] = c->xmm[1];
L_1FEF51D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[7].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[6].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FEF550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    if ((f.cf || f.zf)) goto L_1FEF5A8;
    goto L_1FEF5A5;
L_1FEF5A5:
    c->xmm[0] = c->xmm[2];
L_1FEF5A8:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FEF5B0;
    goto L_1FEF5AD;
L_1FEF5AD:
    c->xmm[0] = c->xmm[3];
L_1FEF5B0:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_1FEF5CC;
    goto L_1FEF5B5;
L_1FEF5B5:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    fpush(c, 1.0);
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FEF5CC:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x204D52Cu));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FEF5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF5F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FEF6BB;
    goto L_1FEF628;
L_1FEF628:
    esp -= 4; M32(esp) = 0x1FEF62Du; SPILL(); f_1FEC3B0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFDCu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(0x205FDA4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FEF67F;
    goto L_1FEF63E;
L_1FEF63E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FEF65Du; SPILL(); f_1FEC5C0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    goto L_1FEF688;
L_1FEF67F:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1] = c->xmm[0];
    c->xmm[2] = c->xmm[0];
L_1FEF688:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    goto L_1FEF6FA;
L_1FEF6BB:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
L_1FEF6FA:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[3].u[0];
    esp -= 4; M32(esp) = 0x1FEF707u; SPILL(); f_1FEC3B0(c); RELOAD();
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x3Cu));
    fpush(c, 1.0);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(1) = ST(0) / ST(1); fpop(c);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FEF71Au; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEF730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF730:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    fpush(c, (double)MF32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x1Cu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x204D5A4u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEF7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEF7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF7E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x8u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1FEF8B5;
    goto L_1FEF807;
L_1FEF807:
    fpush(c, MF64((uint32_t)(ebx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x130u));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FEF8B5;
    goto L_1FEF825;
L_1FEF825:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x138u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(esi + 0x110u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x1FEF84Eu; SPILL(); f_1FE7550(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x1FEF85Au; SPILL(); f_1FE7440(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xE4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0xE8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esi + 0xE0u));
    M32((uint32_t)(edi + 0x30u)) = c->xmm[3].u[0];
    M32((uint32_t)(edi + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(edi + 0x38u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1FEF8B5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FEF8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF8D0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB0u)) = c->xmm[0].u[0];
    esp += 4; SPILL(); return;
}

void f_1FEF910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0xD4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xD8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0xD0u));
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEF970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEF970:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[7].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[3].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[2].u[0];
    if ((f.cf || f.zf)) goto L_1FEFA03;
    goto L_1FEF9EC;
L_1FEF9EC:
    c->xmm[6] = c->xmm[3];
    c->xmm[5] = c->xmm[3];
    c->xmm[4] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    goto L_1FEFA6C;
L_1FEFA03:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ST(0) = -ST(0);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(0) = -ST(0);
    fpush(c, 1.442695040888963407360);
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFD4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(0) = -ST(0);
    fpush(c, 1.442695040888963407360);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_1FEFA6C:
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebx + 0x10u));
    c->xmm[0].u[0] = M32((uint32_t)(0x205066Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[7].u[0];
    if ((f.cf || f.zf)) goto L_1FEFA89;
    goto L_1FEFA83;
L_1FEFA83:
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    goto L_1FEFAAC;
L_1FEFA89:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = -ST(0);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(ebx + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1FEFAAC:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0xC0u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FEFB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEFB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xC4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[4].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(eax)) = c->xmm[6].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xD0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEFC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEFC70:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x90u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x94u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x98u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FEFCDFu; SPILL(); f_1FEC5C0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(esi + 0xC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(esi + 0xC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xC8u)) = c->xmm[1].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xD4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0xD8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esi + 0xD0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi + 0xD0u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0xD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xD8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FEFE12u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEFE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEFE20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x90u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x94u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x98u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FEFE8Fu; SPILL(); f_1FEC5C0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(esi + 0xA0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(esi + 0xA4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xA8u)) = c->xmm[1].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xB4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0xB8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi + 0xB0u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FEFFC2u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FEFFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FEFFD0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x60u));
    esp -= 4; M32(esp) = 0x1FF0006u; SPILL(); f_1FEDB80(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xA0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0xA4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi + 0xA8u));
    M32((uint32_t)(esi + 0xA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xA4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xA8u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF0070u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF0080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1FF0130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF0180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC4u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0x4u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF01B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF01B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0xA0u));
    M32((uint32_t)(ecx + 0xA0u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0xA4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0xA8u));
    M32((uint32_t)(ecx + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF0220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0xC0u));
    M32((uint32_t)(ecx + 0xC0u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0xC4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0xC8u));
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF0290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0xC4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0xC8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0xC0u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF02F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF02F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x100u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx + 0x138u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(ecx + 0x110u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x108u)));
    TS32((uint32_t)(ecx + 0x114u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10Cu)));
    TS32((uint32_t)(ecx + 0x118u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x11Cu), (uint32_t)(eax));
    M32((uint32_t)(ecx + 0x5Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x13Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x1A4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x120u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x124u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x128u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF03A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF03A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)((uint8_t)0x8u));
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF044Eu; SPILL(); f_1FF02F0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF0460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    TS32((uint32_t)(ecx + 0x150u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x154u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x158u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x15Cu), (uint32_t)(eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF04B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF04B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if (f.cf) goto L_1FF04EF;
    goto L_1FF04E6;
L_1FF04E6:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF04EDu; SPILL(); f_1FEC1D0(c); RELOAD();
    goto L_1FF04F4;
L_1FF04EF:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
L_1FF04F4:
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0x0u));
    fpush(c, (double)MF32((uint32_t)(esi + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    edi = (uint32_t)((uint32_t)(esi + 0x110u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(esi + 0x100u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x1FF0571u; SPILL(); f_1FE7B40(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x130u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x100u));
    ecx = (uint32_t)(edi);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esi + 0x138u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF0593u; SPILL(); f_1FE7550(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF059Eu; SPILL(); f_1FE7440(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x130u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esi + 0xF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xE4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0xE8u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0xE0u));
    M32((uint32_t)(esi + 0x94u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x98u)) = c->xmm[1].u[0];
    MF32((uint32_t)(esi + 0x90u)) = (float)ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1FF0639;
    goto L_1FF05FB;
L_1FF05FB:
    fpush(c, (double)MF32((uint32_t)(esi + 0x138u)));
    ST(0) = ST(0) + ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x1FF060Eu; SPILL(); f_2038E10(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    MF32((uint32_t)(esi + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1FF061Fu; SPILL(); f_2038E10(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    MF32((uint32_t)(esi + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x1FF0630u; SPILL(); f_2038E10(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    MF32((uint32_t)(esi + 0xC8u)) = (float)ST(0); fpop(c);
L_1FF0639:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF0650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0650:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1ACu)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx + 0xC0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1ACu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ecx + 0x110u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ecx + 0x114u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    TS32((uint32_t)(ecx + 0x118u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x11Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1ACu), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_1FF06B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF06B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
L_1FF06C2:
    fpush(c, (double)MF32((uint32_t)(esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF06CFu; SPILL(); f_2035694(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF06F6;
    goto L_1FF06D6;
L_1FF06D6:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x20604F0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF06F6;
    goto L_1FF06E3;
L_1FF06E3:
    c->xmm[1].u[0] = M32((uint32_t)(0x206F3E4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF0702;
    goto L_1FF06F0;
L_1FF06F0:
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    goto L_1FF0702;
L_1FF06F6:
    c->xmm[0].u[0] = M32((uint32_t)(0x20604F0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
L_1FF0702:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_1FF06C2;
    goto L_1FF070A;
L_1FF070A:
    c->xmm[2].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(edi + 0x14u));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(edi + 0x18u));
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] / MF32((uint32_t)(edi + 0x10u));
    M32((uint32_t)(edi + 0x30u)) = c->xmm[3].u[0];
    c->xmm[5] = c->xmm[3];
    M32((uint32_t)(edi + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(edi + 0x38u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] / MF32((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(edi + 0x3Cu)) = c->xmm[2].u[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x205D128u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF0793;
    goto L_1FF078D;
L_1FF078D:
    TS16((uint32_t)(edi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi)) | (uint16_t)0x8u), &f)));
    goto L_1FF079B;
L_1FF0793:
    eax = (uint32_t)((uint32_t)0xFFF7u);
    TS16((uint32_t)(edi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi)) & ((uint16_t)eax)), &f)));
L_1FF079B:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x44u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF07C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF07C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1FF07D7u; SPILL(); f_1FEE580(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x90u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(esi + 0xE0u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x100u));
    M32((uint32_t)(esi + 0xE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xE8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF080Fu; SPILL(); f_1FE7C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    TS32((uint32_t)(esi + 0x110u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x114u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF0850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0850:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebx + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(esi + 0x184u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x180u));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xE8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi + 0x188u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x204FEC8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    if ((!f.cf && !f.zf)) goto L_1FF0A13;
    goto L_1FF08C8;
L_1FF08C8:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x164u));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x160u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x110u));
    ecx = (uint32_t)((uint32_t)(esi + 0x110u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x168u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x16Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x204D5A0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x206F3ECu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    if ((!f.cf && !f.zf)) goto L_1FF0A13;
    goto L_1FF0946;
L_1FF0946:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x150u));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF0BE7;
    goto L_1FF0964;
L_1FF0964:
    c->xmm[0].u[0] = M32((uint32_t)(0x2055DD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x2060B4Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF0BD8;
    goto L_1FF09B2;
L_1FF09B2:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x100u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x104u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x108u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF09EFu; SPILL(); f_1FEEE40(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x206F3ECu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF0BD8;
    goto L_1FF0A08;
L_1FF0A08:
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    fpush(c, MF64((uint32_t)(ebx + 0x8u)));
L_1FF0A13:
    fpush(c, (double)MF32((uint32_t)(esi + 0x110u)));
    MF32((uint32_t)(esi + 0x160u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x114u)));
    MF32((uint32_t)(esi + 0x164u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x118u)));
    MF32((uint32_t)(esi + 0x168u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x11Cu)));
    MF32((uint32_t)(esi + 0x16Cu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xE8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(esi + 0xE0u)));
    MF32((uint32_t)(esi + 0x180u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0x188u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x184u)) = c->xmm[0].u[0];
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ecx));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xE4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi + 0x194u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x190u));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xE8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(esi + 0x198u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x205D128u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF0B44;
    goto L_1FF0AD1;
L_1FF0AD1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x174u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x104u));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x100u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x170u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x178u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x108u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x17Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x10Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x204D5A0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x206F3E8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF0BC4;
    goto L_1FF0B44;
L_1FF0B44:
    fpush(c, (double)MF32((uint32_t)(esi + 0x100u)));
    MF32((uint32_t)(esi + 0x170u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x104u)));
    MF32((uint32_t)(esi + 0x174u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x108u)));
    MF32((uint32_t)(esi + 0x178u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x10Cu)));
    MF32((uint32_t)(esi + 0x17Cu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(esi + 0xE0u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(esi + 0x190u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0x194u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x198u)) = c->xmm[1].u[0];
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
L_1FF0BB5:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FF0BC4:
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x158u));
    fpush(c, (double)MF32((uint32_t)(0x2060520u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF0BB5;
    goto L_1FF0BD8;
L_1FF0BD8:
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FF0BE7:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF0C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ecx + 0x1Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x1Cu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF0C44u; SPILL(); f_1FF06B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF0C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1FF0D30;
    goto L_1FF0C76;
L_1FF0C76:
    ecx = (uint32_t)((uint32_t)(esi + 0xD0u));
    esp -= 4; M32(esp) = 0x1FF0C81u; SPILL(); f_1FEC3B0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF0CD3;
    goto L_1FF0C93;
L_1FF0C93:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xD8u)) = c->xmm[1].u[0];
L_1FF0CD3:
    ecx = (uint32_t)((uint32_t)(esi + 0xB0u));
    esp -= 4; M32(esp) = 0x1FF0CDEu; SPILL(); f_1FEC3B0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF0D30;
    goto L_1FF0CF0;
L_1FF0CF0:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xB0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xB4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[1].u[0];
L_1FF0D30:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF0E08;
    goto L_1FF0D42;
L_1FF0D42:
    ecx = (uint32_t)((uint32_t)(esi + 0xC0u));
    esp -= 4; M32(esp) = 0x1FF0D4Du; SPILL(); f_1FEC3B0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FF0DAA;
    goto L_1FF0D6F;
L_1FF0D6F:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xC0u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0xC4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0xC8u));
    M32((uint32_t)(esi + 0xC4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xC8u)) = c->xmm[0].u[0];
L_1FF0DAA:
    ecx = (uint32_t)((uint32_t)(esi + 0xB0u));
    esp -= 4; M32(esp) = 0x1FF0DB5u; SPILL(); f_1FEC3B0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF0E08;
    goto L_1FF0DC3;
L_1FF0DC3:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0xA0u));
    M32((uint32_t)(esi + 0xA0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xA4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xA8u)) = c->xmm[1].u[0];
L_1FF0E08:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF0E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FF0E25;
    goto L_1FF0E18;
L_1FF0E18:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF0E34;
    goto L_1FF0E1F;
L_1FF0E1F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1FE89C0(c); return; }
L_1FF0E25:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF0E34;
    goto L_1FF0E2C;
L_1FF0E2C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_1FF0E36;
    goto L_1FF0E34;
L_1FF0E34:
    eax = (uint32_t)(logic32(0, &f));
L_1FF0E36:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF0E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0E40:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp += 4; SPILL(); return;
}

void f_1FF0E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FF0E98;
    goto L_1FF0E5B;
L_1FF0E5B:
    (void)sub32(TL32((uint32_t)(edi + 0x4Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF0E83;
    goto L_1FF0E61;
L_1FF0E61:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF0E69u; SPILL(); f_1F7DF90(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FF0E7D;
    goto L_1FF0E72;
L_1FF0E72:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF0E7Bu; SPILL(); f_1FE8430(c); RELOAD();
    goto L_1FF0E7F;
L_1FF0E7D:
    esi = (uint32_t)(logic32(0, &f));
L_1FF0E7F:
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FF0E83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF0E93u; SPILL(); f_1FE89F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF0E98:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF0EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FF0ECB;
    goto L_1FF0EB8;
L_1FF0EB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF0EC7u; SPILL(); f_1FE8A20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF0ECB:
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF0EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0EE0:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1FF0EFA;
    goto L_1FF0EE5;
L_1FF0EE5:
    (void)sub8(TL8((uint32_t)(ecx + 0x1u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_1FF0EFB;
    goto L_1FF0EEB;
L_1FF0EEB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF0EFAu; SPILL(); f_1FEAB20(c); RELOAD();
L_1FF0EFA:
    esp += 4; SPILL(); return;
L_1FF0EFB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14Cu)));
    { SPILL(); f_1FEABB0(c); return; }
}

void f_1FF0F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF0F10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x10u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if (!f.zf) goto L_1FF10C0;
    goto L_1FF0F48;
L_1FF0F48:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3] = c->xmm[7];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[4].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[1];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FF10A8u; SPILL(); f_1FEC3B0(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF10B7u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1FF10C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, 1.0);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF10CDu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF10E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF10E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x1u)), (uint8_t)0x2u, &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if (f.cf) goto L_1FF1159;
    goto L_1FF1100;
L_1FF1100:
    c->xmm[0].u[0] = M32((uint32_t)(0x2050884u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1150u; SPILL(); f_1FEF970(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF1159:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x40u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF116Fu; SPILL(); f_1FEF970(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF1180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF11A4u; SPILL(); f_1FF06B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF11B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF11B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x30u));
    c->xmm[6] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0xA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA0u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0xB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0xB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0xB8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF12B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF12B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x30u));
    c->xmm[6] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC0u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF13B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF13B0:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0xA4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0xC8u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xA0u));
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xC0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0xB8u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xB0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0xD4u));
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0xB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xA0u)) = c->xmm[0].u[0];
    esp += 4; SPILL(); return;
}

void f_1FF1480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    fpush(c, MF64((uint32_t)(edi + 0x130u)));
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0x8u));
    MF64((uint32_t)(edi + 0x130u)) = ST(0); fpop(c);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x52u)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF14B6;
    goto L_1FF149D;
L_1FF149D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FF14A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    esp -= 4; M32(esp) = 0x1FF14B3u; SPILL(); f_1FE8CA0(c); RELOAD();
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF14A0;
    goto L_1FF14B6;
L_1FF14B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF14C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF14C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF14CFu; SPILL(); f_1FF03A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x52u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (f.sf) goto L_1FF1548;
    goto L_1FF14EB;
L_1FF14EB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1FF14F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    TS8((uint32_t)(esi + 0x44u), (uint8_t)((uint8_t)0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1506u; SPILL(); f_200BFE0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x48u));
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx + 0x10u));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0xCu));
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[0].u[0];
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx + 0x14u));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1535u; SPILL(); f_200EDC0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FF1544;
    goto L_1FF153B;
L_1FF153B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1541u; SPILL(); f_1FE6F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF1544:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_1FF14F0;
    goto L_1FF1547;
L_1FF1547:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FF1548:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF1550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x1u));
    fpush(c, (double)MF32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ST(0) = MF64((uint32_t)(ebp + 0xFFFFFFF8u)) - ST(0);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x130u), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x134u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x52u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x130u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x134u), (uint32_t)(edx));
    if (f.sf) goto L_1FF15F5;
    goto L_1FF15E3;
L_1FF15E3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    TS8((uint32_t)(ecx + 0x44u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1FF15F2u; SPILL(); f_1FE8D60(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1FF15E3;
    goto L_1FF15F5;
L_1FF15F5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF1600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1600:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x52u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    TS32((uint32_t)(edi + 0x1A0u), (uint32_t)(ecx));
    if (f.sf) goto L_1FF162E;
    goto L_1FF161A;
L_1FF161A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FF1620:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    esp -= 4; M32(esp) = 0x1FF162Bu; SPILL(); f_1FE8B20(c); RELOAD();
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF1620;
    goto L_1FF162E;
L_1FF162E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF1640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi)), &f);
    if (f.cf) goto L_1FF1654;
    goto L_1FF164F;
L_1FF164F:
    esp -= 4; M32(esp) = 0x1FF1654u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FF1654:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF1680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1680:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x10u)), &f)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x52u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF04u), (uint32_t)(edx));
    if (f.sf) goto L_1FF17D2;
    goto L_1FF16CB;
L_1FF16CB:
    goto L_1FF16D0;
L_1FF16D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF17C5;
    goto L_1FF16E1;
L_1FF16E1:
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    TS8((uint32_t)(eax + 0x44u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFF00u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_1FF170F;
    goto L_1FF1706;
L_1FF1706:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
L_1FF170F:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FF1729;
    goto L_1FF1714;
L_1FF1714:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF171Bu; SPILL(); f_1FFCF00(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1721u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1FF17AB;
L_1FF1729:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x52u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF08u), (uint32_t)(eax));
    if (f.sf) goto L_1FF175F;
    goto L_1FF1736;
L_1FF1736:
    goto L_1FF1746;
L_1FF1740:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF08u)));
L_1FF1746:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    esp -= 4; M32(esp) = 0x1FF1751u; SPILL(); f_1FE91E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFF08u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF08u)), &f)));
    if (!f.sf) goto L_1FF1740;
    goto L_1FF1759;
L_1FF1759:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF0Cu)));
L_1FF175F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF176Au; SPILL(); f_2005650(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF62u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    TS16((uint32_t)(ebp + 0xFFFFFF66u), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1FF17A4u; SPILL(); f_2002700(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF17ABu; SPILL(); f_1FFD5C0(c); RELOAD();
L_1FF17AB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF00u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FF16E1;
    goto L_1FF17BF;
L_1FF17BF:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF04u)));
L_1FF17C5:
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF04u), (uint32_t)(edx));
    if (!f.sf) goto L_1FF16D0;
    goto L_1FF17D2;
L_1FF17D2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x10u)), &f)));
    if (!f.zf) goto L_1FF17E5;
    goto L_1FF17E0;
L_1FF17E0:
    esp -= 4; M32(esp) = 0x1FF17E5u; SPILL(); f_1FEC180(c); RELOAD();
L_1FF17E5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF17F1u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF1B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1B34u; SPILL(); f_2034C80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(edi + 0x58u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(eax));
    TS16((uint32_t)(edi + 0x50u), (uint16_t)(((uint16_t)ecx)));
    (void)sub16(TL16((uint32_t)(edi + 0x52u)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1FF1B54;
    goto L_1FF1B4C;
L_1FF1B4C:
    ecx = (uint32_t)((uint32_t)(edi + 0x50u));
    esp -= 4; M32(esp) = 0x1FF1B54u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FF1B54:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x52u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    TS16((uint32_t)(edi + 0x52u), (uint16_t)(inc16(TL16((uint32_t)(edi + 0x52u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF1B72u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF1B82;
    goto L_1FF1B79;
L_1FF1B79:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF1B80u; SPILL(); f_1FEAE30(c); RELOAD();
    goto L_1FF1B84;
L_1FF1B82:
    eax = (uint32_t)(logic32(0, &f));
L_1FF1B84:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x14Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF1B92u; SPILL(); f_1FEAE60(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14Cu)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x8u));
    if (f.zf) goto L_1FF1BAE;
    goto L_1FF1BA1;
L_1FF1BA1:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF1BAEu; SPILL(); f_1FEB740(c); RELOAD();
L_1FF1BAE:
    TS8((uint32_t)(edi + 0x1u), (uint8_t)((uint8_t)0x8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + 0x58u));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x1u));
    (void)logic32((uint32_t)(edi & edi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(esi + 0x140u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x144u), (uint32_t)(eax));
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF1BFAu; SPILL(); f_1FF1B20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi + edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) ^ TL16((uint32_t)(esi))), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & (uint16_t)0x2u), &f));
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) ^ ((uint16_t)edx)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp -= 4; M32(esp) = 0x1FF1C19u; SPILL(); f_1FEA920(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x100u));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF1C4Au; SPILL(); f_1FE7780(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x110u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x114u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(esi + 0xE0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0xE4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0xE8u)) = c->xmm[1].u[0];
    edx = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x100u));
    M32((uint32_t)(esi + 0xF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xF0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF1CC9u; SPILL(); f_1FE7440(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(esi + 0x90u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0x94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2050910u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x98u)) = c->xmm[1].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) ^ M16((uint32_t)(ebp + 0x18u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x1u), &f));
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) ^ ((uint16_t)eax)), &f)));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1FF1D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1D20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1D2Du; SPILL(); f_2006630(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FF1D52;
    goto L_1FF1D32;
L_1FF1D32:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FF1D73;
    goto L_1FF1D39;
L_1FF1D39:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF1D40u; SPILL(); f_200A280(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1D46u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    goto L_1FF1D73;
L_1FF1D52:
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x142u)));
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_1FF1D73;
    goto L_1FF1D5C;
L_1FF1D5C:
    esp = (uint32_t)((uint32_t)(esp));
L_1FF1D60:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF1D70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1FF1D60;
    goto L_1FF1D73;
L_1FF1D73:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF1D83;
    goto L_1FF1D7D;
L_1FF1D7D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1D83u; SPILL(); f_1FEBD30(c); RELOAD();
L_1FF1D83:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x148u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FF1DB3;
    goto L_1FF1D93;
L_1FF1D93:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF1DA0;
    goto L_1FF1D97;
L_1FF1D97:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1D9Du; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF1DA0:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x144u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x140u), (uint16_t)(((uint16_t)edx)));
L_1FF1DB3:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x142u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x58u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FF1DE2;
    goto L_1FF1DC6;
L_1FF1DC6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF1DD3;
    goto L_1FF1DCA;
L_1FF1DCA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1DD0u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF1DD3:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF1DE2:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x52u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF1DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1FF1E0A;
    goto L_1FF1DFC;
L_1FF1DFC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1E08u; SPILL(); f_1FE8A20(c); RELOAD();
    goto L_1FF1E11;
L_1FF1E0A:
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)((uint32_t)0x0u));
L_1FF1E11:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FF1E47;
    goto L_1FF1E15;
L_1FF1E15:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FF1E38;
    goto L_1FF1E1F;
L_1FF1E1F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF1E2C;
    goto L_1FF1E23;
L_1FF1E23:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF1E29u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF1E2C:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edx)));
L_1FF1E38:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1FF1E44u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF1E47:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF1E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.sf) goto L_1FF1E7B;
    goto L_1FF1E5F;
L_1FF1E5F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    esp = (uint32_t)((uint32_t)(esp));
L_1FF1E70:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_1FF1E7A;
    goto L_1FF1E74;
L_1FF1E74:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_1FF1E70;
    goto L_1FF1E7A;
L_1FF1E7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FF1E7B:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(esi + 0x52u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1FF1EA5;
    goto L_1FF1E89;
L_1FF1E89:
    esp = (uint32_t)((uint32_t)(esp));
L_1FF1E90:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1FF1E90;
    goto L_1FF1EA5;
L_1FF1EA5:
    (void)sub16(TL16((uint32_t)(esi + 0x52u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1FF1ED6;
    goto L_1FF1EAC;
L_1FF1EAC:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_1FF1EB9;
    goto L_1FF1EB2;
L_1FF1EB2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF1EB9u; SPILL(); f_1FF14C0(c); RELOAD();
L_1FF1EB9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF1EC0u; SPILL(); f_1FF1D20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF1ED6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF1ED6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF1EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x6Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1EF6u; SPILL(); f_2007A80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x6Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1F16u; SPILL(); f_2007BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x6Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1F36u; SPILL(); f_2007B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x206F3F4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x6Cu)));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF1F62u; SPILL(); f_2007A20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x6Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1F86u; SPILL(); f_2007A20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x94u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1FA9u; SPILL(); f_2008A80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x138u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF1FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF1FE6u; SPILL(); f_2008710(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF1FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF1FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xA4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF2025u; SPILL(); f_20086A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2030:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FF2083;
    goto L_1FF203F;
L_1FF203F:
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x48u));
    edi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1FF2051:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0xA4u));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0xA4u));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0xA4u));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0xA4u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1FF2051;
    goto L_1FF2082;
L_1FF2082:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF2083:
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1FF20A0;
    goto L_1FF2087;
L_1FF2087:
    eax = (uint32_t)((uint32_t)(ecx + edi*4 + 0x44u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FF2090:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx + 0xA4u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1FF2090;
    goto L_1FF20A0;
L_1FF20A0:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x130u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF20BAu; SPILL(); f_2008710(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF20C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF20C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x6Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF20D6u; SPILL(); f_2007A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF20E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF20E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xF0u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xF4u)));
    fpush(c, (double)MF32((uint32_t)(eax + ecx*4 + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(eax + ecx*4 + 0x80u)));
    fpush(c, (double)MF32((uint32_t)(eax + ecx*4 + 0x70u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xF8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x13Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FF2161;
    goto L_1FF2153;
L_1FF2153:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FF21C3;
    goto L_1FF2161;
L_1FF2161:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x148u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF21C3;
    goto L_1FF216E;
L_1FF216E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB0u, &f));
    esp -= 4; M32(esp) = 0x1FF217Cu; SPILL(); f_1FEC3B0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF21A9;
    goto L_1FF2191;
L_1FF2191:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF21A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF21A9:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x144u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(esi + 0x148u)) = c->xmm[0].u[0];
L_1FF21C3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF21D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF21D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x118u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF2425;
    goto L_1FF2216;
L_1FF2216:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFF2Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FF2409;
    goto L_1FF2227;
L_1FF2227:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF0Cu));
    esp -= 4; M32(esp) = 0x1FF2232u; SPILL(); f_2008D80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp -= 4; M32(esp) = 0x1FF223Du; SPILL(); f_2008D80(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFF28u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFF40u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF50u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF22C0u; SPILL(); f_2008EF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x1FF22D6u; SPILL(); f_2008EF0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x206F3F8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFF60u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF2333u; SPILL(); f_2008EF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF28u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x1FF2349u; SPILL(); f_2008490(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    TS32((uint32_t)(ebp + 0xFFFFFF10u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(ebp + 0xFFFFFF14u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFF1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF24u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF20u), (uint32_t)((uint32_t)0x1u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    TS32((uint32_t)(ebp + 0xFFFFFEF4u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFF00u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF08u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFEF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFF04u), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + edx*4 + 0xB0u));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF0Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF23ECu; SPILL(); f_1FF9830(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x13Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF2401u; SPILL(); f_1FF9830(c); RELOAD();
    TS32((uint32_t)(esi + 0x140u), (uint32_t)(eax));
    goto L_1FF2453;
L_1FF2409:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF2423u; SPILL(); f_20086A0(c); RELOAD();
    goto L_1FF2453;
L_1FF2425:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FF2434;
    goto L_1FF242B;
L_1FF242B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF2434u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF2434:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    TS32((uint32_t)(esi + 0x13Cu), (uint32_t)(edi));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FF244D;
    goto L_1FF2444;
L_1FF2444:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF244Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF244D:
    TS32((uint32_t)(esi + 0x140u), (uint32_t)(edi));
L_1FF2453:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF245Fu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x148u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    if ((f.cf || f.zf)) goto L_1FF2494;
    goto L_1FF2488;
L_1FF2488:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0x148u)) = c->xmm[0].u[0];
L_1FF2494:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x144u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF24BF;
    goto L_1FF24A1;
L_1FF24A1:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ecx + 0x144u)) = c->xmm[0].u[0];
    if (f.cf) goto L_1FF24BF;
    goto L_1FF24B2;
L_1FF24B2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF24BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF24BF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF24D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF24D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF24FAu; SPILL(); f_20086A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF251Eu; SPILL(); f_20086A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF2530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2530:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x148u)));
    esp += 4; SPILL(); return;
}

void f_1FF2540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2540:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF254C;
    goto L_1FF2544;
L_1FF2544:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF254Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF254C:
    esp += 8; SPILL(); return;
}

void f_1FF2560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F400u));
    if (f.zf) goto L_1FF257B;
    goto L_1FF2572;
L_1FF2572:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF2578u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF257B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2590:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x206F400u));
    esp += 4; SPILL(); return;
}

void f_1FF25A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF25A0:
    esp += 8; SPILL(); return;
}

void f_1FF25B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF25B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1D0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF25DFu; SPILL(); f_1FEDA40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1E0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x70u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF25F7u; SPILL(); f_1FEDA40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1F0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF260Fu; SPILL(); f_1FEDA40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x200u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x70u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF2627u; SPILL(); f_1FEDA40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2630:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ecx + edx*4 + 0xE0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FF26C5;
    goto L_1FF26AC;
L_1FF26AC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x2055DD4u));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFE0u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
L_1FF26C5:
    fpush(c, 1.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x1FF26D7u; SPILL(); f_1FECFC0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi + 0x48u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF2701u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF2710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF28B3;
    goto L_1FF2733;
L_1FF2733:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x4u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if ((f.sf != f.of)) goto L_1FF276F;
    goto L_1FF2759;
L_1FF2759:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF2760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF276Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
L_1FF276F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF277Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edx + eax*4 + 0xA0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * (double)MF32((uint32_t)(esi + 0x138u));
    ST(0) = (double)MF32((uint32_t)(eax)) - ST(0);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(esi + 0x14Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp -= 4; M32(esp) = 0x1FF27B8u; SPILL(); f_1FEAE90(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF287E;
    goto L_1FF27CB;
L_1FF27CB:
    goto L_1FF27D0;
L_1FF27D0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF27E4;
    goto L_1FF27DD;
L_1FF27DD:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1FF27E6;
L_1FF27E4:
    eax = (uint32_t)(logic32(0, &f));
L_1FF27E6:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1FF27F4;
    goto L_1FF27EF;
L_1FF27EF:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    goto L_1FF2867;
L_1FF27F4:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FF2857;
    goto L_1FF27FA;
L_1FF27FA:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14Cu)));
    MF32((uint32_t)(ebp + 0xFFFFFFF0u)) = (float)ST(0);
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x204FBACu)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FF2818;
    goto L_1FF280F;
L_1FF280F:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0); fpop(c);
    goto L_1FF285F;
L_1FF2818:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(0) = tan(ST(0)); fpush(c, 1.0); c->c2 = 0;
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, 1.0);
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF2848;
    goto L_1FF2839;
L_1FF2839:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    goto L_1FF285F;
L_1FF2848:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    goto L_1FF285F;
L_1FF2857:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1FF285F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FF2867:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF2875u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1FF27D0;
    goto L_1FF287E;
L_1FF287E:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.zf || f.sf != f.of)) goto L_1FF28B3;
    goto L_1FF2886;
L_1FF2886:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x204D5A4u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF28A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF28B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF28B3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF28C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF28C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4 + 0x40u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + ecx*4 + 0x40u));
    ecx = (uint32_t)((uint32_t)(ecx*4 + 0x40u));
    ST(0) = -ST(0);
    esp += 4; SPILL(); return;
}

void f_1FF28E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF28E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4 + 0x40u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + ecx*4 + 0x40u));
    ecx = (uint32_t)((uint32_t)(ecx*4 + 0x40u));
    ST(0) = fabs(ST(0));
    esp += 4; SPILL(); return;
}

void f_1FF2900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF294E;
    goto L_1FF290B;
L_1FF290B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1FF2912:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    TS32((uint32_t)(eax + 0xFFFFFFE8u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)(edi));
    fpush(c, (double)MF32((uint32_t)(edx + 0x60u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1FF2912;
    goto L_1FF294D;
L_1FF294D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FF294E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF2960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2960:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x188u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_1FF29C7;
    goto L_1FF2993;
L_1FF2993:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    TS32((uint32_t)(edx + 0x70u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0xB8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF29B7;
    goto L_1FF29AE;
L_1FF29AE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF29B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF29B7:
    TS32((uint32_t)(esi + edi*4 + 0xB8u), (uint32_t)((uint32_t)0x0u));
    goto L_1FF2AEC;
L_1FF29C7:
    (void)sub32(TL32((uint32_t)(esi + edi*4 + 0xB8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFE7Cu), (uint32_t)(eax));
    if (!f.zf) goto L_1FF2AEC;
    goto L_1FF29DF;
L_1FF29DF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF29EAu; SPILL(); f_200FEB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF29FCu; SPILL(); f_200FDF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF2A0Bu; SPILL(); f_200FE00(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF2A18u; SPILL(); f_200FE30(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF2A25u; SPILL(); f_200FE50(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF2A32u; SPILL(); f_200FE50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF2A3Fu; SPILL(); f_200FE10(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF2A4Cu; SPILL(); f_200FE10(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FF2A59u; SPILL(); f_200FE10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x205066Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xC4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0xC8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0xC0u));
    M32((uint32_t)(eax + 0xC0u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xC8u)) = c->xmm[1].u[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF2AD9u; SPILL(); f_200FE70(c); RELOAD();
    TS32((uint32_t)(esi + edi*4 + 0xB8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(eax));
L_1FF2AEC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF2AF8u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF2B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2B10:
    esp += 8; SPILL(); return;
}

void f_1FF2B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2B20:
    esp += 4; SPILL(); return;
}

void f_1FF2B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2B30:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x144u)));
    esp += 4; SPILL(); return;
}

void f_1FF2B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF2B40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x468u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F480u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x13Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x140u), (uint32_t)(edx));
    M32((uint32_t)(esi + 0x144u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x148u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(edi + 0xCCu)));
    MF32((uint32_t)(esi + 0x138u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFC50u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF2BEF;
    goto L_1FF2BC2;
L_1FF2BC2:
    ecx = (uint32_t)((uint32_t)(esi + 0xE0u));
    eax = (uint32_t)((uint32_t)(edi + 0x94u));
    edi = (uint32_t)(edi);
L_1FF2BD0:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFF88u)));
    TS32((uint32_t)(ecx + 0xFFFFFF34u), (uint32_t)(edi));
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1FF2BD0;
    goto L_1FF2BE9;
L_1FF2BE9:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
L_1FF2BEF:
    { uint32_t v_ = 0x98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF2BF9u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF2C19;
    goto L_1FF2C00;
L_1FF2C00:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF2C17u; SPILL(); f_20107D0(c); RELOAD();
    goto L_1FF2C1B;
L_1FF2C19:
    eax = (uint32_t)(logic32(0, &f));
L_1FF2C1B:
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC3Cu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFC40u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFC48u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFC4Cu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF2CF7;
    goto L_1FF2C45;
L_1FF2C45:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xD0u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC58u), (uint32_t)(ecx));
L_1FF2C5F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC58u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFC3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ebp + 0xFFFFFC54u), (uint32_t)(eax));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFC3Eu)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_1FF2C88;
    goto L_1FF2C7D;
L_1FF2C7D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC3Cu));
    esp -= 4; M32(esp) = 0x1FF2C88u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FF2C88:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFC3Eu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC54u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC40u)));
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(eax));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFC4Au)));
    TS16((uint32_t)(ebp + 0xFFFFFC3Eu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFC3Eu)), &f)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ebp + 0xFFFFFC48u)), &f);
    if (f.cf) goto L_1FF2CC0;
    goto L_1FF2CB5;
L_1FF2CB5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC48u));
    esp -= 4; M32(esp) = 0x1FF2CC0u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FF2CC0:
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFC4Au)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC4Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFC58u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFC58u)), (uint32_t)0x4u, &f)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFC4Au), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFC4Au)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1FF2C5F;
    goto L_1FF2CF7;
L_1FF2CF7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF2D15u; SPILL(); f_20109A0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFC58u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFC54u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1FF2FCC;
    goto L_1FF2D32;
L_1FF2D32:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x238u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x14u));
    eax = (uint32_t)(add32(eax, (uint32_t)0xD8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFC44u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC38u), (uint32_t)((uint32_t)0x0u));
L_1FF2D62:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB8u));
    esp -= 4; M32(esp) = 0x1FF2D6Du; SPILL(); f_20079F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC58u)));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC38u)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFD50u));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x206F3F4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD50u));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBC8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF2E2Au; SPILL(); f_2008490(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC38u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFD70u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF2E55u; SPILL(); f_2008580(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC38u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x78u));
    eax = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEB0u));
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFD70u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF2E99u; SPILL(); f_1FF9900(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC44u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    TS32((uint32_t)(edx + 0x58u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF2EADu; SPILL(); f_2008D40(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(edi + 0xFFFFFE5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC54u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC58u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax*4 + 0x2F0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC44u)));
    M32((uint32_t)(ebp + 0xFFFFFD44u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = c->xmm[0].u[0];
    MF32((uint32_t)(ebp + eax*4 + 0xFFFFFD50u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC80u));
    esp -= 4; M32(esp) = 0x1FF2F1Bu; SPILL(); f_2008490(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFE5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC44u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD50u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFD50u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    esp -= 4; M32(esp) = 0x1FF2F57u; SPILL(); f_2008490(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC80u));
    TS32((uint32_t)(ebp + 0xFFFFFD38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFD34u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFD3Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF2F89u; SPILL(); f_1FF97D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC44u)));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x10u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFC38u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFC38u)), (uint32_t)0x20u, &f)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC54u)));
    TS32((uint32_t)(ecx + 0xA4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFC54u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC44u), (uint32_t)(ecx));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1FF2D62;
    goto L_1FF2FCC;
L_1FF2FCC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB98u));
    esp -= 4; M32(esp) = 0x1FF2FD7u; SPILL(); f_2008D40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x206F504u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC58u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFBACu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF3032u; SPILL(); f_2008EF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF305Cu; SPILL(); f_2008EF0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB98u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFB9Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF308Eu; SPILL(); f_1FF97D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xBCu)));
    MF32((uint32_t)(esi + 0x130u)) = (float)ST(0); fpop(c);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if (f.zf) goto L_1FF3168;
    goto L_1FF30AF;
L_1FF30AF:
    edx = (uint32_t)((uint32_t)(esi + 0x94u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2DCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFC58u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC54u), (uint32_t)((uint32_t)0x0u));
L_1FF30D0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    esp -= 4; M32(esp) = 0x1FF30DBu; SPILL(); f_2008D60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC54u)));
    ecx = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFEB0u));
    edx = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFD70u));
    TS32((uint32_t)(ebp + 0xFFFFFD38u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFED0u));
    TS32((uint32_t)(ebp + 0xFFFFFD3Cu), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFD90u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    TS32((uint32_t)(ebp + 0xFFFFFD40u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD48u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFD44u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1FF3136u; SPILL(); f_1FF9930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC58u)));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x4u, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC54u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFC58u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFC54u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_1FF30D0;
    goto L_1FF3168;
L_1FF3168:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC1Cu));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1FF317Fu; SPILL(); f_2008D80(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + eax*4 + 0xFFFFFD60u));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFD60u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCA0u));
    esp -= 4; M32(esp) = 0x1FF31D5u; SPILL(); f_2008EF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x206F500u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx*4 + 0xB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF321D;
    goto L_1FF3201;
L_1FF3201:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edx*4 + 0xFFFFFD60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    eax = (uint32_t)((uint32_t)(ebp + edx*4 + 0xFFFFFD60u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
L_1FF321D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    esp -= 4; M32(esp) = 0x1FF3236u; SPILL(); f_2008490(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC1Cu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCA0u));
    TS32((uint32_t)(ebp + 0xFFFFFC24u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFC20u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFC28u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFC30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFC34u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1FF327Cu; SPILL(); f_1FF9830(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC4u)));
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD20u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    MF32((uint32_t)(ebp + eax*4 + 0xFFFFFD20u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCA0u));
    esp -= 4; M32(esp) = 0x1FF32C9u; SPILL(); f_2008EF0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x206F500u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFD60u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*4 + 0xB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF3328;
    goto L_1FF330C;
L_1FF330C:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edx*4 + 0xFFFFFD60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    eax = (uint32_t)((uint32_t)(ebp + edx*4 + 0xFFFFFD60u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
L_1FF3328:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    esp -= 4; M32(esp) = 0x1FF3341u; SPILL(); f_2008490(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC50u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCA0u));
    TS32((uint32_t)(ebp + 0xFFFFFC20u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC1Cu));
    TS32((uint32_t)(ebp + 0xFFFFFC24u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFC28u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFC30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFC34u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1FF3392u; SPILL(); f_1FF9830(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC00u));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF33A3u; SPILL(); f_2008D80(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D5A0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF33FCu; SPILL(); f_2008EF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D5A0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF343Au; SPILL(); f_2008EF0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC00u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    TS32((uint32_t)(ebp + 0xFFFFFC08u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFC04u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFC0Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF346Cu; SPILL(); f_1FF9830(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x205ED68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    esp -= 4; M32(esp) = 0x1FF34CBu; SPILL(); f_2008EF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x205ED68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFD60u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF3509u; SPILL(); f_2008EF0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC00u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFC04u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFC08u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFC0Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF353Bu; SPILL(); f_1FF9830(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF362C;
    goto L_1FF3552;
L_1FF3552:
    goto L_1FF355A;
L_1FF3554:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
L_1FF355A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + ecx*4 + 0xE0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFD40u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFD40u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFD40u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FF35DA;
    goto L_1FF35BB;
L_1FF35BB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFD40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x2055DD4u));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFD40u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
L_1FF35DA:
    fpush(c, 1.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    esp -= 4; M32(esp) = 0x1FF35EFu; SPILL(); f_1FECFC0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    M32((uint32_t)(edi + 0x40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edi + 0x44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(edi + 0x48u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1FF3554;
    goto L_1FF362C;
L_1FF362C:
    fpush(c, 0.0);
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0x14Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF364Bu; SPILL(); f_1FF2710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC4Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC50u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FF367B;
    goto L_1FF365B;
L_1FF365B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF3668;
    goto L_1FF365F;
L_1FF365F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF3665u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF3668:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFC4Cu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(ebp + 0xFFFFFC48u), (uint16_t)(((uint16_t)edx)));
L_1FF367B:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFC4Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC40u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC44u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FF36A1;
    goto L_1FF3694;
L_1FF3694:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF36A1;
    goto L_1FF3698;
L_1FF3698:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF369Eu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF36A1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF36AFu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF36C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF36C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F480u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF36DC;
    goto L_1FF36D3;
L_1FF36D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF36DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF36DC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F400u));
    if (f.zf) goto L_1FF36F8;
    goto L_1FF36EF;
L_1FF36EF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF36F5u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF36F8:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF3700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF3700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0x14u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    c->xmm[6] = c->xmm[0];
    c->xmm[5] = c->xmm[1];
    c->xmm[4] = c->xmm[2];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (f.sf) goto L_1FF3867;
    goto L_1FF3742;
L_1FF3742:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF375D;
    goto L_1FF3758;
L_1FF3758:
    c->xmm[6] = c->xmm[3];
    goto L_1FF3765;
L_1FF375D:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF3765;
    goto L_1FF3762;
L_1FF3762:
    c->xmm[0] = c->xmm[3];
L_1FF3765:
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF3775;
    goto L_1FF3770;
L_1FF3770:
    c->xmm[5] = c->xmm[3];
    goto L_1FF377D;
L_1FF3775:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF377D;
    goto L_1FF377A;
L_1FF377A:
    c->xmm[1] = c->xmm[3];
L_1FF377D:
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF378D;
    goto L_1FF3788;
L_1FF3788:
    c->xmm[4] = c->xmm[3];
    goto L_1FF3795;
L_1FF378D:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF3795;
    goto L_1FF3792;
L_1FF3792:
    c->xmm[2] = c->xmm[3];
L_1FF3795:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xCu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20816B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF37BE;
    goto L_1FF37B9;
L_1FF37B9:
    c->xmm[6] = c->xmm[3];
    goto L_1FF37C6;
L_1FF37BE:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF37C6;
    goto L_1FF37C3;
L_1FF37C3:
    c->xmm[0] = c->xmm[3];
L_1FF37C6:
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF37D6;
    goto L_1FF37D1;
L_1FF37D1:
    c->xmm[5] = c->xmm[3];
    goto L_1FF37DE;
L_1FF37D6:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF37DE;
    goto L_1FF37DB;
L_1FF37DB:
    c->xmm[1] = c->xmm[3];
L_1FF37DE:
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF37EE;
    goto L_1FF37E9;
L_1FF37E9:
    c->xmm[4] = c->xmm[3];
    goto L_1FF37F6;
L_1FF37EE:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF37F6;
    goto L_1FF37F3;
L_1FF37F3:
    c->xmm[2] = c->xmm[3];
L_1FF37F6:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xCu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20816B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF381D;
    goto L_1FF3818;
L_1FF3818:
    c->xmm[6] = c->xmm[3];
    goto L_1FF3825;
L_1FF381D:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF3825;
    goto L_1FF3822;
L_1FF3822:
    c->xmm[0] = c->xmm[3];
L_1FF3825:
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF3835;
    goto L_1FF3830;
L_1FF3830:
    c->xmm[5] = c->xmm[3];
    goto L_1FF383D;
L_1FF3835:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF383D;
    goto L_1FF383A;
L_1FF383A:
    c->xmm[1] = c->xmm[3];
L_1FF383D:
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF384D;
    goto L_1FF3848;
L_1FF3848:
    c->xmm[4] = c->xmm[3];
    goto L_1FF3855;
L_1FF384D:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF3855;
    goto L_1FF3852;
L_1FF3852:
    c->xmm[2] = c->xmm[3];
L_1FF3855:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1FF3742;
    goto L_1FF3867;
L_1FF3867:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(eax)) = c->xmm[6].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[4].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF3890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF3890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x54u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x58u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x54u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x50u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x58u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF39D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF39D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x54u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x58u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x54u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x50u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x58u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF3B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF3B00:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xCu), &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + edx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax));
    c->xmm[5] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[4].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x204D5C8u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x204D5C8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[7].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF3C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF3C10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x8u)), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(eax));
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(eax + 0x8u));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0x8u)), &f));
    c->xmm[3] = c->xmm[6];
    c->xmm[7].u[0] = M32((uint32_t)(edx)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] - MF32((uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    c->xmm[2] = c->xmm[7];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[2] = c->xmm[7];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[4];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x2081717u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[3];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[5] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(0x204D5C8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx + eax)) = c->xmm[3].u[0];
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x2081718u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(edx + eax)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x2081719u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx + eax)) = c->xmm[4].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF3E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF3E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xCu), &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x20816B0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(edi + ecx*8)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(edi + eax*8));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ecx*8 + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(edi + eax*8 + 0x4u));
    c->xmm[5].u[0] = M32((uint32_t)(edi + ecx*8 + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(edi + eax*8 + 0x8u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esi + 0x30u)) = c->xmm[6].u[0];
    M32((uint32_t)(esi + 0x34u)) = c->xmm[3].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x38u)) = c->xmm[4].u[0];
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x50u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x50u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x54u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ecx + 0x54u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x58u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx + 0x58u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[3].u[0];
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + edi)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x10u)), &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x50u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x50u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x54u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ecx + 0x54u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x58u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx + 0x58u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x20u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(ecx);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xCu), &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x4u));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(esi + 0x40u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x60u));
    M32((uint32_t)(edx)) = c->xmm[2].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF4235u; SPILL(); f_1FEC5C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FF4240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xCu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x20816B0u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20816C0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF4299u; SPILL(); f_1FECAF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1FECB80(c); return; }
}

void f_1FF42B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF42B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xCu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x20816C0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + esi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax));
    c->xmm[4].u[0] = M32((uint32_t)(edx + esi + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[5].u[0] = M32((uint32_t)(edx + esi + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[7] = c->xmm[1];
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF4380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xCu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x20816C0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + esi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax));
    c->xmm[4].u[0] = M32((uint32_t)(edx + esi + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[5].u[0] = M32((uint32_t)(edx + esi + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[7] = c->xmm[1];
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF4450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4450:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xCu), &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20816B0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + edx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[5].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[6] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    ST(0) = ST(0) * ST(0);
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    ST(1) = ST(1) + ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFECu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    ST(0) = ST(0) * ST(0);
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[5] = c->xmm[2];
    ST(1) = ST(1) + ST(0); fpop(c);
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x20618A0u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[7].f[0];
    fpush(c, 1.0);
    c->xmm[7] = c->xmm[0];
    ST(1) = ST(0) / ST(1); fpop(c);
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ST(0) = ST(0) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF4590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4590:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edi));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF45D3u; SPILL(); f_1FF3C10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFFE4u))), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFFE0u))), &f));
    if (f.sf) goto L_1FF4722;
    goto L_1FF45E5;
L_1FF45E5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xCu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20816B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20816C0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(edx + esi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edx + esi + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx + esi));
    edx = (uint32_t)(add32(edx, esi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    c->xmm[2] = c->xmm[3];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + esi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(edx + 0x4u));
    c->xmm[6].u[0] = M32((uint32_t)(ecx + esi + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(edx + 0x8u));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + esi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(edx));
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ST(0) = ST(0) * ST(0);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(1) = ST(1) + ST(0); fpop(c);
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(0) = ST(0) * ST(0);
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    ST(1) = ST(1) + ST(0); fpop(c);
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    fpush(c, 1.0);
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ST(1) = ST(0) / ST(1); fpop(c);
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[3].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) * ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF471Bu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF4722:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x205F684u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1FF4760:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xCu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20816B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + esi + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + esi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + esi + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, esi, &f));
    c->xmm[4] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[5] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[7].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x204D5C8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x204D5C8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[7].u[0];
    if ((f.cf || f.zf)) goto L_1FF4878;
    goto L_1FF483B;
L_1FF483B:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF48A1;
    goto L_1FF4876;
L_1FF4876:
    goto L_1FF489C;
L_1FF4878:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF48A1;
    goto L_1FF487D;
L_1FF487D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF4888u; SPILL(); f_1FF4450(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFC0u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF48A1;
    goto L_1FF4897;
L_1FF4897:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1FF489C:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
L_1FF48A1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1FF4760;
    goto L_1FF48B3;
L_1FF48B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF48C2u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF48D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF48D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xCu), &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20816B0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    c->xmm[6].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + edx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edi)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x204D5C8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x204D5C8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32((uint32_t)(edi | TL32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[7].u[0];
    if (f.sf) goto L_1FF4A0D;
    goto L_1FF49F6;
L_1FF49F6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF4A01u; SPILL(); f_1FF4450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF4A0D:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF4A28;
    goto L_1FF4A18;
L_1FF4A18:
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + 0x4u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + 0x8u));
    goto L_1FF4A36;
L_1FF4A28:
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0x4u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0x8u));
L_1FF4A36:
    { double v_ = ST(1); fpush(c, v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF4A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x54u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x58u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF4B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    if (f.sf) goto L_1FF4E3E;
    goto L_1FF4B35;
L_1FF4B35:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    esi = (uint32_t)((uint32_t)(edi + 0x14u));
    edi = (uint32_t)(edi);
L_1FF4B60:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20816B0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20816C0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + edi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(edx + edi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx + edi + 0x8u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edx + edi));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    c->xmm[0] = c->xmm[3];
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    c->xmm[7] = c->xmm[2];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + edi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(edx + 0x4u));
    c->xmm[6].u[0] = M32((uint32_t)(ecx + edi + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(edx + 0x8u));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + edi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(edx));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    { float a_ = c->xmm[6].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFFCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF4C88;
    goto L_1FF4C83;
L_1FF4C83:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
L_1FF4C88:
    c->xmm[7] = c->xmm[4];
    c->xmm[6] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFF8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF4CD9;
    goto L_1FF4CD4;
L_1FF4CD4:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
L_1FF4CD9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(eax + edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[5].u[0] = M32((uint32_t)(eax + edi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[4].u[0] = M32((uint32_t)(eax + edi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    { float a_ = c->xmm[6].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFFCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF4D31;
    goto L_1FF4D2C;
L_1FF4D2C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
L_1FF4D31:
    c->xmm[7] = c->xmm[4];
    c->xmm[6] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFF8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF4D82;
    goto L_1FF4D7D;
L_1FF4D7D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
L_1FF4D82:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(eax + edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[5].u[0] = M32((uint32_t)(eax + edi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[4].u[0] = M32((uint32_t)(eax + edi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    { float a_ = c->xmm[6].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFFCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF4DD7;
    goto L_1FF4DD2;
L_1FF4DD2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
L_1FF4DD7:
    c->xmm[7] = c->xmm[4];
    c->xmm[6] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFF8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF4E2B;
    goto L_1FF4E26;
L_1FF4E26:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
L_1FF4E2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1FF4B60;
    goto L_1FF4E3D;
L_1FF4E3D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FF4E3E:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = sqrt(ST(0));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF4E5D;
    goto L_1FF4E54;
L_1FF4E54:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
L_1FF4E5D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF4E7F;
    goto L_1FF4E64;
L_1FF4E64:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF4E7F;
    goto L_1FF4E76;
L_1FF4E76:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
L_1FF4E7F:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF4E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x2061BACu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FF4F2B;
    goto L_1FF4ECA;
L_1FF4ECA:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF4F2B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    eax = (uint32_t)(edx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFu), &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF4F4Cu; SPILL(); f_1FF48D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF4F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF4F60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x20508B4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    if ((f.cf || f.zf)) goto L_1FF5133;
    goto L_1FF4FC5;
L_1FF4FC5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x1FF4FD2u; SPILL(); f_1FEC5C0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x1FF4FE2u; SPILL(); f_1FEC5C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x10u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(edi + 0xCu)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x10u));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x20u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x204D5C8u));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x204D5C8u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF512Cu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF5133:
    c->xmm[1].u[0] = M32((uint32_t)(0x205F684u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D5A0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x206F514u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204FBACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x2061B6Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x206F510u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2055C44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x2062D8Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x206F50Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)((uint32_t)0x0u));
L_1FF51F5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4 + 0xFFFFFFC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    MF32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x1FF5219u; SPILL(); f_1FEC340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFF7Cu)), &f));
    c->xmm[3].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + edx)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xCu), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + edx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + edx + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF60u));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[5].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF4Cu));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[6].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF68u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF50u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF64u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(0x20618A0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF54u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF54A8;
    goto L_1FF5395;
L_1FF5395:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(edi + 0x4u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFF7Cu)), &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xCu), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx)), &f));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[2].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[5] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[4].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[3].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[7].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[7];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x204D5C8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x204D5C8u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[7].u[0];
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edi + 0xCu)) = c->xmm[1].u[0];
L_1FF54A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((f.sf != f.of)) goto L_1FF51F5;
    goto L_1FF54BE;
L_1FF54BE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x50u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x54u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x58u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x54u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x50u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x58u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x50u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x54u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x58u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x50u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x54u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x58u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)((uint32_t)0x0u));
L_1FF56FE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4 + 0xFFFFFFC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    MF32((uint32_t)(ebp + 0xFFFFFF68u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x1FF5722u; SPILL(); f_1FEC340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFF7Cu)), &f));
    edx = (uint32_t)(ecx);
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xCu), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx)), &f));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[3].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + edx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + edx + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF54u));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[5].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF64u));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[6].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF5Cu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF58u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF4Cu));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(0x20618A0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF60u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF59A5;
    goto L_1FF5899;
L_1FF5899:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(edi + 0xCu)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx)), &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + edx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + edx + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xCu), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + edx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, edx, &f));
    c->xmm[5] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[4].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[2].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[7].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x204D5C8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x204D5C8u));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[7].u[0];
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
L_1FF59A5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1FF56FE;
    goto L_1FF59BB;
L_1FF59BB:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF59C9u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF59D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF59D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x128u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF5A1Cu; SPILL(); f_1FF3E10(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5A2Cu; SPILL(); f_1FF4F60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFF64u))), &f));
    if (f.sf) goto L_1FF5AB5;
    goto L_1FF5A3D;
L_1FF5A3D:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFF5Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FF5A6D;
    goto L_1FF5A49;
L_1FF5A49:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5A57u; SPILL(); f_1FF48D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF5A66u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF5A6D:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFF60u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FF5A9A;
    goto L_1FF5A76;
L_1FF5A76:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5A84u; SPILL(); f_1FF48D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF5A93u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF5A9A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x1FF5AA2u; SPILL(); f_1FF4E90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF5AAEu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF5AB5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF60u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF5Cu))), &f));
    if (f.sf) goto L_1FF5B85;
    goto L_1FF5AC7;
L_1FF5AC7:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFF64u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FF5B15;
    goto L_1FF5AD3;
L_1FF5AD3:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5AE8u; SPILL(); f_1FF3890(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5AFFu; SPILL(); f_1FF48D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF5B0Eu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF5B15:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFF68u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FF5B6D;
    goto L_1FF5B1E;
L_1FF5B1E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xCu), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20816B0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5B40u; SPILL(); f_1FF3890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5B57u; SPILL(); f_1FF48D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF5B66u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF5B6D:
    { uint32_t v_ = 0x2A1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206F518u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2062D50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x204D1B8u)); esp -= 4; M32(esp) = 0x1FF5B82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FF5B85:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(0x205F684u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFEDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xCu), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20816B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFF68u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFF64u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFF74u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFF18u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF08u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
L_1FF5D19:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFF64u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFEDCu)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF10u));
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFED8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF00u));
    c->xmm[5] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEFCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF4Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF1Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF18u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF44u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF04u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF7Cu));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF58u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF0Cu));
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF24u));
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF54u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF50u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF48u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF30u));
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF40u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF28u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FF5E90u; SPILL(); f_1FF48D0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFF70u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF78u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF5EB5;
    goto L_1FF5EA5;
L_1FF5EA5:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
L_1FF5EB5:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF08u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5EC3u; SPILL(); f_1FF48D0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFF70u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF78u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF5EE8;
    goto L_1FF5ED8;
L_1FF5ED8:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
L_1FF5EE8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF74u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF5D19;
    goto L_1FF5F01;
L_1FF5F01:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF78u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF5F13u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF5F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF5F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1FF5F30:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FF5F47;
    goto L_1FF5F36;
L_1FF5F36:
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5F40u; SPILL(); f_1FF5F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    goto L_1FF5F30;
L_1FF5F47:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if ((f.sf != f.of)) goto L_1FF5F5A;
    goto L_1FF5F53;
L_1FF5F53:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1FF5F5Au; SPILL(); f_2009810(c); RELOAD();
L_1FF5F5A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF5F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF5F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5F85u; SPILL(); f_1FF5F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF5F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF5F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x400u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1FF5FC2u; SPILL(); f_1FEC0B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5FD7u; SPILL(); f_1FF5F20(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF5FF8;
    goto L_1FF5FE0;
L_1FF5FE0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF5FF2u; SPILL(); f_1FF4B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF5FE0;
    goto L_1FF5FF8;
L_1FF5FF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)(ebp));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FF6012;
    goto L_1FF6005;
L_1FF6005:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF6012;
    goto L_1FF6009;
L_1FF6009:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF600Fu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF6012:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF6020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6020:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0x1FF6056u; SPILL(); f_1FF8430(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0x1FF6062u; SPILL(); f_1FF9110(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF606Du; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF6080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6090u; SPILL(); f_1FF5F70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF60A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF60A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF60C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF60C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF60E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF60E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x2061D04u));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0x18u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF6160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6160:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (!f.zf) goto L_1FF6173;
    goto L_1FF6170;
L_1FF6170:
    eax = (uint32_t)(add32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_1FF6173:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FF6170;
    goto L_1FF6177;
L_1FF6177:
    esp += 4; SPILL(); return;
}

void f_1FF6180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6180:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1FF6190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6190:
    esp += 8; SPILL(); return;
}

void f_1FF61A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF61A0:
    esp += 8; SPILL(); return;
}

void f_1FF61B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF61B0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x205EFF0u));
    { SPILL(); f_2009800(c); return; }
}

void f_1FF61C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF61C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
L_1FF61E0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx + 0x8u));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF632A;
    goto L_1FF6242;
L_1FF6242:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x18u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x2061D04u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ST(0) = fabs(ST(0));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + ST(3);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (!f.cf) goto L_1FF6328;
    goto L_1FF626A;
L_1FF626A:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x19u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(0) = fabs(ST(0));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + ST(3);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (!f.cf) goto L_1FF6328;
    goto L_1FF6289;
L_1FF6289:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Au)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(0) = fabs(ST(0));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) + ST(2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (!f.cf) goto L_1FF632A;
    goto L_1FF62AA;
L_1FF62AA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF62B5;
    goto L_1FF62B1;
L_1FF62B1:
    eax = (uint32_t)(add32(eax, esi, &f));
    if (!f.zf) goto L_1FF62D5;
    goto L_1FF62B5;
L_1FF62B5:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FF62EB;
    goto L_1FF62BA;
L_1FF62BA:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF62CEu; SPILL(); f_1FF61C0(c); RELOAD();
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(esi)), &f));
    goto L_1FF61E0;
L_1FF62D5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF62E0u; SPILL(); f_1FA0BD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1FF62EB:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub16(TL16((uint32_t)(edi + 0xCu)), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_1FF6314;
    goto L_1FF62F9;
L_1FF62F9:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6304u; SPILL(); f_1FF4590(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebx + 0x10u)));
    ST(0) = ST(0) * ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FF632C;
    goto L_1FF6314;
L_1FF6314:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF631Du; SPILL(); f_1FA0BD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1FF6328:
    ST(0) = ST(0); fpop(c);
L_1FF632A:
    ST(0) = ST(0); fpop(c);
L_1FF632C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FF6340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    c->xmm[4] = c->xmm[3];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1FF63E5;
    goto L_1FF63BC;
L_1FF63BC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FF63D3u; SPILL(); f_1FF61C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FF63DFu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1FF63E5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FF63FDu; SPILL(); f_1FF61C0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FF6413u; SPILL(); f_1FF61C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF6420u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1FF6430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF643Eu; SPILL(); f_1FEC050(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6447u; SPILL(); f_1FEC050(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6450u; SPILL(); f_1FEC050(c); RELOAD();
    edi = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6459u; SPILL(); f_1FEC050(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6462u; SPILL(); f_1FEC050(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF646Bu; SPILL(); f_1FEC050(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6474u; SPILL(); f_1FEC050(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF647Du; SPILL(); f_1FEC050(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esi + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6486u; SPILL(); f_1FEC050(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF648Fu; SPILL(); f_1FEC050(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6498u; SPILL(); f_1FEC050(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(ror32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF64AAu; SPILL(); f_1FEC050(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF64D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF64D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    if (f.zf) goto L_1FF654B;
    goto L_1FF64E1;
L_1FF64E1:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FF6542;
    goto L_1FF64E7;
L_1FF64E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF650A;
    goto L_1FF64F8;
L_1FF64F8:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6502u; SPILL(); f_1FEC0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1FF6511;
L_1FF650A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_1FF6511:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF651Cu; SPILL(); f_1FE81D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(ebp));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FF654B;
    goto L_1FF6526;
L_1FF6526:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF654B;
    goto L_1FF652A;
L_1FF652A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6530u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF653Au; SPILL(); f_1FF6430(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FF6542:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF654Bu; SPILL(); f_1FE81D0(c); RELOAD();
L_1FF654B:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF6552u; SPILL(); f_1FF6430(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF6560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2081738u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x4Bu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(0x2081738u), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x206F554u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF6590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FF659F;
    goto L_1FF659A;
L_1FF659A:
    eax = (uint32_t)((uint32_t)0x1u);
L_1FF659F:
    TS32((uint32_t)(0x2081738u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF65B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF65B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1FF6655;
    goto L_1FF65CC;
L_1FF65CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x30u, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x58u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    edi = (uint32_t)(edi);
L_1FF65E0:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC8u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FF6634;
    goto L_1FF65E7;
L_1FF65E7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1FF65F7u; SPILL(); f_1FEDA40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFD8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF6604u; SPILL(); f_1FEDAF0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(esi + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_1FF6634:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x90u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x90u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FF65E0;
    goto L_1FF6652;
L_1FF6652:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF6655:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF6660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1FF68F0;
    goto L_1FF667F;
L_1FF667F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x58u));
L_1FF66A2:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFC8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF68C8;
    goto L_1FF66AD;
L_1FF66AD:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF68C8;
    goto L_1FF66B8;
L_1FF66B8:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF68C8;
    goto L_1FF66C3;
L_1FF66C3:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF67CD;
    goto L_1FF66D1;
L_1FF66D1:
    (void)sub32(TL32((uint32_t)(eax + 0x40u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF66F1;
    goto L_1FF66D7;
L_1FF66D7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x90u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF66E6u; SPILL(); f_1FE7250(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx + 0x40u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF66F1:
    (void)sub8(TL8((uint32_t)(eax + 0x44u)), (uint8_t)0x8u, &f);
    if ((f.sf == f.of)) goto L_1FF6713;
    goto L_1FF66F7;
L_1FF66F7:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x60u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF6710;
    goto L_1FF6708;
L_1FF6708:
    esp -= 4; M32(esp) = 0x1FF670Du; SPILL(); f_1FE6FD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1FF6710:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF6713:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF6820;
    goto L_1FF671E;
L_1FF671E:
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0xFFFFFFF8u)) = c->xmm[5].u[0];
    fpush(c, (double)MF32((uint32_t)(edx + 0x18u)));
    MF32((uint32_t)(edi + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esi + 0xFFFFFFFCu));
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esi + 0xFFFFFFF8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x20u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esi));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x2050884u));
    ST(0) = (double)MF32((uint32_t)(0x2050DBCu)) / ST(0);
    MF32((uint32_t)(esi + 0x6Cu)) = (float)ST(0); fpop(c);
    goto L_1FF6820;
L_1FF67CD:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(edi + 0x48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi + 0x4Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x6Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x0u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esi + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
L_1FF6820:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(esi + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x4Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0xFFFFFFFCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebx));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    ebx = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF6881u; SPILL(); f_1FEEF90(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1FF688Eu; SPILL(); f_1FEC550(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF689Eu; SPILL(); f_1FEDAF0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF68ABu; SPILL(); f_1FEC550(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x58u));
    esp -= 4; M32(esp) = 0x1FF68B3u; SPILL(); f_1FEC4D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF68FB;
    goto L_1FF68B7;
L_1FF68B7:
    c->xmm[2].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF68C8:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x30u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x90u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x90u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    if ((f.sf != f.of)) goto L_1FF66A2;
    goto L_1FF68F0;
L_1FF68F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1FF68FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1FF6910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ecx + 0x18u)), (uint16_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1FF69C6;
    goto L_1FF6921;
L_1FF6921:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0x16u)), &f);
    if (!f.cf) goto L_1FF69E9;
    goto L_1FF692D;
L_1FF692D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x204E0B0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x94u, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x6E0u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FF6950:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx + 0x134u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + ecx + 0xD4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + ecx + 0xE8u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + ecx + 0xA4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + ecx + 0x44u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + ecx + 0x58u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(edx + 0xFFFFFF70u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x16u)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x120u, &f));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_1FF6950;
    goto L_1FF69C0;
L_1FF69C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF69C6:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0x14u)), &f);
    if (!f.cf) goto L_1FF69E9;
    goto L_1FF69CE;
L_1FF69CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
L_1FF69D7:
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x90u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1FF69D7;
    goto L_1FF69E9;
L_1FF69E9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF69F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF69F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1FF6B96;
    goto L_1FF6A3C;
L_1FF6A3C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x205EC10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x58u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    edi = (uint32_t)((uint32_t)(eax + 0x44u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
L_1FF6A5B:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFDCu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FF6B76;
    goto L_1FF6A66;
L_1FF6A66:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FF6B76;
    goto L_1FF6A72;
L_1FF6A72:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x14u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1FF6B76;
    goto L_1FF6A89;
L_1FF6A89:
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xFFFFFFACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    if ((f.cf || f.zf)) goto L_1FF6AB4;
    goto L_1FF6AAF;
L_1FF6AAF:
    c->xmm[0] = c->xmm[5];
    goto L_1FF6ABC;
L_1FF6AB4:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF6ABC;
    goto L_1FF6AB9;
L_1FF6AB9:
    c->xmm[0] = c->xmm[2];
L_1FF6ABC:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + edi));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi + 0xFFFFFFE8u));
    c->xmm[4].u[0] = M32((uint32_t)(esi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(esi + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xFFFFFFE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF6B0B;
    goto L_1FF6B05;
L_1FF6B05:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    goto L_1FF6B0F;
L_1FF6B0B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
L_1FF6B0F:
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF6B1B;
    goto L_1FF6B18;
L_1FF6B18:
    c->xmm[1] = c->xmm[5];
L_1FF6B1B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(edi + 0x5Cu)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xFFFFFFC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFC8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF6B65u; SPILL(); f_1FEFC70(c); RELOAD();
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x205EC10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_1FF6B76:
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x20u, &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x90u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x90u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f);
    if ((f.sf != f.of)) goto L_1FF6A5B;
    goto L_1FF6B96;
L_1FF6B96:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF6BA2u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FF6BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x738u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.cf || f.zf)) goto L_1FF6BD2;
    goto L_1FF6BC6;
L_1FF6BC6:
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx));
    M32((uint32_t)(ecx + 0x738u)) = c->xmm[0].u[0];
L_1FF6BD2:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x734u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF6BF8;
    goto L_1FF6BDF;
L_1FF6BDF:
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ecx + 0x734u)) = c->xmm[0].u[0];
    if (f.cf) goto L_1FF6BF8;
    goto L_1FF6BF0;
L_1FF6BF0:
    M32((uint32_t)(ecx + 0x730u)) = c->xmm[1].u[0];
L_1FF6BF8:
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x730u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF6C6D;
    goto L_1FF6C09;
L_1FF6C09:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x71Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + ecx*4 + 0x70u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx*4 + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + ecx*4 + 0x60u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(eax + 0xD0u));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xD4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xD8u));
    M32((uint32_t)(eax + 0xD0u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0xD4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xD8u)) = c->xmm[0].u[0];
L_1FF6C6D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF6C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF6C80:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(edx));
    TS8((uint32_t)(ebp + 0xFFFFFFCEu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ebp + 0xFFFFFFCFu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FF6D4C;
    goto L_1FF6CD8;
L_1FF6CD8:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xF4u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)((uint32_t)(edx*4));
    esp = (uint32_t)((uint32_t)(esp));
L_1FF6CF0:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xFFFFFF70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF6D05;
    goto L_1FF6D01;
L_1FF6D01:
    TS8((uint32_t)(ebp + 0xFFFFFFCFu), (uint8_t)((uint8_t)0x1u));
L_1FF6D05:
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF6D16;
    goto L_1FF6D12;
L_1FF6D12:
    TS8((uint32_t)(ebp + 0xFFFFFFCFu), (uint8_t)((uint8_t)0x1u));
L_1FF6D16:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF6D2B;
    goto L_1FF6D27;
L_1FF6D27:
    TS8((uint32_t)(ebp + 0xFFFFFFCFu), (uint8_t)((uint8_t)0x1u));
L_1FF6D2B:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x120u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF6D40;
    goto L_1FF6D3C;
L_1FF6D3C:
    TS8((uint32_t)(ebp + 0xFFFFFFCFu), (uint8_t)((uint8_t)0x1u));
L_1FF6D40:
    edi = (uint32_t)(add32(edi, (uint32_t)0x240u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1FF6CF0;
    goto L_1FF6D49;
L_1FF6D49:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1FF6D4C:
    (void)sub32(esi, ecx, &f);
    if ((f.sf == f.of)) goto L_1FF6D7A;
    goto L_1FF6D50;
L_1FF6D50:
    edx = (uint32_t)((uint32_t)(esi + esi*8));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)((uint32_t)(edi + edx*8 + 0x64u));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    goto L_1FF6D60;
L_1FF6D60:
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF6D71;
    goto L_1FF6D6D;
L_1FF6D6D:
    TS8((uint32_t)(ebp + 0xFFFFFFCFu), (uint8_t)((uint8_t)0x1u));
L_1FF6D71:
    edx = (uint32_t)(add32(edx, (uint32_t)0x90u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1FF6D60;
    goto L_1FF6D7A;
L_1FF6D7A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xD0u, &f));
    esp -= 4; M32(esp) = 0x1FF6D88u; SPILL(); f_1FEC7D0(c); RELOAD();
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x204D5A4u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FF6DA0;
    goto L_1FF6D96;
L_1FF6D96:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFCFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FF6DA0;
    goto L_1FF6D9C;
L_1FF6D9C:
    TS8((uint32_t)(ebp + 0xFFFFFFCEu), (uint8_t)((uint8_t)0x1u));
L_1FF6DA0:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x0u));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1FF7010;
    goto L_1FF6DB6;
L_1FF6DB6:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x68u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x34u, &f));
L_1FF6DC0:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0xFFFFFFCCu));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(esi + 0x44u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF6E2Du; SPILL(); f_1FEC4D0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_1FF6EC5;
    goto L_1FF6E64;
L_1FF6E64:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFCEu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FF6EC5;
    goto L_1FF6E6A;
L_1FF6E6A:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(edi + 0x1Cu)) = c->xmm[1].u[0];
    if (f.cf) goto L_1FF6E8E;
    goto L_1FF6E84;
L_1FF6E84:
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1FF6E96;
L_1FF6E8E:
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_1FF6E96:
    ecx = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x205066Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0xFFFFFFCCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x206F560u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    goto L_1FF6EE4;
L_1FF6EC5:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x2055C48u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(eax);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x1Cu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edi + 0x1Cu)) = c->xmm[1].u[0];
L_1FF6EE4:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + eax*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[3];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FF6F48;
    goto L_1FF6F2D;
L_1FF6F2D:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFACu)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    ST(0) = sqrt(ST(0));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    MF32((uint32_t)(ebp + 0xFFFFFFC4u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_1FF6F48:
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ecx + eax*4)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x1Cu));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(edi + 0x18u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x44u));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF6FA9u; SPILL(); f_1FEFC70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFECu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF6FEEu; SPILL(); f_1FEFC70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x90u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x90u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1FF6DC0;
    goto L_1FF7010;
L_1FF7010:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF701Cu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FF7030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x20u));
    M32((uint32_t)(edx + 0x58u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x54u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x50u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x714u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(edx + esi*4 + 0x50u)) = c->xmm[0].u[0];
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x718u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + 0x50u));
    esp -= 4; M32(esp) = 0x1FF707Cu; SPILL(); f_1FEC920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF7090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ecx + eax*8 + 0x48u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF70B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF70B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ecx + eax*8 + 0x4Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF70D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF70D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ecx + eax*8 + 0x50u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF70F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF70F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax*8 + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x6FCu));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x20u));
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF7120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ecx + eax*8 + 0x44u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF7140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ecx + eax*8 + 0x64u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF715F;
    goto L_1FF715A;
L_1FF715A:
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    goto L_1FF7161;
L_1FF715F:
    eax = (uint32_t)(logic32(0, &f));
L_1FF7161:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x6F8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF7173u; SPILL(); f_1FEAE90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF7180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + eax*8 + 0x64u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF71A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF71A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + eax*8 + 0x68u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF71C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF71C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + eax*4 + 0x6E0u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF71E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF71E0:
    esp += 8; SPILL(); return;
}

void f_1FF71F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF71F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x728u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF7210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7210:
    eax = (uint32_t)((uint32_t)0x19Au);
    esp += 4; SPILL(); return;
}

void f_1FF7220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x730u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF7240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x730u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FF728B;
    goto L_1FF7257;
L_1FF7257:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x738u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF728B;
    goto L_1FF7264;
L_1FF7264:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x730u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x734u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ecx + 0x738u)) = c->xmm[0].u[0];
L_1FF728B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FF7290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7290:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x738u)));
    esp += 4; SPILL(); return;
}

void f_1FF72A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF72A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x73Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FF72FF;
    goto L_1FF72BC;
L_1FF72BC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6F8u)));
    M32((uint32_t)(esi + 0x73Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    esp -= 4; M32(esp) = 0x1FF72DAu; SPILL(); f_1FEAE90(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x18u)), &f);
    if ((f.sf == f.of)) goto L_1FF72FE;
    goto L_1FF72E4;
L_1FF72E4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF72F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1FF72E4;
    goto L_1FF72FE;
L_1FF72FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FF72FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF7310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + eax*8 + 0x84u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF7330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6F8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + ecx*4 + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(eax + ecx*4 + 0x70u)));
    fpush(c, (double)MF32((uint32_t)(eax + ecx*4 + 0x80u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xD4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xD0u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xD8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF7380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7380:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x714u)));
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4 + 0x20u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + eax*4 + 0xB0u));
    ST(0) = fabs(ST(0));
    esp += 4; SPILL(); return;
}

void f_1FF73A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF73A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x71Cu)));
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4 + 0x20u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + eax*4 + 0x140u));
    ST(0) = fabs(ST(0));
    esp += 4; SPILL(); return;
}

void f_1FF73C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF73C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1FF7418;
    goto L_1FF73D0;
L_1FF73D0:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_1FF73F0;
L_1FF73F0:
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    ebx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_1FF73F0;
    goto L_1FF7415;
L_1FF7415:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF7418:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF7420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x714u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0x718u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(esi + 0x71Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x720u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF745Eu; SPILL(); f_1FEBED0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(edi + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x718u)));
    MF32((uint32_t)(esi + 0x724u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + ecx*4 + 0xB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF748C;
    goto L_1FF7482;
L_1FF7482:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1FF7494;
L_1FF748C:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1FF7494:
    M32((uint32_t)(esi + 0x6FCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebx + 0xB0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(esi + 0x700u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esi + 0x700u));
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF74CDu; SPILL(); f_1FEC4D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF74E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF74E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x740u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x744u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + 0x748u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ecx + 0x74Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ecx + 0x750u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ecx + 0x754u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    TS32((uint32_t)(ecx + 0x758u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x75Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x140u)));
    MF32((uint32_t)(ecx + 0x880u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(ecx + 0x760u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    TS32((uint32_t)(ecx + 0x764u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    TS32((uint32_t)(ecx + 0x768u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    TS32((uint32_t)(ecx + 0x76Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    TS32((uint32_t)(ecx + 0x770u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    TS32((uint32_t)(ecx + 0x774u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(ecx + 0x778u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    TS32((uint32_t)(ecx + 0x77Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x144u)));
    MF32((uint32_t)(ecx + 0x884u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    TS32((uint32_t)(ecx + 0x780u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(ecx + 0x784u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    TS32((uint32_t)(ecx + 0x788u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    TS32((uint32_t)(ecx + 0x78Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    TS32((uint32_t)(ecx + 0x790u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    TS32((uint32_t)(ecx + 0x794u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    TS32((uint32_t)(ecx + 0x798u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    TS32((uint32_t)(ecx + 0x79Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x148u)));
    MF32((uint32_t)(ecx + 0x888u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    TS32((uint32_t)(ecx + 0x7A0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    TS32((uint32_t)(ecx + 0x7A4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(ecx + 0x7A8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(ecx + 0x7ACu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    TS32((uint32_t)(ecx + 0x7B0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    TS32((uint32_t)(ecx + 0x7B4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    TS32((uint32_t)(ecx + 0x7B8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    TS32((uint32_t)(ecx + 0x7BCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x14Cu)));
    MF32((uint32_t)(ecx + 0x88Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    TS32((uint32_t)(ecx + 0x7C0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    TS32((uint32_t)(ecx + 0x7C4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(ecx + 0x7C8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    TS32((uint32_t)(ecx + 0x7CCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    TS32((uint32_t)(ecx + 0x7D0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    TS32((uint32_t)(ecx + 0x7D4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    TS32((uint32_t)(ecx + 0x7D8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    TS32((uint32_t)(ecx + 0x7DCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x150u)));
    MF32((uint32_t)(ecx + 0x890u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    TS32((uint32_t)(ecx + 0x7E0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    TS32((uint32_t)(ecx + 0x7E4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    TS32((uint32_t)(ecx + 0x7E8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    TS32((uint32_t)(ecx + 0x7ECu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    TS32((uint32_t)(ecx + 0x7F0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    TS32((uint32_t)(ecx + 0x7F4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    TS32((uint32_t)(ecx + 0x7F8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    TS32((uint32_t)(ecx + 0x7FCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x154u)));
    MF32((uint32_t)(ecx + 0x894u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    TS32((uint32_t)(ecx + 0x800u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    TS32((uint32_t)(ecx + 0x804u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    TS32((uint32_t)(ecx + 0x808u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    TS32((uint32_t)(ecx + 0x80Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    TS32((uint32_t)(ecx + 0x810u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD4u)));
    TS32((uint32_t)(ecx + 0x814u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    TS32((uint32_t)(ecx + 0x818u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    TS32((uint32_t)(ecx + 0x81Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x158u)));
    MF32((uint32_t)(ecx + 0x898u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    TS32((uint32_t)(ecx + 0x820u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    TS32((uint32_t)(ecx + 0x824u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    TS32((uint32_t)(ecx + 0x828u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    TS32((uint32_t)(ecx + 0x82Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    TS32((uint32_t)(ecx + 0x830u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(ecx + 0x834u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    TS32((uint32_t)(ecx + 0x838u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    TS32((uint32_t)(ecx + 0x83Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x15Cu)));
    MF32((uint32_t)(ecx + 0x89Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x100u)));
    TS32((uint32_t)(ecx + 0x840u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ecx + 0x844u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    TS32((uint32_t)(ecx + 0x848u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    TS32((uint32_t)(ecx + 0x84Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x110u)));
    TS32((uint32_t)(ecx + 0x850u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    TS32((uint32_t)(ecx + 0x854u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x118u)));
    TS32((uint32_t)(ecx + 0x858u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    TS32((uint32_t)(ecx + 0x85Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x160u)));
    MF32((uint32_t)(ecx + 0x8A0u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    TS32((uint32_t)(ecx + 0x860u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x124u)));
    TS32((uint32_t)(ecx + 0x864u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    TS32((uint32_t)(ecx + 0x868u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    TS32((uint32_t)(ecx + 0x86Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    TS32((uint32_t)(ecx + 0x870u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    TS32((uint32_t)(ecx + 0x874u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x138u)));
    TS32((uint32_t)(ecx + 0x878u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x13Cu)));
    TS32((uint32_t)(ecx + 0x87Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x164u)));
    MF32((uint32_t)(ecx + 0x8A4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF78D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF78D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x740u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x744u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x748u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x74Cu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x750u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x754u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x758u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x75Cu)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x880u)));
    MF32((uint32_t)(eax + 0x140u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x760u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x764u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x768u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x76Cu)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x770u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x774u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x778u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x77Cu)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x884u)));
    MF32((uint32_t)(eax + 0x144u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x780u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x784u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x788u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x78Cu)));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x790u)));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x794u)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x798u)));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x79Cu)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x888u)));
    MF32((uint32_t)(eax + 0x148u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7A0u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7A4u)));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7A8u)));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7B0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7B4u)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7B8u)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7BCu)));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x88Cu)));
    MF32((uint32_t)(eax + 0x14Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7C0u)));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7C4u)));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7C8u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7CCu)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7D0u)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7D4u)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7D8u)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7DCu)));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x890u)));
    MF32((uint32_t)(eax + 0x150u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7E0u)));
    TS32((uint32_t)(eax + 0xA0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7E4u)));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7E8u)));
    TS32((uint32_t)(eax + 0xA8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ECu)));
    TS32((uint32_t)(eax + 0xACu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7F0u)));
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7F4u)));
    TS32((uint32_t)(eax + 0xB4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7F8u)));
    TS32((uint32_t)(eax + 0xB8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7FCu)));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x894u)));
    MF32((uint32_t)(eax + 0x154u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x800u)));
    TS32((uint32_t)(eax + 0xC0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x804u)));
    TS32((uint32_t)(eax + 0xC4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x808u)));
    TS32((uint32_t)(eax + 0xC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x80Cu)));
    TS32((uint32_t)(eax + 0xCCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x810u)));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x814u)));
    TS32((uint32_t)(eax + 0xD4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x818u)));
    TS32((uint32_t)(eax + 0xD8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x81Cu)));
    TS32((uint32_t)(eax + 0xDCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x898u)));
    MF32((uint32_t)(eax + 0x158u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x820u)));
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x824u)));
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x828u)));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x82Cu)));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x830u)));
    TS32((uint32_t)(eax + 0xF0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x834u)));
    TS32((uint32_t)(eax + 0xF4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x838u)));
    TS32((uint32_t)(eax + 0xF8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x83Cu)));
    TS32((uint32_t)(eax + 0xFCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x89Cu)));
    MF32((uint32_t)(eax + 0x15Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x840u)));
    TS32((uint32_t)(eax + 0x100u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x844u)));
    TS32((uint32_t)(eax + 0x104u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x848u)));
    TS32((uint32_t)(eax + 0x108u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x84Cu)));
    TS32((uint32_t)(eax + 0x10Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x850u)));
    TS32((uint32_t)(eax + 0x110u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x854u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x858u)));
    TS32((uint32_t)(eax + 0x118u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x85Cu)));
    TS32((uint32_t)(eax + 0x11Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8A0u)));
    MF32((uint32_t)(eax + 0x160u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x860u)));
    TS32((uint32_t)(eax + 0x120u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x864u)));
    TS32((uint32_t)(eax + 0x124u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x868u)));
    TS32((uint32_t)(eax + 0x128u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x86Cu)));
    TS32((uint32_t)(eax + 0x12Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x870u)));
    TS32((uint32_t)(eax + 0x130u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x874u)));
    TS32((uint32_t)(eax + 0x134u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    TS32((uint32_t)(eax + 0x138u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x87Cu)));
    TS32((uint32_t)(eax + 0x13Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8A4u)));
    MF32((uint32_t)(eax + 0x164u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF7CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7CC0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6F8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FF7CFFu; SPILL(); f_1FE8F70(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x0u));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1FF7E02;
    goto L_1FF7D12;
L_1FF7D12:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xD0u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x210u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(edx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x34u, &f));
L_1FF7D27:
    { uint32_t v_ = 0x90u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFECu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF7D37u; SPILL(); f_2034C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x1FF7D4Au; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx + 0x6FCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x718u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(esi + edx*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(edi + 0x28u)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x50u)));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0xFFFFFE5Cu)));
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(edi + 0xFFFFFE5Cu));
    fpush(c, 0.0);
    M32((uint32_t)(esi + 0x28u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF7DC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x10u, &f)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4 + 0x2F0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x90u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FF7D27;
    goto L_1FF7E02;
L_1FF7E02:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF7E0Eu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF7E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF7E20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(edx));
    (void)sub16(TL16((uint32_t)(ecx + 0x18u)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1FF7EB3;
    goto L_1FF7E68;
L_1FF7E68:
    fpush(c, (double)MF32((uint32_t)(0x204D5A4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    esp -= 4; M32(esp) = 0x1FF7E88u; SPILL(); f_1FEC340(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x204D5A4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esi + 0x1D0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x140u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA0u));
    esp -= 4; M32(esp) = 0x1FF7EABu; SPILL(); f_1FEC340(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(edi));
    goto L_1FF7F14;
L_1FF7EB3:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)((uint32_t)0x1u));
L_1FF7F14:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB0u));
    esp -= 4; M32(esp) = 0x1FF7F37u; SPILL(); f_2011E40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x60u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x1FF7F66u; SPILL(); f_2011E40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFEE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE30u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFE90u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[7].u[0] = M32((uint32_t)(0x206F55Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFEE8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE38u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x206F564u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEC0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x206F564u));
    c->xmm[6] = c->xmm[1];
    c->xmm[2] = c->xmm[4];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF8079;
    goto L_1FF8035;
L_1FF8035:
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    goto L_1FF8081;
L_1FF8079:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
L_1FF8081:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF8091u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FF80A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF80A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x18u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(esi + 0x6F8u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8u)), &f);
    if (f.cf) goto L_1FF80EC;
    goto L_1FF80E4;
L_1FF80E4:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x1FF80ECu; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FF80EC:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    M32((uint32_t)(esi + 0x730u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x738u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x734u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebx + 0xC8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x72Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0x728u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF8140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1FF8140;
L_1FF2550:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x206F400u));
    esp += 4; SPILL(); return;
L_1FF8140:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F588u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x206F568u));
    esp -= 4; M32(esp) = 0x1FF815Bu; SPILL(); f_1FEB630(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FF8182;
    goto L_1FF8168;
L_1FF8168:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF8175;
    goto L_1FF816C;
L_1FF816C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8172u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF8175:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)edx)));
L_1FF8182:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x205EB50u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1FF2550;
}

void f_1FF81A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF81A0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1FF81B0;
L_1FF81B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF81BBu; SPILL(); f_1FF8140(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF81CA;
    goto L_1FF81C1;
L_1FF81C1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF81C7u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF81CA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF81B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF81B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF81BBu; SPILL(); f_1FF8140(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF81CA;
    goto L_1FF81C1;
L_1FF81C1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF81C7u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF81CA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF81E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF81E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF81ECu; SPILL(); f_1FF2590(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x205EB94u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F588u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x206F568u));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1FF8218u; SPILL(); f_1FF80A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF8224u; SPILL(); f_1FF7420(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF822Cu; SPILL(); f_1FF7CC0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0x73Cu)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF824Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0x16u)), &f);
    if ((f.sf == f.of)) goto L_1FF8276;
    goto L_1FF8257;
L_1FF8257:
    ecx = (uint32_t)((uint32_t)(esi + 0x6E0u));
    eax = (uint32_t)((uint32_t)(edi + 0x2DCu));
L_1FF8263:
    fpush(c, (double)MF32((uint32_t)(eax)));
    edx = (uint32_t)(inc32(edx, &f));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_1FF8263;
    goto L_1FF8276;
L_1FF8276:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF8280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8280:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xAF8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x6F4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    TS32((uint32_t)(ebp + 0xFFFFF50Cu), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF510u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF508u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBD0u));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF82E1u; SPILL(); f_1FF65B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF508u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF50Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF830Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF510u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF8333u; SPILL(); f_1FF6660(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1FF8414;
    goto L_1FF833B;
L_1FF833B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF8349u; SPILL(); f_1FF6910(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF508u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x720u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF50Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x700u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x704u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x6FCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF510u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0xD4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi + 0xD8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esi + 0xD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esi + 0xD0u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0xD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xD8u)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x1FF83D1u; SPILL(); f_1FF69F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF50Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF83E0u; SPILL(); f_1FF6BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF50Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF83FAu; SPILL(); f_1FF7E20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF50Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF8414u; SPILL(); f_1FF6C80(c); RELOAD();
L_1FF8414:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF8420u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF8430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebx + 0x40u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF845C;
    goto L_1FF844A;
L_1FF844A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8459u; SPILL(); f_1FE7250(c); RELOAD();
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(eax));
L_1FF845C:
    (void)sub8(TL8((uint32_t)(ebx + 0x44u)), (uint8_t)0x8u, &f);
    if ((f.sf == f.of)) goto L_1FF8478;
    goto L_1FF8462;
L_1FF8462:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x60u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF8478;
    goto L_1FF8473;
L_1FF8473:
    esp -= 4; M32(esp) = 0x1FF8478u; SPILL(); f_1FE6FD0(c); RELOAD();
L_1FF8478:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x50u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x54u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x58u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x40u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x44u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[3].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x48u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x48u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x44u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x30u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x48u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x40u));
    M32((uint32_t)(esi + 0x34u)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x30u)) = c->xmm[0].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(esi + 0x38u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esi + 0x48u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x20u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D5A4u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi + 0x18u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esi + 0x10u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi + 0x10u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[2].u[0];
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF8630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8630:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (!f.zf) goto L_1FF8672;
    goto L_1FF8660;
L_1FF8660:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF866Fu; SPILL(); f_1FE7250(c); RELOAD();
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
L_1FF8672:
    (void)sub8(TL8((uint32_t)(esi + 0x44u)), (uint8_t)0x8u, &f);
    if ((f.sf == f.of)) goto L_1FF868E;
    goto L_1FF8678;
L_1FF8678:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x60u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF868E;
    goto L_1FF8689;
L_1FF8689:
    esp -= 4; M32(esp) = 0x1FF868Eu; SPILL(); f_1FE6FD0(c); RELOAD();
L_1FF868E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x54u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x58u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x90u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[5].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[5].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF87F7;
    goto L_1FF86FC;
L_1FF86FC:
    c->xmm[5].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x44u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(edi + 0x48u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0x40u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x204D5A0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FF8746u; SPILL(); f_1FEC620(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFC0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF87F7;
    goto L_1FF8753;
L_1FF8753:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_1FF8775;
    goto L_1FF8762;
L_1FF8762:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_1FF87F7;
    goto L_1FF8775;
L_1FF8775:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(edi + 0x10u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x44u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x48u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FF87C0u; SPILL(); f_1FEC4D0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1FF87DF;
    goto L_1FF87C5;
L_1FF87C5:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
L_1FF87DF:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF87F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF87F7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF8803u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF8810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FF8844;
    goto L_1FF881E;
L_1FF881E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF8830;
    goto L_1FF882A;
L_1FF882A:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF8896;
    goto L_1FF8830;
L_1FF8830:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FF883B;
    goto L_1FF8836;
L_1FF8836:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x44u)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1FF8896;
    goto L_1FF883B;
L_1FF883B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1FF8844;
    goto L_1FF883F;
L_1FF883F:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x44u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1FF8896;
    goto L_1FF8844;
L_1FF8844:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FF886C;
    goto L_1FF884D;
L_1FF884D:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1FF8895;
    goto L_1FF8850;
L_1FF8850:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF8895;
    goto L_1FF8856;
L_1FF8856:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8862u; SPILL(); f_1FF8630(c); RELOAD();
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF8856;
    goto L_1FF8865;
L_1FF8865:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF886C:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (f.sf) goto L_1FF8895;
    goto L_1FF887B;
L_1FF887B:
    goto L_1FF8883;
L_1FF8880:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF8883:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF8892u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF8880;
    goto L_1FF8895;
L_1FF8895:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FF8896:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF88A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF88A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax)) = c->xmm[5].u[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF8906;
    goto L_1FF88CA;
L_1FF88CA:
    c->xmm[4] = c->xmm[5];
    c->xmm[3] = c->xmm[5];
    c->xmm[2] = c->xmm[5];
L_1FF88D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0x30u));
    edx = (uint32_t)(inc32(edx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    c->xmm[3] = c->xmm[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[4] = c->xmm[1];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_1FF88D3;
    goto L_1FF8906;
L_1FF8906:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edi;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    edx = (uint32_t)(logic32(0, &f));
    c->xmm[6] = c->xmm[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[5].u[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF89CB;
    goto L_1FF894F;
L_1FF894F:
L_1FF8950:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF898A;
    goto L_1FF8987;
L_1FF8987:
    c->xmm[5] = c->xmm[0];
L_1FF898A:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF89C1;
    goto L_1FF89BE;
L_1FF89BE:
    c->xmm[5] = c->xmm[0];
L_1FF89C1:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_1FF8950;
    goto L_1FF89C6;
L_1FF89C6:
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[5].u[0];
L_1FF89CB:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = sqrt(ST(0));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF89E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF89E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ecx + 0x60u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1FF8A32;
    goto L_1FF89EE;
L_1FF89EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x80u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x88u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ecx + 0x60u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ecx + 0x84u), (uint32_t)(edx));
    M32((uint32_t)(ecx + 0x8Cu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx + 0x70u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x74u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x78u)) = c->xmm[1].u[0];
L_1FF8A32:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1FF8A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x206F60Cu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x44u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x48u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D5A4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x34u));
    M32((uint32_t)(eax + 0x34u)) = c->xmm[1].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x30u));
    M32((uint32_t)(eax + 0x30u)) = c->xmm[3].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x38u));
    M32((uint32_t)(eax + 0x38u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x18u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x10u));
    M32((uint32_t)(eax + 0x20u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF8B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x205F67Cu));
    if (f.zf) goto L_1FF8B4B;
    goto L_1FF8B42;
L_1FF8B42:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8B48u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF8B4B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF8B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8B60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FF8D0D;
    goto L_1FF8B9A;
L_1FF8B9A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FF8BABu; SPILL(); f_1FF42B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + edi));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_1FF8DFF;
    goto L_1FF8C5B;
L_1FF8C5B:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ST(0) = ST(1) - ST(0);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFA4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8C76u; SPILL(); f_1FEC340(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8C88u; SPILL(); f_1FF3C10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFFD4u))), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFFD0u))), &f));
    if (f.sf) goto L_1FF8DFF;
    goto L_1FF8C9A;
L_1FF8C9A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFACu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF8CD5;
    goto L_1FF8CA3;
L_1FF8CA3:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
L_1FF8CD5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x1FF8CDDu; SPILL(); f_1FEC4D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF8D03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1FF8E01;
L_1FF8D0D:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FF8DFF;
    goto L_1FF8D3A;
L_1FF8D3A:
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
L_1FF8D40:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8D4Eu; SPILL(); f_1FF42B0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4] = c->xmm[3];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x2062D8Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF8DEB;
    goto L_1FF8D89;
L_1FF8D89:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + edi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + edi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF8E16;
    goto L_1FF8DEB;
L_1FF8DEB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x10u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf != f.of)) goto L_1FF8D40;
    goto L_1FF8DFF;
L_1FF8DFF:
    eax = (uint32_t)(logic32(0, &f));
L_1FF8E01:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF8E0Du; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF8E16:
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x20u));
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF8DFF;
    goto L_1FF8E3E;
L_1FF8E3E:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    if (f.sf) goto L_1FF8DFF;
    goto L_1FF8E4B;
L_1FF8E4B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8E59u; SPILL(); f_1FF42B0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x2062D8Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF8DFF;
    goto L_1FF8E98;
L_1FF8E98:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[5].u[0] = M32((uint32_t)(esi)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + edi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x20u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[1].u[0];
    if (!f.cf) goto L_1FF8DFF;
    goto L_1FF8F31;
L_1FF8F31:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ST(0) = ST(1) - ST(0);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFA8u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8F4Cu; SPILL(); f_1FEC340(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF8F5Eu; SPILL(); f_1FF3C10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1FF8F70:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1FF8FA9;
    goto L_1FF8F75;
L_1FF8F75:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FF8F8E;
    goto L_1FF8F80;
L_1FF8F80:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xCu), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0x20816B0u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1FF8F70;
L_1FF8F8E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x11u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f)));
    edx = (uint32_t)((uint32_t)(eax + ecx*4));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(edx));
    if (!f.sf) goto L_1FF8E4B;
    goto L_1FF8FA4;
L_1FF8FA4:
    goto L_1FF8DFF;
L_1FF8FA9:
    fpush(c, (double)MF32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    MF32((uint32_t)(ebp + 0xFFFFFFA8u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF8FBAu; SPILL(); f_1FEC4D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF8FDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1FF8E01;
}

void f_1FF8FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF8FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    goto L_1FF9000;
L_1FF9000:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(edi + 0x10u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(edi + 0x14u));
    c->xmm[6].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(edi + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x204D5A4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1FF90FB;
    goto L_1FF905E;
L_1FF905E:
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_1FF90D7;
    goto L_1FF906F;
L_1FF906F:
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x20508D0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FF90FB;
    goto L_1FF90D7;
L_1FF90D7:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FF90EE;
    goto L_1FF90DC;
L_1FF90DC:
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF90E7u; SPILL(); f_1FF8FF0(c); RELOAD();
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(esi)), &f));
    goto L_1FF9000;
L_1FF90EE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF90FBu; SPILL(); f_1FF8B60(c); RELOAD();
L_1FF90FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9121u; SPILL(); f_1FF8FF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9130:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1FF916Eu; SPILL(); f_20127A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x204D5A4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D5A4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x10u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(esi + 0x4u));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[3].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC4u)));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = fabs(ST(0));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    MF32((uint32_t)(ebp + 0xFFFFFFC4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[5].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x8u));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFC8u)) = (float)ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FF92CA;
    goto L_1FF91E7;
L_1FF91E7:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF92CA;
    goto L_1FF91F5;
L_1FF91F5:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FF92CA;
    goto L_1FF9203;
L_1FF9203:
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x205EC10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1FF92CA;
    goto L_1FF922C;
L_1FF922C:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x22u)));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    if (f.sf) goto L_1FF92A3;
    goto L_1FF9236;
L_1FF9236:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi + 0x4u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(esi));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x10u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1FF929D;
    goto L_1FF9292;
L_1FF9292:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF929Au; SPILL(); f_1FF8810(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1FF929D:
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    if (!f.sf) goto L_1FF9236;
    goto L_1FF92A3;
L_1FF92A3:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1Au)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    if (f.sf) goto L_1FF92CA;
    goto L_1FF92AD;
L_1FF92AD:
    goto L_1FF92B3;
L_1FF92B0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1FF92B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF92C5u; SPILL(); f_1FF9130(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    if (!f.sf) goto L_1FF92B0;
    goto L_1FF92CA;
L_1FF92CA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FF92D6u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF92E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF92E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF92F7;
    goto L_1FF92ED;
L_1FF92ED:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF92F7u; SPILL(); f_1FF9130(c); RELOAD();
L_1FF92F7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9300:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x205F784u));
    esp += 4; SPILL(); return;
}

void f_1FF9310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_1FF9325;
    goto L_1FF931F;
L_1FF931F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FF9325:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF9340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x20817E0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x20817E0u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF93B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF93B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF93BFu; SPILL(); f_1F7DF90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_1FF93D5;
    goto L_1FF93CE;
L_1FF93CE:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_1FF93DA;
L_1FF93D5:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_1FF93DA:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF93E5u; SPILL(); f_1FF9340(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF93EEu; SPILL(); f_1FE83C0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9402;
    goto L_1FF93F3;
L_1FF93F3:
    esp -= 4; M32(esp) = 0x1FF93F8u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FF9402:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF940Cu; SPILL(); f_1FF9340(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF9415u; SPILL(); f_1FE8650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF9420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_1FF943A;
    goto L_1FF9433;
L_1FF9433:
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1FF943F;
L_1FF943A:
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1FF943F:
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x20817E0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(((uint8_t)(edx >> 8)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF94ABu; SPILL(); f_1FE83C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9524;
    goto L_1FF94AF;
L_1FF94AF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x20817E0u)));
    edx = (uint32_t)(((uint8_t)(edx >> 8)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF951Bu; SPILL(); f_1FE8700(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9521u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF9524:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF9530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, esi, &f);
    if ((f.cf || f.zf)) goto L_1FF9548;
    goto L_1FF9541;
L_1FF9541:
    edx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1FF954D;
L_1FF9548:
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1FF954D:
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x20817E0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(((uint8_t)(edx >> 8)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x20817E0u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF95B9u; SPILL(); f_1FE83C0(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF95D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF95D0:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF95DD;
    goto L_1FF95D4;
L_1FF95D4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF95DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF95DD:
    esp += 8; SPILL(); return;
}

void f_1FF95E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF95E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F620u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF95F9;
    goto L_1FF95F0;
L_1FF95F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF95F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF95F9:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x205F784u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF9610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9610:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFFFu), &f);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x206F618u));
    if ((f.zf || f.sf != f.of)) goto L_1FF965C;
    goto L_1FF9629;
L_1FF9629:
    esp = (uint32_t)((uint32_t)(esp));
L_1FF9630:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1FF9644;
    goto L_1FF9634;
L_1FF9634:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
L_1FF9637:
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x4u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FF9646;
    goto L_1FF9640;
L_1FF9640:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_1FF9637;
    goto L_1FF9644;
L_1FF9644:
    eax = (uint32_t)(logic32(0, &f));
L_1FF9646:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF964Cu; SPILL(); f_1F7DFB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_1FF9630;
    goto L_1FF965C;
L_1FF965C:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { SPILL(); f_1FE8300(c); return; }
}

void f_1FF9670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9670:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F620u));
    esp -= 4; M32(esp) = 0x1FF9681u; SPILL(); f_1F7DF90(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FF96A4;
    goto L_1FF968A;
L_1FF968A:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FF9696u; SPILL(); f_1FE82C0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x206F618u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF96A4:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF96B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF96B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F620u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FF96CC;
    goto L_1FF96C3;
L_1FF96C3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF96CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF96CC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x205F784u));
    if (f.zf) goto L_1FF96E8;
    goto L_1FF96DF;
L_1FF96DF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF96E5u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF96E8:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF96F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF96F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF96FBu; SPILL(); f_1FF9610(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF970A;
    goto L_1FF9701;
L_1FF9701:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9707u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF970A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9720:
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206F630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2062D50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x204D1B8u)); esp -= 4; M32(esp) = 0x1FF9732u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
}

void f_1FF9740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F67Cu));
    if (f.zf) goto L_1FF975B;
    goto L_1FF9752;
L_1FF9752:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9758u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF975B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(0x206F688u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, M_LN2);
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xACu)) = c->xmm[1].u[0];
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0x8u));
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0x118u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF97D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF97D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (!f.zf) goto L_1FF9806;
    goto L_1FF97E0;
L_1FF97E0:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF9806;
    goto L_1FF97E6;
L_1FF97E6:
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF97F0u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9826;
    goto L_1FF97F7;
L_1FF97F7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF9800u; SPILL(); f_2009310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF9806:
    { uint32_t v_ = 0xE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9810u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9826;
    goto L_1FF9817;
L_1FF9817:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF9820u; SPILL(); f_2009680(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF9826:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1FF9860;
    goto L_1FF9840;
L_1FF9840:
    { uint32_t v_ = 0xC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF984Au; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9880;
    goto L_1FF9851;
L_1FF9851:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF985Au; SPILL(); f_2009530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF9860:
    { uint32_t v_ = 0xB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF986Au; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9880;
    goto L_1FF9871;
L_1FF9871:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF987Au; SPILL(); f_20092A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF9880:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (!f.zf) goto L_1FF98D4;
    goto L_1FF98A0;
L_1FF98A0:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF98D4;
    goto L_1FF98A6;
L_1FF98A6:
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF98D4;
    goto L_1FF98AC;
L_1FF98AC:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FF98D4;
    goto L_1FF98B2;
L_1FF98B2:
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF98BCu; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF98F4;
    goto L_1FF98C3;
L_1FF98C3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF98CEu; SPILL(); f_2007E60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF98D4:
    { uint32_t v_ = 0xF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF98DEu; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF98F4;
    goto L_1FF98E5;
L_1FF98E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF98EEu; SPILL(); f_2007F80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF98F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF9910u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9928;
    goto L_1FF9917;
L_1FF9917:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF9923u; SPILL(); f_2008100(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF9928:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x130u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF9940u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FF9958;
    goto L_1FF9947;
L_1FF9947:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FF9953u; SPILL(); f_2009400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FF9958:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9960:
    eax = (uint32_t)((uint32_t)0x208DA70u);
    esp += 4; SPILL(); return;
}

void f_1FF9970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xF0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x1FF99A2u; SPILL(); f_1FFB0D0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF99B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF99B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xA8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x100u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x1FF99E8u; SPILL(); f_1FFB0D0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF99F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF99F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x108u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x108u)), &f)));
    TS32((uint32_t)(ecx + 0xF0u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xF4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF9A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9A10:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9A2Cu; SPILL(); f_1FFB090(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1FF9A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF9A41u; SPILL(); f_1F7DF90(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FF9A70;
    goto L_1FF9A4A;
L_1FF9A4A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esp -= 4; M32(esp) = 0x1FF9A52u; SPILL(); f_2006070(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF9A6Au; SPILL(); f_2013610(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1FF9A70:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FF9A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xB0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FF9A91u; SPILL(); f_1F7DF90(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FF9AC0;
    goto L_1FF9A9A;
L_1FF9A9A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esp -= 4; M32(esp) = 0x1FF9AA2u; SPILL(); f_2006070(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FF9ABAu; SPILL(); f_2013790(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1FF9AC0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FF9AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x208DB98u);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FF9AEDu; SPILL(); f_200A310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF9AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9AF0:
    fpush(c, (double)MF32((uint32_t)(0x208DB9Cu)));
    esp += 4; SPILL(); return;
}

void f_1FF9B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF9B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF9B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FF9B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F690u));
    esp -= 4; M32(esp) = 0x1FF9B71u; SPILL(); f_1FE8300(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF9B80;
    goto L_1FF9B77;
L_1FF9B77:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9B7Du; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF9B80:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F698u));
    esp -= 4; M32(esp) = 0x1FF9BA1u; SPILL(); f_1FE8300(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF9BB0;
    goto L_1FF9BA7;
L_1FF9BA7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9BADu; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF9BB0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206F6A0u));
    esp -= 4; M32(esp) = 0x1FF9BD1u; SPILL(); f_1FE8300(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF9BE0;
    goto L_1FF9BD7;
L_1FF9BD7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9BDDu; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FF9BE0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x126u)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9C1A;
    goto L_1FF9C01;
L_1FF9C01:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF9C05:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x128u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF9C16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9C05;
    goto L_1FF9C19;
L_1FF9C19:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF9C1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0x1FF9C3Fu; SPILL(); f_1FFB130(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9C55u; SPILL(); f_1FEADC0(c); RELOAD();
    fpush(c, MF64((uint32_t)(esi + 0xF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x108u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    MF64((uint32_t)(esi + 0x100u)) = ST(0); fpop(c);
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(esi + 0xA8u)));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)(ecx));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF9CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x134u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1FF9D1D;
    goto L_1FF9CD5;
L_1FF9CD5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1FF9CD6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FF9CE9;
    goto L_1FF9CDD;
L_1FF9CDD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9CE3u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
L_1FF9CE9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FF9CFE;
    goto L_1FF9CF2;
L_1FF9CF2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9CF8u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
L_1FF9CFE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FF9D04u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1FF9CD6;
    goto L_1FF9D0D;
L_1FF9D0D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x134u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FF9D1D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x134u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FF9D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x11Eu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9D5A;
    goto L_1FF9D41;
L_1FF9D41:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF9D45:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF9D56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9D45;
    goto L_1FF9D59;
L_1FF9D59:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF9D5A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x11Eu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9D89;
    goto L_1FF9D71;
L_1FF9D71:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF9D75:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF9D85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9D75;
    goto L_1FF9D88;
L_1FF9D88:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF9D89:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x11Eu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9DBA;
    goto L_1FF9DA1;
L_1FF9DA1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF9DA5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF9DB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9DA5;
    goto L_1FF9DB9;
L_1FF9DB9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF9DBA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x11Eu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9DEA;
    goto L_1FF9DD1;
L_1FF9DD1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FF9DD5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FF9DE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9DD5;
    goto L_1FF9DE9;
L_1FF9DE9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FF9DEA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9E1D;
    goto L_1FF9E01;
L_1FF9E01:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1FF9E1A;
    goto L_1FF9E10;
L_1FF9E10:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF9E1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF9E1A:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9E01;
    goto L_1FF9E1D;
L_1FF9E1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9E5E;
    goto L_1FF9E41;
L_1FF9E41:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FF9E5B;
    goto L_1FF9E50;
L_1FF9E50:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF9E5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF9E5B:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9E41;
    goto L_1FF9E5E;
L_1FF9E5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9E9E;
    goto L_1FF9E81;
L_1FF9E81:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1FF9E9B;
    goto L_1FF9E90;
L_1FF9E90:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF9E9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF9E9B:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9E81;
    goto L_1FF9E9E;
L_1FF9E9E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9EDE;
    goto L_1FF9EC1;
L_1FF9EC1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1FF9EDB;
    goto L_1FF9ED0;
L_1FF9ED0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF9EDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF9EDB:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9EC1;
    goto L_1FF9EDE;
L_1FF9EDE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9F1E;
    goto L_1FF9F01;
L_1FF9F01:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1FF9F1B;
    goto L_1FF9F10;
L_1FF9F10:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF9F1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF9F1B:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9F01;
    goto L_1FF9F1E;
L_1FF9F1E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FF9F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FF9F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FF9F5E;
    goto L_1FF9F41;
L_1FF9F41:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1FF9F5B;
    goto L_1FF9F50;
L_1FF9F50:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FF9F5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FF9F5B:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FF9F41;
    goto L_1FF9F5E;
L_1FF9F5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


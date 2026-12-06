#include "funcs_studiorender.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2101000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101000:
    TS16((uint32_t)(ecx + 0x3835B4u), (uint16_t)(inc16(TL16((uint32_t)(ecx + 0x3835B4u)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x2C3590u), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x75334u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xC3560u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x3835C4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x3835C8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x3835CCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2101030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x2710u, &f);
    if ((f.sf != f.of)) goto L_2101041;
    goto L_210103B;
L_210103B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2101041:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x3835B4u)));
    TS16((uint32_t)(edx + eax*4), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(TL16((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    TS16((uint32_t)(edx + eax*4 + 0x2u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*4 + 0x2u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2101080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ecx + 0x75334u)), (uint32_t)0x2710u, &f);
    if ((f.sf != f.of)) goto L_2101095;
    goto L_210108F;
L_210108F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2101095:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x3835B4u)));
    TS16((uint32_t)(edx + eax*4), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x75334u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C8u)));
    TS16((uint32_t)(edx + eax*4 + 0x2u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(ecx + 0x75334u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x75334u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*4 + 0x2u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A9Au, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_21010E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21010E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210115A;
    goto L_21010EE;
L_21010EE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x10u));
L_21010F3:
    esi = (uint32_t)((uint32_t)(edi + 0x14u));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21010FFu; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210114D;
    goto L_210110A;
L_210110A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101110u; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210114D;
    goto L_210111B;
L_210111B:
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_210113C;
    goto L_210112C;
L_210112C:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E208u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_210113C;
    goto L_2101139;
L_2101139:
    c->xmm[0] = c->xmm[1];
L_210113C:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x217E204u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0xCu));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
L_210114D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    (void)sub32(ebx, TL32((uint32_t)(ecx)), &f);
    if ((f.sf != f.of)) goto L_21010F3;
    goto L_2101158;
L_2101158:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_210115A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2101170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835CCu)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x3835B4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(TL16((uint32_t)(eax + esi*4)), ((uint16_t)edx), &f);
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    if (f.zf) goto L_21011A8;
    goto L_210118D;
L_210118D:
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0xC3560u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835CCu)));
    TS16((uint32_t)(edx + esi*4 + 0x2u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ecx + 0xC3560u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xC3560u)), &f)));
L_21011A8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835CCu)));
    eax = (uint32_t)(TL16((uint32_t)(edx + esi*4 + 0x2u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xC3570u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_21011D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21011D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_210125D;
    goto L_21011DE;
L_21011DE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21011F6;
    goto L_21011EA;
L_21011EA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2101209;
L_21011F6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21011FF;
    goto L_21011FA;
L_21011FA:
    eax = (uint32_t)((uint32_t)0x2u);
L_21011FF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210122B;
    goto L_2101203;
L_2101203:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2101203;
    goto L_2101209;
L_2101209:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210122B;
    goto L_210120D;
L_210120D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2101220;
    goto L_2101211;
L_2101211:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2101220;
    goto L_2101216;
L_2101216:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_210122B;
L_2101220:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2101220;
    goto L_210122B;
L_210122B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2101254;
    goto L_2101244;
L_2101244:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210124Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2101254:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210125Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_210125D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2101270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_21012FD;
    goto L_210127E;
L_210127E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2101296;
    goto L_210128A;
L_210128A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_21012A9;
L_2101296:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_210129F;
    goto L_210129A;
L_210129A:
    eax = (uint32_t)((uint32_t)0x2u);
L_210129F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_21012CB;
    goto L_21012A3;
L_21012A3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_21012A3;
    goto L_21012A9;
L_21012A9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_21012CB;
    goto L_21012AD;
L_21012AD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21012C0;
    goto L_21012B1;
L_21012B1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_21012C0;
    goto L_21012B6;
L_21012B6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_21012CB;
L_21012C0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_21012C0;
    goto L_21012CB;
L_21012CB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_21012F4;
    goto L_21012E4;
L_21012E4:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21012ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21012F4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21012FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_21012FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2101310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_210139C;
    goto L_210131E;
L_210131E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2101336;
    goto L_210132A;
L_210132A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2101349;
L_2101336:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_210133F;
    goto L_210133A;
L_210133A:
    eax = (uint32_t)((uint32_t)0x4u);
L_210133F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210136B;
    goto L_2101343;
L_2101343:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2101343;
    goto L_2101349;
L_2101349:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210136B;
    goto L_210134D;
L_210134D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2101360;
    goto L_2101351;
L_2101351:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2101360;
    goto L_2101356;
L_2101356:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_210136B;
L_2101360:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2101360;
    goto L_210136B;
L_210136B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2101393;
    goto L_2101383;
L_2101383:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210138Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2101393:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210139Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_210139C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_21013B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21013B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835B8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x3835A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + esi*8 + 0x6u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp += 4; SPILL(); return;
}

void f_21013F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21013F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835B8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x3835A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + esi*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (f.zf) goto L_2101454;
    goto L_210142A;
L_210142A:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2C3590u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x8u)));
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x3835B4u)));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    TS32((uint32_t)(ecx + 0x2C3590u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x2C3590u)), edx, &f)));
L_2101454:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2101465;
    goto L_210145A;
L_210145A:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x3835B4u)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edx)));
L_2101465:
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x2C3594u));
    TS32((uint32_t)(ecx + 0x3835C4u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x303598u));
    TS32((uint32_t)(ecx + 0x3835C8u), (uint32_t)(edx));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + eax*4 + 0x34359Cu));
    TS32((uint32_t)(ecx + 0x3835CCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21014A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21014A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_21014B7;
    goto L_21014AE;
L_21014AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_21014B7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + edi));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_21014D0;
    goto L_21014C4;
L_21014C4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21014D0u; SPILL(); f_2101310(c); RELOAD();
L_21014D0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101505;
    goto L_21014E7;
L_21014E7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_210152B;
    goto L_21014EB;
L_21014EB:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + ebx*8));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101502u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2101505:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_210152B;
    goto L_2101509;
L_2101509:
    ecx = (uint32_t)((uint32_t)(ebx*8));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_2101513:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    if (f.zf) goto L_2101523;
    goto L_2101519;
L_2101519:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edx)));
L_2101523:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    if (!f.zf) goto L_2101513;
    goto L_210152B;
L_210152B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210155A;
    goto L_2101532;
L_2101532:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_210155A;
    goto L_2101536;
L_2101536:
    ecx = (uint32_t)((uint32_t)(ebx*8));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2101540:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2101540;
    goto L_2101557;
L_2101557:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_210155A:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2101570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_21015F8;
    goto L_2101580;
L_2101580:
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_2101590:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_21015BA;
    goto L_210159C;
L_210159C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_21015B7;
    goto L_21015A2;
L_21015A2:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21015B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_21015B7:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_21015BA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_21015E0;
    goto L_21015C4;
L_21015C4:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_21015DD;
    goto L_21015C8;
L_21015C8:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21015D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_21015DD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_21015E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, edi, &f);
    if ((f.sf == f.of)) goto L_2101590;
    goto L_21015EE;
L_21015EE:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21015F8:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3835B8u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3835BCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x3835A0u)));
    TS32((uint32_t)(esi + 0x3835C0u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    if ((f.sf == f.of)) goto L_2101653;
    goto L_2101646;
L_2101646:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101653u; SPILL(); f_21014A0(c); RELOAD();
L_2101653:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3835B8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3835A0u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3835BCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3835C0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + edx*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0x3835B4u)), &f);
    if (!f.zf) goto L_21016BE;
    goto L_2101688;
L_2101688:
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(esi + edx*4 + 0x2C3594u));
    TS32((uint32_t)(esi + 0x3835C4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(esi + edx*4 + 0x303598u));
    TS32((uint32_t)(esi + 0x3835C8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(esi + edx*4 + 0x34359Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x3835CCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21016BE:
    TS32((uint32_t)(esi + 0x3835C4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x3835C8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x3835CCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_21016E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21016E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_21016FF;
    goto L_21016F4;
L_21016F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_21016FF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2101718;
    goto L_210170C;
L_210170C:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2101718u; SPILL(); f_2101270(c); RELOAD();
L_2101718:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xCu)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101754;
    goto L_210172F;
L_210172F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_210178F;
    goto L_2101733;
L_2101733:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + esi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101751u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2101754:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_210178F;
    goto L_2101758;
L_2101758:
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(esi);
L_2101761:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    if (f.zf) goto L_2101789;
    goto L_2101767;
L_2101767:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
L_2101789:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2101761;
    goto L_210178F;
L_210178F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2101806;
    goto L_2101796;
L_2101796:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101806;
    goto L_210179A;
L_210179A:
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_21017B3;
L_21017B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_21017B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x21017D0u; SPILL(); f_21014A0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_21017F3;
    goto L_21017D6;
L_21017D6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_21017D6;
    goto L_21017F0;
L_21017F0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_21017F3:
    eax = (uint32_t)((uint32_t)0x14u);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_21017B0;
    goto L_2101803;
L_2101803:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2101806:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2101820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3835B8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3835A0u)));
    TS32((uint32_t)(esi + 0x3835BCu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(edx + ecx*4 + 0xCu)), eax, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    if ((f.sf == f.of)) goto L_2101856;
    goto L_2101848;
L_2101848:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101856u; SPILL(); f_21016E0(c); RELOAD();
L_2101856:
    TS32((uint32_t)(esi + 0x3835C0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x3835C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3835C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3835CCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2101890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (f.sf) goto L_2101917;
    goto L_21018A0;
L_21018A0:
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    goto L_21018B3;
L_21018B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_21018B3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, eax, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21018BEu; SPILL(); f_2101570(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_21018DE;
    goto L_21018C3;
L_21018C3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_21018DB;
    goto L_21018C9;
L_21018C9:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21018D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_21018DB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_21018DE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2101901;
    goto L_21018E8;
L_21018E8:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_21018FE;
    goto L_21018EC;
L_21018EC:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21018FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_21018FE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2101901:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x14u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_21018B0;
    goto L_210190D;
L_210190D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2101917:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2101948u; SPILL(); f_2101570(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2101956u; SPILL(); f_21016E0(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_21019C3;
    goto L_210195A;
L_210195A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    goto L_210196B;
L_2101965:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_210196B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + eax + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(add32(edi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2101990u; SPILL(); f_21014A0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_21019AE;
    goto L_2101996;
L_2101996:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2101996;
    goto L_21019AE;
L_21019AE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_2101965;
    goto L_21019B7;
L_21019B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21019C3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_21019D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21019D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_21019E7;
    goto L_21019DE;
L_21019DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_21019E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + ebx));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2101A00;
    goto L_21019F4;
L_21019F4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2101A00u; SPILL(); f_21011D0(c); RELOAD();
L_2101A00:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101A3C;
    goto L_2101A17;
L_2101A17:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101A7E;
    goto L_2101A1B;
L_2101A1B:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101A39u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2101A3C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101A7E;
    goto L_2101A40;
L_2101A40:
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(ebx);
    esp = (uint32_t)((uint32_t)(esp));
L_2101A50:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    if (f.zf) goto L_2101A78;
    goto L_2101A56;
L_2101A56:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
L_2101A78:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2101A50;
    goto L_2101A7E;
L_2101A7E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2101AAD;
    goto L_2101A85;
L_2101A85:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101AAD;
    goto L_2101A89;
L_2101A89:
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_2101A93:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0x2101AA0u; SPILL(); f_2101930(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x14u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2101A93;
    goto L_2101AAA;
L_2101AAA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2101AAD:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2101AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101AC0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x3835A0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3835A4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3835A8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3835ACu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3835B0u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x3835B4u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(eax + 0x3835C4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3835CCu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_2101B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x3835B8u), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x3835ACu)), eax, &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x3835A0u));
    if ((f.sf == f.of)) goto L_2101B2C;
    goto L_2101B1E;
L_2101B1E:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101B2Cu; SPILL(); f_21019D0(c); RELOAD();
L_2101B2C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x3835C0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3835BCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3835C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3835C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3835CCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2101B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101B75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101B95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101BB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101BD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101BFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101C06u; SPILL(); f_216E300(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101C29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101C45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101C50:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_2101C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101C60:
    esp += 4; SPILL(); return;
}

void f_2101C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101C85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101CA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E114u)); esp -= 4; M32(esp) = 0x2101CBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2101CC8;
    goto L_2101CC5;
L_2101CC5:
    SPILL(); rt_int3(c, 0x2101CC5u);
    { SPILL(); f_2101CC6(c); return; }
L_2101CC8:
    { uint32_t t_ = TL32((uint32_t)(0x217E118u)); esp -= 4; M32(esp) = 0x2101CCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E11Cu)); esp -= 4; M32(esp) = 0x2101CD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101CC6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101CC6:
    goto L_2101CD9;
L_2101CD9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101CEAu; SPILL(); f_2101CB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2101CFAu; SPILL(); f_2101CB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2101D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    if (f.zf) goto L_2101D4F;
    goto L_2101D1F;
L_2101D1F:
    (void)sub32(TL32((uint32_t)(eax + 0x24Cu)), edx, &f);
    if (!f.zf) goto L_2101D4F;
    goto L_2101D27;
L_2101D27:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x25u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2101D3E;
    goto L_2101D2D;
L_2101D2D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x7C0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0x13u)) = (uint8_t)(((uint8_t)edx));
    goto L_2101EBE;
L_2101D3E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x7BCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0x13u)) = (uint8_t)(((uint8_t)edx));
    goto L_2101EBE;
L_2101D4F:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x25u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2101D67;
    goto L_2101D55;
L_2101D55:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x7E0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
    goto L_2101EBE;
L_2101D67:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24Cu)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2101D99;
    goto L_2101D71;
L_2101D71:
    (void)sub32(TL32((uint32_t)(eax + 0x250u)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_2101D99;
    goto L_2101D7A;
L_2101D7A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2101EA3;
    goto L_2101D8E;
L_2101D8E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_2101D99:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x250u)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2101E30;
    goto L_2101DAE;
L_2101DAE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    { uint32_t v_ = 0x218E2F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E228u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101DC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2101E06;
    goto L_2101DD1;
L_2101DD1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101DE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101DF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2101E03;
    goto L_2101DF6;
L_2101DF6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101DFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2101E06;
    goto L_2101E03;
L_2101E03:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2101E08;
L_2101E06:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_2101E08:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101E11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101E2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2101EB7;
L_2101E30:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2101EA3;
    goto L_2101E35;
L_2101E35:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, 1.0);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101E4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2101D8E;
    goto L_2101E56;
L_2101E56:
    M8((uint32_t)(ebp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x13u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2101E73u; SPILL(); f_2161AE0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2101E88;
    goto L_2101E79;
L_2101E79:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2101E88u; SPILL(); f_2161C40(c); RELOAD();
L_2101E88:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2101E9D;
    goto L_2101E8E;
L_2101E8E:
    eax = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2101E9Du; SPILL(); f_2161E60(c); RELOAD();
L_2101E9D:
    M8((uint32_t)(ebp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
    goto L_2101EBA;
L_2101EA3:
    fpush(c, (double)MF32((uint32_t)(eax + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101EB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2101EB7:
    M8((uint32_t)(ebp + 0x13u)) = (uint8_t)(((uint8_t)eax));
L_2101EBA:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_2101EBE:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2101EFC;
    goto L_2101EC9;
L_2101EC9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    (void)sub32(TL32((uint32_t)(edx + 0x124u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2101EFC;
    goto L_2101ED8;
L_2101ED8:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
L_2101EDC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2101EDE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2101F33;
    goto L_2101EE5;
L_2101EE5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2101F33;
    goto L_2101EEE;
L_2101EEE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2101F23;
    goto L_2101EF2;
L_2101EF2:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2101F23;
    goto L_2101EF8;
L_2101EF8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_2101F27;
L_2101EFC:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2101F1F;
    goto L_2101F04;
L_2101F04:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101F0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2101F1F;
    goto L_2101F0F;
L_2101F0F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2101F1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2101EDC;
    goto L_2101F1F;
L_2101F1F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2101EDE;
L_2101F23:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_2101F27:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xACu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101F33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2101F33:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2101F41;
    goto L_2101F3A;
L_2101F3A:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2101F4A;
L_2101F41:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2101F4A;
    goto L_2101F45;
L_2101F45:
    eax = (uint32_t)((uint32_t)0x1u);
L_2101F4A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2101F72;
    goto L_2101F54;
L_2101F54:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2101D8E;
    goto L_2101F61;
L_2101F61:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x38u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2101F72;
    goto L_2101F67;
L_2101F67:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2101F72u; SPILL(); f_21122B0(c); RELOAD();
L_2101F72:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2101F84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2101FBB;
    goto L_2101F8A;
L_2101F8A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x383DF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    if (f.zf) goto L_2101F9E;
    goto L_2101F98;
L_2101F98:
    (void)sub8(M8((uint32_t)(ebp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2101FA7;
    goto L_2101F9E;
L_2101F9E:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2101FBB;
    goto L_2101FA2;
L_2101FA2:
    (void)sub8(M8((uint32_t)(ebp + 0x13u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2101FBB;
    goto L_2101FA7;
L_2101FA7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x383DF0u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_2101FBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2101FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2101FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xE8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2101FF3;
    goto L_2101FE2;
L_2101FE2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E240u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E110u)); esp -= 4; M32(esp) = 0x2101FEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2101FF3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(ecx + 0x4u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x94u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xCu)), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2102020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x98u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_210205C;
    goto L_2102043;
L_2102043:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210204Au; SPILL(); f_216B8F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2102058u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_210205C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x190u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_210207A;
    goto L_210206A;
L_210206A:
    edi = (uint32_t)((uint32_t)(esi + ebx));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_210207A;
    goto L_2102074;
L_2102074:
    esi = (uint32_t)(add32(esi, edi, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_21020E4;
    goto L_210207A;
L_210207A:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2102163;
    goto L_2102089;
L_2102089:
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
L_2102094:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + ebx));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0xA0u)), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0xA0u)) & edx), &f);
    if (f.zf) goto L_21020BB;
    goto L_21020A8;
L_21020A8:
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x60u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21020B5u; SPILL(); f_216B910(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_21020BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xD8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2102094;
    goto L_21020D3;
L_21020D3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x21020E0u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21020E4:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_21020F2;
    goto L_21020EB;
L_21020EB:
    edi = (uint32_t)(add32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edi);
    goto L_21020F7;
L_21020F2:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
L_21020F7:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2102163;
    goto L_2102102;
L_2102102:
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2102110:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + edi)) & esi), &f);
    if (f.zf) goto L_210214D;
    goto L_210211E;
L_210211E:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)(add32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2102141u; SPILL(); f_216B910(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_210214D:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), (uint32_t)0x30u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2102110;
    goto L_2102163;
L_2102163:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2102170u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2102180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210219C;
    goto L_210218A;
L_210218A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2102194u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_210219C;
    goto L_2102198;
L_2102198:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_210219C:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21021B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21021B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint8_t)ecx));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)eax;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(0x217E290u));
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x217E290u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_2102203;
    goto L_21021FE;
L_21021FE:
    c->xmm[6] = c->xmm[1];
    goto L_2102206;
L_2102203:
    c->xmm[6] = c->xmm[2];
L_2102206:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    if ((f.cf || f.zf)) goto L_2102213;
    goto L_2102210;
L_2102210:
    c->xmm[2] = c->xmm[1];
L_2102213:
    c->xmm[4].u[0] = M32((uint32_t)(0x217E204u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[1].f[0];
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    { Xmm s_ = c->xmm[7]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[6];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(0x217E278u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x217E278u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_2102275;
    goto L_210226E;
L_210226E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    goto L_210227A;
L_2102275:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
L_210227A:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2102284;
    goto L_210227F;
L_210227F:
    c->xmm[0] = c->xmm[1];
    goto L_2102287;
L_2102284:
    c->xmm[0] = c->xmm[2];
L_2102287:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(0x217E274u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[1].f[0];
    { Xmm s_ = c->xmm[7]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(0x217E274u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[5].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    ST(0) = ST(0) * ST(0);
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[7].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2102340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edi + eax*4));
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x8u)), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_210237E;
    goto L_2102375;
L_2102375:
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    goto L_2102384;
L_210237E:
    c->xmm[1] = c->xmm[0];
    c->xmm[3] = c->xmm[0];
L_2102384:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2102394;
    goto L_210238F;
L_210238F:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax)));
    goto L_2102396;
L_2102394:
    ecx = (uint32_t)(logic32(0, &f));
L_2102396:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21023AF;
    goto L_21023A1;
L_21023A1:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    goto L_21023B9;
L_21023AF:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[2] = c->xmm[0];
L_21023B9:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21023CB;
    goto L_21023C5;
L_21023C5:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x1u)));
    goto L_21023CD;
L_21023CB:
    ecx = (uint32_t)(logic32(0, &f));
L_21023CD:
    TS8((uint32_t)(esi + 0xDu), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21023DC;
    goto L_21023D5;
L_21023D5:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21023E0;
L_21023DC:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
L_21023E0:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21023F2;
    goto L_21023EC;
L_21023EC:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2u)));
    goto L_21023F4;
L_21023F2:
    eax = (uint32_t)(logic32(0, &f));
L_21023F4:
    TS8((uint32_t)(ecx + 0xEu), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2102405;
    goto L_21023FB;
L_21023FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0xFu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2102405:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0xFu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2102420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x210242Fu; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_210243E;
    goto L_2102433;
L_2102433:
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_210243E:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x56534449u, &f);
    if (!f.zf) goto L_2102452;
    goto L_2102446;
L_2102446:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2102452;
    goto L_210244D;
L_210244D:
    edx = (uint32_t)((uint32_t)(ecx + eax));
    goto L_2102454;
L_2102452:
    edx = (uint32_t)(logic32(0, &f));
L_2102454:
    ecx = (uint32_t)((uint32_t)(esi + 0x6Cu));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x56534449u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_210247C;
    goto L_2102462;
L_2102462:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_210247C;
    goto L_2102469;
L_2102469:
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_210247C:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2102490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x30u)));
    TS16((uint32_t)(eax + 0x30u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x32u)));
    TS16((uint32_t)(eax + 0x32u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x34u)));
    TS16((uint32_t)(eax + 0x34u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x36u)));
    TS16((uint32_t)(eax + 0x36u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x38u)));
    TS16((uint32_t)(eax + 0x38u), (uint16_t)(((uint16_t)edx)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x3Au)));
    TS16((uint32_t)(eax + 0x3Au), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2102520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xFu)));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_21025BF;
    goto L_2102535;
L_2102535:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0xFu)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_21025B6;
    goto L_2102553;
L_2102553:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + edi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210256Fu; SPILL(); f_216B730(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xFu)));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2102553;
    goto L_21025B6;
L_21025B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_21025BF:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21025DAu; SPILL(); f_216B730(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_21025F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21025F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(ebx + 0xFu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2102625;
    goto L_2102600;
L_2102600:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210261Bu; SPILL(); f_216B7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2102625:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0xFu)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_21026A6;
    goto L_2102643;
L_2102643:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + edi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210265Fu; SPILL(); f_216B7D0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xFu)));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2102643;
    goto L_21026A6;
L_21026A6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21026ACu; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_21026C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21026C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x29u);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xACu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xA8u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_210272B;
    goto L_210270D;
L_210270D:
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(edx));
L_210272B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2102730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102730:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    TS32((uint32_t)(ecx + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    TS32((uint32_t)(ecx + 0xC4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x74u)));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x80u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    TS32((uint32_t)(ecx + 0xDCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_21027B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21027B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2102841;
    goto L_21027C0;
L_21027C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { edi = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2102840;
    goto L_21027D3;
L_21027D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_210281E;
    goto L_21027E3;
L_21027E3:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2102848u)); goto L_dispatch; }
L_21027EA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21027F5u; SPILL(); f_216DC30(c); RELOAD();
    goto L_2102829;
L_21027F7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2102802u; SPILL(); f_216DCE0(c); RELOAD();
    goto L_2102829;
L_2102804:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210280Fu; SPILL(); f_216DD40(c); RELOAD();
    goto L_2102829;
L_2102811:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210281Cu; SPILL(); f_216DD80(c); RELOAD();
    goto L_2102829;
L_210281E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2102829u; SPILL(); f_216DC00(c); RELOAD();
L_2102829:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_210282C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x20u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x18u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2102840;
    goto L_210283D;
L_210283D:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_2102840:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2102841:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x21027B0u: goto L_21027B0; case 0x21027C0u: goto L_21027C0; case 0x21027D3u: goto L_21027D3; case 0x21027E3u: goto L_21027E3; case 0x21027EAu: goto L_21027EA; case 0x21027F7u: goto L_21027F7; case 0x2102804u: goto L_2102804; case 0x2102811u: goto L_2102811; case 0x210281Eu: goto L_210281E; case 0x2102829u: goto L_2102829; case 0x210282Cu: goto L_210282C; case 0x210283Du: goto L_210283D; case 0x2102840u: goto L_2102840; case 0x2102841u: goto L_2102841; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2102847(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102847:
    { jt_ = TL32((uint32_t)(eax + ebp)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2102847u: goto L_2102847; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2102870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x198u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210289A;
    goto L_210287C;
L_210287C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2102889u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210289A;
    goto L_210288D;
L_210288D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210289Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210289A:
    (void)sub32(TL32((uint32_t)(esi + 0xD0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21028C2;
    goto L_21028A3;
L_21028A3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21028B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_21028C2;
    goto L_21028B4;
L_21028B4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_21028C2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2102870u: goto L_2102870; case 0x210287Cu: goto L_210287C; case 0x210288Du: goto L_210288D; case 0x210289Au: goto L_210289A; case 0x21028A3u: goto L_21028A3; case 0x21028B4u: goto L_21028B4; case 0x21028C2u: goto L_21028C2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_21028D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21028D0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xBCu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xD4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xD8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x198u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1DCu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x1E0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1D8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x140u), (uint32_t)(edx));
    esp += 4; SPILL(); return;
}

void f_2102940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2102995;
    goto L_2102955;
L_2102955:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + eax*8 + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x20u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    goto L_2102B22;
L_2102995:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2102AC8;
    goto L_21029AA;
L_21029AA:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFDu, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_21029D0;
L_21029D0:
    ebx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax + 0xCu)));
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ebx*8 + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(edi + ebx*8 + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax + 0xDu)));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0xFFFFFFF8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + ebx*8 + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(edi + ebx*8 + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax + 0xEu)));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0xFFFFFFFCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ebx*8 + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(edi + ebx*8 + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax + 0xFu)));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + ebx*8 + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(edi + ebx*8 + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_21029D0;
    goto L_2102AC1;
L_2102AC1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2102AC8:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2102B21;
    goto L_2102ACC;
L_2102ACC:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_2102AE3:
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax + 0xCu)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    c->xmm[4].u[0] = M32((uint32_t)(edi + esi*8 + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    esi = (uint32_t)((uint32_t)(edi + esi*8 + 0x20u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(esi));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(edx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2102AE3;
    goto L_2102B21;
L_2102B21:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2102B22:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x217E294u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.cf) goto L_2102B37;
    goto L_2102B2C;
L_2102B2C:
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2102B37:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2102B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax + 0xFu)), (uint8_t)0x1u, &f);
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2102BE4;
    goto L_2102B60;
L_2102B60:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x8u));
    edx = (uint32_t)(add32(edx, esi, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0xCu));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + esi + 0x10u));
    c->xmm[0].u[0] = M32((uint32_t)(edx + esi + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x4u));
    edx = (uint32_t)(add32(edx, esi, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0x1Cu));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    goto L_2102C9D;
L_2102BE4:
    M32((uint32_t)(edi + 0x4u)) = c->xmm[5].u[0];
    M32((uint32_t)(edi)) = c->xmm[5].u[0];
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(eax + 0xFu)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2102C9D;
    goto L_2102BF9;
L_2102BF9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    c->xmm[2] = c->xmm[5];
L_2102C02:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0xCu)));
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edx + ecx + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + ecx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(edx + 0xCu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + esi*4));
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[6].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[1];
    M32((uint32_t)(edi + 0x4u)) = c->xmm[2].u[0];
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edx, &f);
    if ((f.sf != f.of)) goto L_2102C02;
    goto L_2102C9A;
L_2102C9A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2102C9D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x49u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2102CB1;
    goto L_2102CA6;
L_2102CA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2102CB1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFu)));
    M8((uint32_t)(ebp + 0x17u)) = (uint8_t)(((uint8_t)edx));
    (void)sub8(((uint8_t)edx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2102D04;
    goto L_2102CBC;
L_2102CBC:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + ecx + 0x20u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    goto L_2102EC7;
L_2102D04:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x17u)));
    edx = (uint32_t)(logic32(0, &f));
    c->xmm[1] = c->xmm[5];
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2102E53;
    goto L_2102D1E;
L_2102D1E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    goto L_2102D40;
L_2102D40:
    edi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + edx + 0xCu)));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, ecx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(edi + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x2Cu));
    edi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + edx + 0xDu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0xFFFFFFF8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + ecx + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(add32(edi, ecx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(edi + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x2Cu));
    edi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + edx + 0xEu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0xFFFFFFFCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, ecx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(edi + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x2Cu));
    edi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + edx + 0xFu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + ecx + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(add32(edi, ecx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(edi + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x2Cu));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFDu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_2102D40;
    goto L_2102E4B;
L_2102E4B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[1].u[0];
L_2102E53:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2102EC7;
    goto L_2102E57;
L_2102E57:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esi = (uint32_t)((uint32_t)(edx + eax + 0xCu));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_2102E80:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + edi + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x20u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ecx + 0x2Cu));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    if (!f.zf) goto L_2102E80;
    goto L_2102EC2;
L_2102EC2:
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[1].u[0];
L_2102EC7:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(edx + 0x2Cu)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2102EE6;
    goto L_2102ED8;
L_2102ED8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2102EE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2102F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2102F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + esi*4 + 0x44u));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi*4 + 0x5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x18u));
    ebx = (uint32_t)((uint32_t)(eax + esi*4 + 0x44u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + ecx*4 + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    esi = (uint32_t)((uint32_t)(eax + edx*4 + 0x44u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x30u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x32u), (uint16_t)(((uint16_t)eax)));
    c->xmm[2].u[0] = M32((uint32_t)(ebx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x2103037u; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edi + 0x1Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x18u));
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_210309D;
    goto L_2103096;
L_2103096:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_21030AB;
L_210309D:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21030AB;
    goto L_21030A6;
L_21030A6:
    ecx = (uint32_t)((uint32_t)0x4u);
L_21030AB:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_21030CC;
    goto L_21030B8;
L_21030B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(edx + eax*4 + 0x404u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21030CC:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21030D8;
    goto L_21030D5;
L_21030D5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_21030D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + eax*4 + 0x404u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21030F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21030F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x404u)) & edx), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_21031F0;
    goto L_2103125;
L_2103125:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2103130;
L_2103130:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3Cu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)((uint32_t)(ecx*8));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x404u)) & ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_21031A8;
    goto L_210315B;
L_210315B:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_210318C;
    goto L_210315F;
L_210315F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210316Fu; SPILL(); f_2102F00(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Cu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(esi + edx*4 + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_210318E;
L_210318C:
    ST(0) = ST(0); fpop(c);
L_210318E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Cu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(esi + ecx*4 + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_21031DB;
L_21031A8:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_21031D9;
    goto L_21031AC;
L_21031AC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x21031BCu; SPILL(); f_2102F00(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Cu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(esi + edx*4 + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_21031DB;
L_21031D9:
    ST(0) = ST(0); fpop(c);
L_21031DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if ((f.sf != f.of)) goto L_2103130;
    goto L_21031EF;
L_21031EF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_21031F0:
    (void)sub8(TL8((uint32_t)(esi + 0x3Cu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi), (uint32_t)(edi));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2103210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E208u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x2103266u; SPILL(); f_216B5F0(c); RELOAD();
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_210328C;
    goto L_2103277;
L_2103277:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2103286u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_210328C:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x21032E5u; SPILL(); f_216B5F0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x217E298u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2103360;
    goto L_21032F4;
L_21032F4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[5] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebx + 0x4u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x210334Du; SPILL(); f_216B5F0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x217E298u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_2103277;
    goto L_2103360;
L_2103360:
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(edi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    c->xmm[2] = c->xmm[4];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_21034C0;
    goto L_2103481;
L_2103481:
    edi = (uint32_t)(logic32(0, &f));
    goto L_2103490;
L_2103490:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21034ABu; SPILL(); f_216B910(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2103490;
    goto L_21034C0;
L_21034C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x21034CFu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21034E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21034E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xE8u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2103527;
    goto L_21034FB;
L_21034FB:
    goto L_2103500;
L_2103500:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210350Fu; SPILL(); f_2101FD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(edx + 0x48u)), &f));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(eax + 0xE8u)), &f);
    if ((f.sf != f.of)) goto L_2103500;
    goto L_2103527;
L_2103527:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2103540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    if ((f.sf != f.of)) goto L_21036EF;
    goto L_2103579;
L_2103579:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx*8));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    goto L_2103590;
L_2103590:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(eax + 0xE8u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_21036D1;
    goto L_21035B1;
L_21035B1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21035C0u; SPILL(); f_2101FD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edx + 0x48u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_21036B5;
    goto L_21035D4;
L_21035D4:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)((uint32_t)(eax + ecx*4 + 0x8u));
L_21035E4:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    TS32((uint32_t)(edi + 0xFFFFFFF8u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFECu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_210362C;
    goto L_2103609;
L_2103609:
    esp = (uint32_t)((uint32_t)(esp));
L_2103610:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_210361C;
    goto L_2103614;
L_2103614:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_2103610;
    goto L_210361A;
L_210361A:
    goto L_210362C;
L_210361C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2103692;
    goto L_210362C;
L_210362C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_2103665;
    goto L_2103654;
L_2103654:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210365Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2103665;
    goto L_2103661;
L_2103661:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_2103665:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    { uint32_t v_ = 0x4000000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2103673u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2103689;
    goto L_2103677;
L_2103677:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2103689;
    goto L_210367C;
L_210367C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_210368F;
L_2103689:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_210368F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2103692:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x74u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edx + 0x48u)), &f);
    if ((f.sf != f.of)) goto L_21035E4;
    goto L_21036AC;
L_21036AC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_21036B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(eax + 0xE8u)), &f);
    if ((f.sf != f.of)) goto L_21035B1;
    goto L_21036CE;
L_21036CE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_21036D1:
    ebx = (uint32_t)(dec32(ebx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    if ((f.sf == f.of)) goto L_2103590;
    goto L_21036E3;
L_21036E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_21036EF:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2103700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax + 0x24u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (!f.zf) goto L_2103716;
    goto L_210370F;
L_210370F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2103716:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2103731;
    goto L_2103720;
L_2103720:
    esi = (uint32_t)((uint32_t)0x218B080u);
    TS32((uint32_t)(ecx + 0x238u), (uint32_t)((uint32_t)0x0u));
    goto L_2103759;
L_2103731:
    edx = (uint32_t)((uint32_t)(eax + 0x80u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x28u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xD8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210374Du; SPILL(); f_2114880(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ecx + 0x238u), (uint32_t)(eax));
L_2103759:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(eax + 0x78u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(eax + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(eax + 0x80u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    MF32((uint32_t)(eax + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    MF32((uint32_t)(eax + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    MF32((uint32_t)(eax + 0x90u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x94u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    MF32((uint32_t)(eax + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1Cu)));
    MF32((uint32_t)(eax + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x20u)));
    MF32((uint32_t)(eax + 0xA0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xA4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi + 0x24u)));
    MF32((uint32_t)(eax + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x28u)));
    MF32((uint32_t)(eax + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x2Cu)));
    MF32((uint32_t)(eax + 0xB0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xB4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi + 0x30u)));
    MF32((uint32_t)(eax + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x34u)));
    MF32((uint32_t)(eax + 0xBCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x38u)));
    MF32((uint32_t)(eax + 0xC0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xC4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi + 0x3Cu)));
    MF32((uint32_t)(eax + 0xC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x40u)));
    MF32((uint32_t)(eax + 0xCCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x44u)));
    MF32((uint32_t)(eax + 0xD0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0xD4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2103836u; SPILL(); f_2163000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2103840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_21038C8;
    goto L_210384E;
L_210384E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2103866;
    goto L_210385A;
L_210385A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2103879;
L_2103866:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_210386F;
    goto L_210386A;
L_210386A:
    eax = (uint32_t)((uint32_t)0x10u);
L_210386F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210389B;
    goto L_2103873;
L_2103873:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2103873;
    goto L_2103879;
L_2103879:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210389B;
    goto L_210387D;
L_210387D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2103890;
    goto L_2103881;
L_2103881:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2103890;
    goto L_2103886;
L_2103886:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_210389B;
L_2103890:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2103890;
    goto L_210389B;
L_210389B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_21038BF;
    goto L_21038AF;
L_21038AF:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21038B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21038BF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21038C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_21038C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_21038D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21038D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_210396C;
    goto L_21038E2;
L_21038E2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21038FA;
    goto L_21038EE;
L_21038EE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_210390D;
L_21038FA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2103903;
    goto L_21038FE;
L_21038FE:
    eax = (uint32_t)((uint32_t)0x1u);
L_2103903:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210390D;
    goto L_2103907;
L_2103907:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2103907;
    goto L_210390D;
L_210390D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_210393E;
    goto L_2103914;
L_2103914:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2103924;
    goto L_2103919;
L_2103919:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2103924;
    goto L_2103921;
L_2103921:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_210393E;
L_2103924:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_210396C;
    goto L_210392B;
L_210392B:
    goto L_2103930;
L_2103930:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2103930;
    goto L_210393E;
L_210393E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2103963;
    goto L_2103953;
L_2103953:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210395Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2103963:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210396Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_210396C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2103980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2103A22;
    goto L_2103992;
L_2103992:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21039AA;
    goto L_210399E;
L_210399E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_21039BD;
L_21039AA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21039B3;
    goto L_21039AE;
L_21039AE:
    eax = (uint32_t)((uint32_t)0x2u);
L_21039B3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_21039BD;
    goto L_21039B7;
L_21039B7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_21039B7;
    goto L_21039BD;
L_21039BD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_21039EE;
    goto L_21039C4;
L_21039C4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_21039D4;
    goto L_21039C9;
L_21039C9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_21039D4;
    goto L_21039D1;
L_21039D1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_21039EE;
L_21039D4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2103A22;
    goto L_21039DB;
L_21039DB:
    goto L_21039E0;
L_21039E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_21039E0;
    goto L_21039EE;
L_21039EE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2103A19;
    goto L_2103A09;
L_2103A09:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2103A11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2103A19:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2103A20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2103A22:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2103A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2103ABB;
    goto L_2103A3D;
L_2103A3D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2103A52;
    goto L_2103A46;
L_2103A46:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2103A52;
    goto L_2103A4D;
L_2103A4D:
    esi = (uint32_t)((uint32_t)0x2u);
L_2103A52:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_2103A60;
    goto L_2103A56;
L_2103A56:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_2103A60:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2103A7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2103A8E;
    goto L_2103A80;
L_2103A80:
    { uint32_t v_ = 0x217E2A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E108u)); esp -= 4; M32(esp) = 0x2103A8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2103A8E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2103AA6;
    goto L_2103A9D;
L_2103A9D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2103AA6:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2103AB7;
    goto L_2103AAB;
L_2103AAB:
    goto L_2103AB0;
L_2103AB0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2103AB0;
    goto L_2103AB7;
L_2103AB7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2103ABB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2103AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2103B4B;
    goto L_2103ACD;
L_2103ACD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2103AE2;
    goto L_2103AD6;
L_2103AD6:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2103AE2;
    goto L_2103ADD;
L_2103ADD:
    esi = (uint32_t)((uint32_t)0x2u);
L_2103AE2:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_2103AF0;
    goto L_2103AE6;
L_2103AE6:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_2103AF0:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2103B0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2103B20;
    goto L_2103B12;
L_2103B12:
    { uint32_t v_ = 0x217E2A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E108u)); esp -= 4; M32(esp) = 0x2103B1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2103B20:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2103B38;
    goto L_2103B2F;
L_2103B2F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2103B38:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2103B47;
    goto L_2103B3D;
L_2103B3D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2103B40:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2103B40;
    goto L_2103B47;
L_2103B47:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2103B4B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2103B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xBCu), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2103B7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2103B91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xF0u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    TS32((uint32_t)(esi + 0xDCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2103BE9u; SPILL(); f_21026C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2103BFEu; SPILL(); f_2102730(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2103C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    if (f.zf) goto L_2103CD2;
    goto L_2103C2E;
L_2103C2E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(esi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x10u));
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*8 + 0x1Cu));
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    goto L_2103D8B;
L_2103CD2:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + eax*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2103D2Au; SPILL(); f_21021B0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2103D8Bu; SPILL(); f_2102340(c); RELOAD();
L_2103D8B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    TS16((uint32_t)(esi + 0x30u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x3Cu)));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x38u)));
    TS16((uint32_t)(esi + 0x34u), (uint16_t)(((uint16_t)eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x34u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(esi + 0x32u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x40u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x3Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(esi + 0x38u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2103DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Fu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2103E2B;
    goto L_2103E0A;
L_2103E0A:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2103E14;
    goto L_2103E0F;
L_2103E0F:
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    goto L_2103E28;
L_2103E14:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2103E28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2103E28:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_2103E2B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2103E46;
    goto L_2103E32;
L_2103E32:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2103E43u; SPILL(); f_216E300(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2103E46:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2103E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2103EEC;
    goto L_2103E62;
L_2103E62:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2103E7A;
    goto L_2103E6E;
L_2103E6E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2103E8D;
L_2103E7A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2103E83;
    goto L_2103E7E;
L_2103E7E:
    eax = (uint32_t)((uint32_t)0x1u);
L_2103E83:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2103E8D;
    goto L_2103E87;
L_2103E87:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2103E87;
    goto L_2103E8D;
L_2103E8D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2103EBE;
    goto L_2103E94;
L_2103E94:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2103EA4;
    goto L_2103E99;
L_2103E99:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2103EA4;
    goto L_2103EA1;
L_2103EA1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2103EBE;
L_2103EA4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2103EEC;
    goto L_2103EAB;
L_2103EAB:
    goto L_2103EB0;
L_2103EB0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2103EB0;
    goto L_2103EBE;
L_2103EBE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2103EE3;
    goto L_2103ED3;
L_2103ED3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2103EDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2103EE3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2103EEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2103EEC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2103F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2103FA0;
    goto L_2103F12;
L_2103F12:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2103F2A;
    goto L_2103F1E;
L_2103F1E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2103F3D;
L_2103F2A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2103F33;
    goto L_2103F2E;
L_2103F2E:
    eax = (uint32_t)((uint32_t)0x3u);
L_2103F33:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2103F3D;
    goto L_2103F37;
L_2103F37:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2103F37;
    goto L_2103F3D;
L_2103F3D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2103F6E;
    goto L_2103F44;
L_2103F44:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2103F54;
    goto L_2103F49;
L_2103F49:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2103F54;
    goto L_2103F51;
L_2103F51:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2103F6E;
L_2103F54:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2103FA0;
    goto L_2103F5B;
L_2103F5B:
    goto L_2103F60;
L_2103F60:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2103F60;
    goto L_2103F6E;
L_2103F6E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2103F97;
    goto L_2103F87;
L_2103F87:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2103F8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2103F97:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2103F9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2103FA0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2103FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2103FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2103FC8;
    goto L_2103FBC;
L_2103FBC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2103FC8;
    goto L_2103FC3;
L_2103FC3:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2103FCE;
    goto L_2103FC8;
L_2103FC8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2103FCE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_2103FF9;
    goto L_2103FD9;
L_2103FD9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(ecx, edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.cf) goto L_2103FF9;
    goto L_2103FE7;
L_2103FE7:
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x8u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2103FF9:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2104019;
    goto L_2103FFF;
L_2103FFF:
L_2104000:
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_2104013;
    goto L_2104007;
L_2104007:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_2104020;
    goto L_2104013;
L_2104013:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2104000;
    goto L_2104019;
L_2104019:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2104020:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2104030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2104048;
    goto L_210403C;
L_210403C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2104048;
    goto L_2104043;
L_2104043:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_210404E;
    goto L_2104048;
L_2104048:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_210404E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_210407B;
    goto L_210405A;
L_210405A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)((uint32_t)(edi + esi*4));
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_210407B;
    goto L_2104067;
L_2104067:
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*4 + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_210407B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210409B;
    goto L_2104081;
L_2104081:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2104095;
    goto L_2104088;
L_2104088:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_21040A3;
    goto L_2104095;
L_2104095:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2104081;
    goto L_210409B;
L_210409B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_21040A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21040B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21040B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x3835B8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x3835BCu), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x3835C0u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210414B;
    goto L_21040D3;
L_21040D3:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x3835ACu)), &f);
    if ((f.sf == f.of)) goto L_210414B;
    goto L_21040DB;
L_21040DB:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_210414B;
    goto L_21040DF;
L_21040DF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835A0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_210414B;
    goto L_21040F2;
L_21040F2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_210414B;
    goto L_21040F6;
L_21040F6:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    (void)sub32(esi, TL32((uint32_t)(eax + edx*4 + 0xCu)), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if ((f.sf == f.of)) goto L_210414B;
    goto L_2104104;
L_2104104:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(edx + esi*8));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210414B;
    goto L_2104116;
L_2104116:
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x2C3594u));
    TS32((uint32_t)(ecx + 0x3835C4u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x303598u));
    TS32((uint32_t)(ecx + 0x3835C8u), (uint32_t)(edx));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + eax*4 + 0x34359Cu));
    TS32((uint32_t)(ecx + 0x3835CCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_210414B:
    TS32((uint32_t)(ecx + 0x3835C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x3835C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x3835CCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2104170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104170:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_21041D9;
    goto L_210417B;
L_210417B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_21041BA;
    goto L_2104184;
L_2104184:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2104185:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x3Eu)));
    TS16((uint32_t)(esi + 0x3Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_21041A7;
    goto L_21041A1;
L_21041A1:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_21041A9;
L_21041A7:
    edx = (uint32_t)(eax);
L_21041A9:
    TS16((uint32_t)(esi + 0x3Eu), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2104185;
    goto L_21041B9;
L_21041B9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_21041BA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_21041CC;
    goto L_21041C8;
L_21041C8:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_21041CC:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_21041D9:
    esp += 4; SPILL(); return;
}

void f_21041E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21041E0:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_210424C;
    goto L_21041EB;
L_21041EB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.zf) goto L_210422C;
    goto L_21041F7;
L_21041F7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x16u)));
    TS16((uint32_t)(edx + 0x14u), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_210421A;
    goto L_2104214;
L_2104214:
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_210421C;
L_210421A:
    esi = (uint32_t)(eax);
L_210421C:
    TS16((uint32_t)(edx + 0x16u), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_21041F7;
    goto L_210422C;
L_210422C:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_210423F;
    goto L_210423B;
L_210423B:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_210423F:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_210424C:
    esp += 4; SPILL(); return;
}

void f_2104250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104250:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_21042BC;
    goto L_210425B;
L_210425B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.zf) goto L_210429C;
    goto L_2104267;
L_2104267:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xAu)));
    TS16((uint32_t)(edx + 0x8u), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_210428A;
    goto L_2104284;
L_2104284:
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_210428C;
L_210428A:
    esi = (uint32_t)(eax);
L_210428C:
    TS16((uint32_t)(edx + 0xAu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2104267;
    goto L_210429C;
L_210429C:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_21042AF;
    goto L_21042AB;
L_21042AB:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_21042AF:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_21042BC:
    esp += 4; SPILL(); return;
}

void f_21042C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21042C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_21043FD;
    goto L_21042DA;
L_21042DA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210430B;
    goto L_21042E7;
L_21042E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210430B;
    goto L_21042EE;
L_21042EE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104304;
    goto L_21042FC;
L_21042FC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2104304;
    goto L_2104300;
L_2104300:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_210431B;
L_2104304:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_210431B;
L_210430B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_210431B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104334;
    goto L_210432C;
L_210432C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_21043BC;
    goto L_2104334;
L_2104334:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210433Cu; SPILL(); f_2103E50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210436D;
    goto L_2104349;
L_2104349:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210436D;
    goto L_2104350;
L_2104350:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104366;
    goto L_210435E;
L_210435E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2104366;
    goto L_2104362;
L_2104362:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_210437D;
L_2104366:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_210437D;
L_210436D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_210437D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104392;
    goto L_210438E;
L_210438E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_21043BC;
    goto L_2104392;
L_2104392:
    (void)sub32(TL32((uint32_t)(0x218E314u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_21043AF;
    goto L_210439B;
L_210439B:
    TS32((uint32_t)(0x218E314u), (uint32_t)(add32(TL32((uint32_t)(0x218E314u)), edi, &f)));
    { uint32_t v_ = 0x217E2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x21043ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_21043AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21043BC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_21043F0;
    goto L_21043C6;
L_21043C6:
    (void)sub32(TL32((uint32_t)(0x218E310u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_21043AF;
    goto L_21043CF;
L_21043CF:
    TS32((uint32_t)(0x218E310u), (uint32_t)(add32(TL32((uint32_t)(0x218E310u)), edi, &f)));
    { uint32_t v_ = 0x217E2C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x21043E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21043F0:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_210440F;
L_21043FD:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x54u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx + 0x52u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_210440F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2104431;
    goto L_210441D;
L_210441D:
    TS16((uint32_t)(ecx + edx + 0x52u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x50u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2104431:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x52u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x50u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2104450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_210458D;
    goto L_210446A;
L_210446A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210449B;
    goto L_2104477;
L_2104477:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210449B;
    goto L_210447E;
L_210447E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104494;
    goto L_210448C;
L_210448C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2104494;
    goto L_2104490;
L_2104490:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_21044AB;
L_2104494:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_21044AB;
L_210449B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_21044AB:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_21044C4;
    goto L_21044BC;
L_21044BC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_210454C;
    goto L_21044C4;
L_21044C4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21044CCu; SPILL(); f_21038D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_21044FD;
    goto L_21044D9;
L_21044D9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_21044FD;
    goto L_21044E0;
L_21044E0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_21044F6;
    goto L_21044EE;
L_21044EE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_21044F6;
    goto L_21044F2;
L_21044F2:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_210450D;
L_21044F6:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_210450D;
L_21044FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_210450D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104522;
    goto L_210451E;
L_210451E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_210454C;
    goto L_2104522;
L_2104522:
    (void)sub32(TL32((uint32_t)(0x218E31Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_210453F;
    goto L_210452B;
L_210452B:
    TS32((uint32_t)(0x218E31Cu), (uint32_t)(add32(TL32((uint32_t)(0x218E31Cu)), edi, &f)));
    { uint32_t v_ = 0x217E2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x210453Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_210453F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_210454C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2104580;
    goto L_2104556;
L_2104556:
    (void)sub32(TL32((uint32_t)(0x218E318u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_210453F;
    goto L_210455F;
L_210455F:
    TS32((uint32_t)(0x218E318u), (uint32_t)(add32(TL32((uint32_t)(0x218E318u)), edi, &f)));
    { uint32_t v_ = 0x217E2C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x2104570u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2104580:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_210459F;
L_210458D:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx + 0x3Eu)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_210459F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_21045C1;
    goto L_21045AD;
L_21045AD:
    TS16((uint32_t)(ecx + edx + 0x3Eu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x3Cu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21045C1:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x3Eu), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x3Cu), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_21045E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21045E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_210471D;
    goto L_21045FA;
L_21045FA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210462B;
    goto L_2104607;
L_2104607:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210462B;
    goto L_210460E;
L_210460E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104624;
    goto L_210461C;
L_210461C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2104624;
    goto L_2104620;
L_2104620:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_210463B;
L_2104624:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_210463B;
L_210462B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_210463B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104654;
    goto L_210464C;
L_210464C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_21046DC;
    goto L_2104654;
L_2104654:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210465Cu; SPILL(); f_2103980(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210468D;
    goto L_2104669;
L_2104669:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210468D;
    goto L_2104670;
L_2104670:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104686;
    goto L_210467E;
L_210467E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2104686;
    goto L_2104682;
L_2104682:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_210469D;
L_2104686:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_210469D;
L_210468D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_210469D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_21046B2;
    goto L_21046AE;
L_21046AE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_21046DC;
    goto L_21046B2;
L_21046B2:
    (void)sub32(TL32((uint32_t)(0x218E324u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_21046CF;
    goto L_21046BB;
L_21046BB:
    TS32((uint32_t)(0x218E324u), (uint32_t)(add32(TL32((uint32_t)(0x218E324u)), edi, &f)));
    { uint32_t v_ = 0x217E2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x21046CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_21046CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21046DC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2104710;
    goto L_21046E6;
L_21046E6:
    (void)sub32(TL32((uint32_t)(0x218E320u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_21046CF;
    goto L_21046EF;
L_21046EF:
    TS32((uint32_t)(0x218E320u), (uint32_t)(add32(TL32((uint32_t)(0x218E320u)), edi, &f)));
    { uint32_t v_ = 0x217E2C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x2104700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2104710:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_210472D;
L_210471D:
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*8 + 0x16u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_210472D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2104755;
    goto L_2104741;
L_2104741:
    TS16((uint32_t)(ecx + edx + 0x16u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x14u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2104755:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x16u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x14u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2104770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_21048AD;
    goto L_210478A;
L_210478A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_21047BB;
    goto L_2104797;
L_2104797:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_21047BB;
    goto L_210479E;
L_210479E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_21047B4;
    goto L_21047AC;
L_21047AC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_21047B4;
    goto L_21047B0;
L_21047B0:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_21047CB;
L_21047B4:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_21047CB;
L_21047BB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_21047CB:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_21047E4;
    goto L_21047DC;
L_21047DC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_210486C;
    goto L_21047E4;
L_21047E4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21047ECu; SPILL(); f_2103F00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210481D;
    goto L_21047F9;
L_21047F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_210481D;
    goto L_2104800;
L_2104800:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104816;
    goto L_210480E;
L_210480E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2104816;
    goto L_2104812;
L_2104812:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_210482D;
L_2104816:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_210482D;
L_210481D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_210482D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2104842;
    goto L_210483E;
L_210483E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_210486C;
    goto L_2104842;
L_2104842:
    (void)sub32(TL32((uint32_t)(0x218E32Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_210485F;
    goto L_210484B;
L_210484B:
    TS32((uint32_t)(0x218E32Cu), (uint32_t)(add32(TL32((uint32_t)(0x218E32Cu)), edi, &f)));
    { uint32_t v_ = 0x217E2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x210485Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_210485F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_210486C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_21048A0;
    goto L_2104876;
L_2104876:
    (void)sub32(TL32((uint32_t)(0x218E328u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_210485F;
    goto L_210487F;
L_210487F:
    TS32((uint32_t)(0x218E328u), (uint32_t)(add32(TL32((uint32_t)(0x218E328u)), edi, &f)));
    { uint32_t v_ = 0x217E2C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E104u)); esp -= 4; M32(esp) = 0x2104890u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21048A0:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_21048BD;
L_21048AD:
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*4 + 0xAu)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_21048BD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_21048E3;
    goto L_21048CF;
L_21048CF:
    TS16((uint32_t)(ecx + edx + 0xAu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x8u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_21048E3:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0xAu), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x8u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2104900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210491B;
    goto L_210490F;
L_210490F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210491B;
    goto L_2104916;
L_2104916:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2104931;
    goto L_210491B;
L_210491B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2104931:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2104947;
    goto L_2104939;
L_2104939:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2104947:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2104959;
    goto L_210494D;
L_210494D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_2104967;
L_2104959:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_2104967:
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

void f_2104980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210499B;
    goto L_210498F;
L_210498F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_210499B;
    goto L_2104996;
L_2104996:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_21049B1;
    goto L_210499B;
L_210499B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_21049B1:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_21049C7;
    goto L_21049B9;
L_21049B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_21049C7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_21049D9;
    goto L_21049CD;
L_21049CD:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_21049E7;
L_21049D9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_21049E7:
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

void f_2104A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_2104A3B;
    goto L_2104A27;
L_2104A27:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2104A35u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2104A3B:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x217E2A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2104A59;
    goto L_2104A55;
L_2104A55:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
L_2104A59:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2104A68u; SPILL(); f_2103DE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2104D04;
    goto L_2104A74;
L_2104A74:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_2104A80;
L_2104A80:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2104CF0;
    goto L_2104A90;
L_2104A90:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2104AB8u; SPILL(); f_2102420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edi + 0x30u));
    eax = (uint32_t)((uint32_t)(ecx + 0x6Cu));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_2104B0D;
    goto L_2104ADD;
L_2104ADD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2104AE9u; SPILL(); f_2166120(c); RELOAD();
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2104B00;
    goto L_2104AED;
L_2104AED:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x56434449u, &f);
    if (!f.zf) goto L_2104B00;
    goto L_2104AF5;
L_2104AF5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2104B00;
    goto L_2104AFC;
L_2104AFC:
    eax = (uint32_t)(add32(eax, ecx, &f));
    goto L_2104B02;
L_2104B00:
    eax = (uint32_t)(logic32(0, &f));
L_2104B02:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2104D32;
    goto L_2104B0D;
L_2104B0D:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2104CED;
    goto L_2104B18;
L_2104B18:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    goto L_2104B20;
L_2104B20:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2104CDA;
    goto L_2104B37;
L_2104B37:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2104B40:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0xCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2104CC1;
    goto L_2104B59;
L_2104B59:
    esp = (uint32_t)((uint32_t)(esp));
L_2104B60:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & edx), &f);
    if (!f.zf) goto L_2104CAE;
    goto L_2104B8C;
L_2104B8C:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2104BB9;
    goto L_2104B97;
L_2104B97:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebx + 0xFFFFFFDCu)), &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    edx = (uint32_t)((uint32_t)(eax + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(eax + 0x1Cu));
    edi = (uint32_t)(eax);
    goto L_2104C1D;
L_2104BB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)((uint32_t)(edx + esi));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    c->xmm[0].u[0] = M32((uint32_t)(edx + eax*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2104C07u; SPILL(); f_21021B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    esp -= 4; M32(esp) = 0x2104C1Au; SPILL(); f_2102340(c); RELOAD();
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
L_2104C1D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)((uint32_t)(edx + ecx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0xFFFFFFu));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2104C45u; SPILL(); f_2102940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2104CA8;
    goto L_2104C49;
L_2104C49:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xBu)) | (uint8_t)0x1u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2104C5Eu; SPILL(); f_2102B40(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xBu)) | ((uint8_t)eax)), &f)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
L_2104CA8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_2104CAE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f);
    if ((f.sf != f.of)) goto L_2104B60;
    goto L_2104CBE;
L_2104CBE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_2104CC1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Bu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2104B40;
    goto L_2104CDA;
L_2104CDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x28u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if ((f.sf != f.of)) goto L_2104B20;
    goto L_2104CED;
L_2104CED:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_2104CF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xCu, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2104A80;
    goto L_2104D04;
L_2104D04:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA6u)), (uint16_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_2104D1D;
    goto L_2104D0B;
L_2104D0B:
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2104D1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2104D1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2104D2Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2104D32:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA6u)), (uint16_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_2104D4B;
    goto L_2104D39;
L_2104D39:
    eax = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2104D4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2104D4B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2104D5Au; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2104D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x24u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2104E37;
    goto L_2104D79;
L_2104D79:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_2104D80:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    edi = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1B4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x1A8u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2104DEF;
    goto L_2104DE9;
L_2104DE9:
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
L_2104DEF:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x100u)));
    TS32((uint32_t)(eax + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1B0u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(eax + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1B4u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    TS32((uint32_t)(eax + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1B8u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + edi + 0x3Eu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2104D80;
    goto L_2104E35;
L_2104E35:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2104E37:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2104E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x24u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2104F99;
    goto L_2104E58;
L_2104E58:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x820u));
L_2104E64:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edx = (uint32_t)(TL16((uint32_t)(edi + eax + 0x36u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + eax + 0x32u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x34u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2104E8Du; SPILL(); f_21040B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3835C4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2104EE6;
    goto L_2104E97;
L_2104E97:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ebx + 0x3835B4u)), &f);
    if (!f.zf) goto L_2104EE6;
    goto L_2104EAC;
L_2104EAC:
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + edx*8 + 0x4u));
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    goto L_2104F10;
L_2104EE6:
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x10u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x14u)));
L_2104F10:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x18u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x1Cu)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1A8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2104F4A;
    goto L_2104F44;
L_2104F44:
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(eax));
L_2104F4A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ACu)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B4u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B8u)), ecx, &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx + 0x3Eu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2104E64;
    goto L_2104F96;
L_2104F96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2104F99:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2104FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2104FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_21051F0;
    goto L_2104FBE;
L_2104FBE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2104FC4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edx = (uint32_t)(TL16((uint32_t)(ebx + eax + 0x32u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2105030;
    goto L_2104FEE;
L_2104FEE:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x34u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2105030;
    goto L_2104FF7;
L_2104FF7:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x36u)));
    eax = (uint32_t)(ecx);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2105030;
    goto L_2105002;
L_2105002:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xECu)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x34u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x94u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCu)), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x74u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x4Cu)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    goto L_2105037;
L_2105030:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_2105037:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x36u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x34u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x820u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2105052u; SPILL(); f_21040B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3835CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21050AD;
    goto L_210505C;
L_210505C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + ecx*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x3835B4u)), &f);
    if (!f.zf) goto L_21050AD;
    goto L_210506C;
L_210506C:
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*4 + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1ACu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xC3570u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    goto L_210516A;
L_21050AD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21050BAu; SPILL(); f_21013F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21050C5u; SPILL(); f_2101170(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21050DCu; SPILL(); f_2102520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21050FDu; SPILL(); f_21025F0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x217E294u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esi)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1ACu)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(ebx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
L_210516A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x18u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1B4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x1A8u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1A8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_21051A1;
    goto L_210519B;
L_210519B:
    TS32((uint32_t)(edi + 0x1A4u), (uint32_t)(eax));
L_21051A1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1ACu)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    TS32((uint32_t)(edi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1B0u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1B4u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10Cu)));
    TS32((uint32_t)(edi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1B8u)), ecx, &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx + 0x3Eu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2104FC4;
    goto L_21051ED;
L_21051ED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_21051F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2105200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2105200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2105218;
    goto L_2105210;
L_2105210:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_210521F;
L_2105218:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_210521F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x24u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_210580A;
    goto L_2105234;
L_2105234:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2105240:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edx = (uint32_t)(TL16((uint32_t)(edi + eax + 0x30u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x32u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_21052AE;
    goto L_2105267;
L_2105267:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x34u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_21052AE;
    goto L_2105275;
L_2105275:
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x36u)));
    eax = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_21052AE;
    goto L_2105280;
L_2105280:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xECu)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x34u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x94u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCu)), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x74u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x4Cu)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    goto L_21052B5;
L_21052AE:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
L_21052B5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2105335;
    goto L_21052BB;
L_21052BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2105335;
    goto L_21052CE;
L_21052CE:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x34u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2105335;
    goto L_21052DC;
L_21052DC:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x36u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2105335;
    goto L_21052E5;
L_21052E5:
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x3Au)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2105335;
    goto L_21052F3;
L_21052F3:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x36u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x74u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xECu)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x34u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x94u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCu)), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax + 0x4Cu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x24u)));
    goto L_2105337;
L_2105335:
    eax = (uint32_t)(logic32(0, &f));
L_2105337:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210535A;
    goto L_210533B;
L_210533B:
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x274u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2105352u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_21055F4;
    goto L_210535A;
L_210535A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x36u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x34u)));
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x32u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x820u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2105379u; SPILL(); f_21040B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3835CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21053C3;
    goto L_2105383;
L_2105383:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + ecx*4)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx + 0x3835B4u)), &f);
    if (!f.zf) goto L_21053C3;
    goto L_2105393;
L_2105393:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x3835CCu)));
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*4 + 0x2u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ebx = (uint32_t)((uint32_t)(eax + ebx + 0xC3570u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    fpush(c, (double)MF32((uint32_t)(ebx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    goto L_21055A4;
L_21053C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x21053D0u; SPILL(); f_21013F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x21053DBu; SPILL(); f_2101170(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x820u, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210546E;
    goto L_21053F3;
L_21053F3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + edx*4)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210546E;
    goto L_2105400;
L_2105400:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edx*4 + 0x2u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A9Au, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x14u));
    goto L_2105509;
L_210546E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21054D3;
    goto L_2105478;
L_2105478:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + edx*4)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_21054D3;
    goto L_2105485;
L_2105485:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edx*4 + 0x2u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx*8 + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + edx*8 + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2105509;
L_21054D3:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_2105509:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2105526u; SPILL(); f_2102520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2105541u; SPILL(); f_21025F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210554Au; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x217E294u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebx));
    M32((uint32_t)(ebx)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebx)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
L_21055A4:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x14u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x18u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    fpush(c, (double)MF32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x1Cu)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    goto L_2105789;
L_21055F4:
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x14u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    fpush(c, (double)MF32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x1Cu)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(esi + 0x144u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2105686;
    goto L_210566D;
L_210566D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x1A8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    MF32((uint32_t)(eax + ecx)) = (float)ST(0); fpop(c);
L_2105686:
    (void)sub32(TL32((uint32_t)(esi + 0x144u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21056A9;
    goto L_210568F;
L_210568F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(esi + 0x1A8u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    MF32((uint32_t)(edx + eax + 0x4u)) = (float)ST(0); fpop(c);
L_21056A9:
    (void)sub32(TL32((uint32_t)(esi + 0x144u)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21056D5;
    goto L_21056B2;
L_21056B2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(esi + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x24u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x20u));
    M32((uint32_t)(ecx + edx + 0x8u)) = c->xmm[0].u[0];
L_21056D5:
    (void)sub32(TL32((uint32_t)(esi + 0x144u)), (uint32_t)0x3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_21056FA;
    goto L_21056DE;
L_21056DE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x1A8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + ecx + 0xCu)) = c->xmm[0].u[0];
L_21056FA:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_210570D;
    goto L_210570B;
L_210570B:
    eax = (uint32_t)(logic32(0, &f));
L_210570D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(esi + 0xFCu)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS8((uint32_t)(edx + ebx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x2Du)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2105733;
    goto L_2105731;
L_2105731:
    eax = (uint32_t)(logic32(0, &f));
L_2105733:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(esi + 0xFCu)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS8((uint32_t)(edx + ebx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x2Eu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_210575A;
    goto L_2105758;
L_2105758:
    eax = (uint32_t)(logic32(0, &f));
L_210575A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(esi + 0xFCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS8((uint32_t)(ecx + edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xFCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS8((uint32_t)(eax + ecx + 0x3u), (uint8_t)((uint8_t)0x0u));
L_2105789:
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1A8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_21057A3;
    goto L_210579D;
L_210579D:
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(eax));
L_21057A3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ACu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x110u)));
    TS32((uint32_t)(esi + 0x1BCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1BCu)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x114u)));
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1C0u)), ecx, &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax + 0x3Eu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2105240;
    goto L_2105807;
L_2105807:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_210580A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2105820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2105820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(edi, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_21058E7;
    goto L_210585B;
L_210585B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2105860:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + esi*2)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), TL16((uint32_t)(eax + 0xDCu)), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), M16((uint32_t)(ebp + 0xCu)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    TS16((uint32_t)(ebx + edi*2), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(add32(TL32((uint32_t)(eax + 0xE0u)), esi, &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    TS32((uint32_t)(eax + 0xD8u), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_21058D6;
    goto L_21058A5;
L_21058A5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL16((uint32_t)(esi + ecx*8 + 0x16u)));
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_21058D6;
    goto L_21058C3;
L_21058C3:
    edi = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)((uint32_t)(esi + edi*8));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_21058D6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2105860;
    goto L_21058E6;
L_21058E6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_21058E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21058F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21058F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1E58u);
    esp -= 4; M32(esp) = 0x2105910u; SPILL(); f_216E9D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFE1DCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFE1D8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFE1E8u), (uint32_t)(edx));
L_210593B:
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFE1E4u), (uint32_t)(edi));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFE1E8u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_2105F9C;
    goto L_2105955;
L_2105955:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE1F0u));
    TS32((uint32_t)(ebp + 0xFFFFE1E0u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFE1ECu), (uint32_t)(ecx));
    goto L_2105976;
L_2105970:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1ECu)));
L_2105976:
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2105A85;
    goto L_2105982;
L_2105982:
    edi = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFE1E8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1DCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    edx = (uint32_t)(TL16((uint32_t)(eax + edi + 0x3Eu)));
    TS32((uint32_t)(ebp + 0xFFFFE1E8u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFE1E8u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_21059BC;
    goto L_21059AE;
L_21059AE:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFE1E8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
L_21059BC:
    fpush(c, (double)MF32((uint32_t)(eax + edi)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + ecx + 0xFFFFEDF0u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1D8u)));
    fpush(c, (double)MF32((uint32_t)(eax + edi + 0x4u)));
    M32((uint32_t)(ebp + ecx + 0xFFFFEDFCu)) = c->xmm[0].u[0];
    MF32((uint32_t)(ebp + ecx + 0xFFFFEDF4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + ecx + 0xFFFFF1FCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + edi + 0x8u)));
    MF32((uint32_t)(ebp + ecx + 0xFFFFEDF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + edi + 0xCu)));
    MF32((uint32_t)(ebp + ecx + 0xFFFFF1F0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + edi + 0x10u)));
    MF32((uint32_t)(ebp + ecx + 0xFFFFF1F4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + edi + 0x14u)));
    MF32((uint32_t)(ebp + ecx + 0xFFFFF1F8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1E4u)));
    fpush(c, (double)MF32((uint32_t)(eax + edi + 0x18u)));
    MF32((uint32_t)(ebp + ecx*8 + 0xFFFFF5F0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + edi + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x20u));
    MF32((uint32_t)(ebp + ecx*8 + 0xFFFFF5F4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1E0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2105A46u; SPILL(); f_2109180(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + edi + 0x3Eu)));
    TS32((uint32_t)(ebp + 0xFFFFE1E4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFE1E4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFE1ECu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFE1ECu)), (uint32_t)0x10u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFE1E0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFE1E0u)), (uint32_t)0x30u, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1E4u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFE1E8u), (uint32_t)(eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2105970;
    goto L_2105A85;
L_2105A85:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2105F9C;
    goto L_2105A8D;
L_2105A8D:
    if ((f.zf || f.sf != f.of)) goto L_2105B81;
    goto L_2105A93;
L_2105A93:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E294u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFE1B0u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE200u));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(edi);
L_2105AB0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x217F7C0u)));
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; c->xmm[1].u[0] = d_.u[2]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[3] = c->xmm[1];
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[4]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[4]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[6] = c->xmm[2];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax + 0xFFFFF1F0u)));
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[7] = c->xmm[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[2]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[2]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax + 0xFFFFEDF0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFE1C0u), &c->xmm[7], 16);
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    c->xmm[5] = c->xmm[3];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[6]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[1]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFE1C0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[6]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFE1B0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + eax + 0xFFFFFBF0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + eax + 0xFFFFF7F0u), &c->xmm[2], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2105AB0;
    goto L_2105B81;
L_2105B81:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFE1ECu), (uint32_t)(edx));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2105E8D;
    goto L_2105B92;
L_2105B92:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFE1E0u), (uint32_t)(edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF5FCu));
    TS32((uint32_t)(ebp + 0xFFFFE1ECu), (uint32_t)(edx));
    goto L_2105BC0;
L_2105BC0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF7F0u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF7F4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF7F8u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFBF0u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFBF4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFBF8u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF4u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1A8u)), edi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2105C3D;
    goto L_2105C37;
L_2105C37:
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(edx));
L_2105C3D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF800u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ACu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B4u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B8u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF804u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF808u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC00u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC04u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC08u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1A8u)), edi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2105CE9;
    goto L_2105CE3;
L_2105CE3:
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(edx));
L_2105CE9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF810u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ACu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B4u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B8u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF814u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF818u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC10u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC14u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC18u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1A8u)), edi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2105D96;
    goto L_2105D90;
L_2105D90:
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(edx));
L_2105D96:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF820u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ACu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B4u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B8u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF824u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF828u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC20u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC24u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFC28u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1A8u)), edi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2105E43;
    goto L_2105E3D;
L_2105E3D:
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(edx));
L_2105E43:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ACu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B4u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B8u)), edx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFE1E0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFE1E0u)), edi, &f)));
    if (!f.zf) goto L_2105BC0;
    goto L_2105E85;
L_2105E85:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1ECu)));
    goto L_2105E92;
L_2105E8D:
    edi = (uint32_t)((uint32_t)0x1u);
L_2105E92:
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFE1E4u)), &f);
    if ((f.sf == f.of)) goto L_2105F8A;
    goto L_2105E9E;
L_2105E9E:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    goto L_2105EB6;
L_2105EB0:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1ECu)));
L_2105EB6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF7F0u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ebp + edx*8 + 0xFFFFF5F0u));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF7F4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFF7F8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFBF0u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFBF4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax + 0xFFFFFBF8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFE1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + edx*8 + 0xFFFFF5F4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1A8u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2105F43;
    goto L_2105F3D;
L_2105F3D:
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(ecx));
L_2105F43:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xF4u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ACu)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10Cu)));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1B8u)), ecx, &f)));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFE1ECu), (uint32_t)(edx));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFE1E4u)), &f);
    if ((f.sf != f.of)) goto L_2105EB0;
    goto L_2105F8A;
L_2105F8A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFE1E8u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_210593B;
    goto L_2105F9C;
L_2105F9C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2105FA8u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2105FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2105FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2105FF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2105FFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_210621E;
    goto L_210600B;
L_210600B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2106422;
    goto L_2106016;
L_2106016:
    ebx = (uint32_t)((uint32_t)(esi + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(eax);
L_2106025:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210604A;
    goto L_2106038;
L_2106038:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_21061F6;
    goto L_2106041;
L_2106041:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x2Cu)) & ecx), &f);
    if (f.zf) goto L_21061F6;
    goto L_210604A;
L_210604A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106059u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210606Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210608F;
    goto L_2106071;
L_2106071:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2106085;
    goto L_210607E;
L_210607E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210608F;
    goto L_2106085;
L_2106085:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210608Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210608F:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x21060ADu; SPILL(); f_21028D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21060C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x21060DFu; SPILL(); f_2103B50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21060F2u; SPILL(); f_2104D60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2106105u; SPILL(); f_2105820(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2106163;
    goto L_210610E;
L_210610E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2106153;
    goto L_210611C;
L_210611C:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2106438u)); goto L_dispatch; }
L_2106123:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_2106156;
L_2106136:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2106156;
L_210613A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_2106156;
L_2106143:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_2106156;
L_210614C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_2106156;
L_2106153:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_2106156:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x2106163u; SPILL(); f_21027B0(c); RELOAD();
L_2106163:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21061B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_21061CE;
    goto L_21061B9;
L_21061B9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21061C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_21061CE;
    goto L_21061C4;
L_21061C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21061CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21061CE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_21061F0;
    goto L_21061D8;
L_21061D8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21061DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_21061F0;
    goto L_21061E3;
L_21061E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21061F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21061F0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
L_21061F6:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE08u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_2106025;
    goto L_210620B;
L_210620B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2106218u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_210621E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106227u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2106422;
    goto L_2106232;
L_2106232:
    ebx = (uint32_t)((uint32_t)(esi + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(eax);
L_2106241:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2106266;
    goto L_2106254;
L_2106254:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210640D;
    goto L_210625D;
L_210625D:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x2Cu)) & ecx), &f);
    if (f.zf) goto L_210640D;
    goto L_2106266;
L_2106266:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106275u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2106298;
    goto L_210627A;
L_210627A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_210628E;
    goto L_2106287;
L_2106287:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2106298;
    goto L_210628E;
L_210628E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2106298u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2106298:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x21062B6u; SPILL(); f_21028D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21062CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x21062E8u; SPILL(); f_2103B50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2106309u; SPILL(); f_21058F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210631Cu; SPILL(); f_2105820(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210637A;
    goto L_2106325;
L_2106325:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210636A;
    goto L_2106333;
L_2106333:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2106450u)); goto L_dispatch; }
L_210633A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_210636D;
L_210634D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_210636D;
L_2106351:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_210636D;
L_210635A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_210636D;
L_2106363:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_210636D;
L_210636A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_210636D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x210637Au; SPILL(); f_21027B0(c); RELOAD();
L_210637A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106399u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21063C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_21063E5;
    goto L_21063D0;
L_21063D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21063D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_21063E5;
    goto L_21063DB;
L_21063DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21063E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21063E5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_2106407;
    goto L_21063EF;
L_21063EF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21063F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2106407;
    goto L_21063FA;
L_21063FA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2106407u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2106407:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
L_210640D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE0Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_2106241;
    goto L_2106422;
L_2106422:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210642Fu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2105FC0u: goto L_2105FC0; case 0x210600Bu: goto L_210600B; case 0x2106016u: goto L_2106016; case 0x2106025u: goto L_2106025; case 0x2106038u: goto L_2106038; case 0x2106041u: goto L_2106041; case 0x210604Au: goto L_210604A; case 0x2106071u: goto L_2106071; case 0x210607Eu: goto L_210607E; case 0x2106085u: goto L_2106085; case 0x210608Fu: goto L_210608F; case 0x210610Eu: goto L_210610E; case 0x210611Cu: goto L_210611C; case 0x2106123u: goto L_2106123; case 0x2106136u: goto L_2106136; case 0x210613Au: goto L_210613A; case 0x2106143u: goto L_2106143; case 0x210614Cu: goto L_210614C; case 0x2106153u: goto L_2106153; case 0x2106156u: goto L_2106156; case 0x2106163u: goto L_2106163; case 0x21061B9u: goto L_21061B9; case 0x21061C4u: goto L_21061C4; case 0x21061CEu: goto L_21061CE; case 0x21061D8u: goto L_21061D8; case 0x21061E3u: goto L_21061E3; case 0x21061F0u: goto L_21061F0; case 0x21061F6u: goto L_21061F6; case 0x210620Bu: goto L_210620B; case 0x210621Eu: goto L_210621E; case 0x2106232u: goto L_2106232; case 0x2106241u: goto L_2106241; case 0x2106254u: goto L_2106254; case 0x210625Du: goto L_210625D; case 0x2106266u: goto L_2106266; case 0x210627Au: goto L_210627A; case 0x2106287u: goto L_2106287; case 0x210628Eu: goto L_210628E; case 0x2106298u: goto L_2106298; case 0x2106325u: goto L_2106325; case 0x2106333u: goto L_2106333; case 0x210633Au: goto L_210633A; case 0x210634Du: goto L_210634D; case 0x2106351u: goto L_2106351; case 0x210635Au: goto L_210635A; case 0x2106363u: goto L_2106363; case 0x210636Au: goto L_210636A; case 0x210636Du: goto L_210636D; case 0x210637Au: goto L_210637A; case 0x21063D0u: goto L_21063D0; case 0x21063DBu: goto L_21063DB; case 0x21063E5u: goto L_21063E5; case 0x21063EFu: goto L_21063EF; case 0x21063FAu: goto L_21063FA; case 0x2106407u: goto L_2106407; case 0x210640Du: goto L_210640D; case 0x2106422u: goto L_2106422; default: SPILL(); rt_call(c, jt_); return; }
}


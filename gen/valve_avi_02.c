#include "funcs_valve_avi.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E82A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if (f.zf) goto L_E82A6B;
    goto L_E82A54;
L_E82A54:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE82A67u; SPILL(); f_E818A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E82A6B:
    c->xmm[0].u[0] = M32((uint32_t)(0xE95570u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E82A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82ABE;
    goto L_E82AA1;
L_E82AA1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E82ABE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E82AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82B01;
    goto L_E82AF1;
L_E82AF1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82B01:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E82B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82B31;
    goto L_E82B21;
L_E82B21:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82B31:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E82B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82B89;
    goto L_E82B51;
L_E82B51:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E82B89;
    goto L_E82B60;
L_E82B60:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0xE955D4u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub32(TL32((uint32_t)(eax + 0x28u)), ecx, &f);
    if (f.zf) goto L_E82B89;
    goto L_E82B76;
L_E82B76:
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE82B89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E82B89:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E82B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E82CCD;
    goto L_E82BAA;
L_E82BAA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E82BDB;
    goto L_E82BB7;
L_E82BB7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E82BDB;
    goto L_E82BBE;
L_E82BBE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82BD4;
    goto L_E82BCC;
L_E82BCC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E82BD4;
    goto L_E82BD0;
L_E82BD0:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_E82BEB;
L_E82BD4:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_E82BEB;
L_E82BDB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_E82BEB:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82C04;
    goto L_E82BFC;
L_E82BFC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E82C8C;
    goto L_E82C04;
L_E82C04:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE82C0Cu; SPILL(); f_E827F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E82C3D;
    goto L_E82C19;
L_E82C19:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E82C3D;
    goto L_E82C20;
L_E82C20:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82C36;
    goto L_E82C2E;
L_E82C2E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E82C36;
    goto L_E82C32;
L_E82C32:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_E82C4D;
L_E82C36:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_E82C4D;
L_E82C3D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_E82C4D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82C62;
    goto L_E82C5E;
L_E82C5E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E82C8C;
    goto L_E82C62;
L_E82C62:
    (void)sub32(TL32((uint32_t)(0xE9BD1Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_E82C7F;
    goto L_E82C6B;
L_E82C6B:
    TS32((uint32_t)(0xE9BD1Cu), (uint32_t)(add32(TL32((uint32_t)(0xE9BD1Cu)), edi, &f)));
    { uint32_t v_ = 0xE95668u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A8u)); esp -= 4; M32(esp) = 0xE82C7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E82C7F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82C8C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_E82CC0;
    goto L_E82C96;
L_E82C96:
    (void)sub32(TL32((uint32_t)(0xE9BD18u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_E82C7F;
    goto L_E82C9F;
L_E82C9F:
    TS32((uint32_t)(0xE9BD18u), (uint32_t)(add32(TL32((uint32_t)(0xE9BD18u)), edi, &f)));
    { uint32_t v_ = 0xE95634u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A8u)); esp -= 4; M32(esp) = 0xE82CB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82CC0:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_E82CDF;
L_E82CCD:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx + 0x7Au)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_E82CDF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E82D01;
    goto L_E82CED;
L_E82CED:
    TS16((uint32_t)(ecx + edx + 0x7Au), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x78u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82D01:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x7Au), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x78u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E82D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E82E5D;
    goto L_E82D3A;
L_E82D3A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E82D6B;
    goto L_E82D47;
L_E82D47:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E82D6B;
    goto L_E82D4E;
L_E82D4E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82D64;
    goto L_E82D5C;
L_E82D5C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E82D64;
    goto L_E82D60;
L_E82D60:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_E82D7B;
L_E82D64:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_E82D7B;
L_E82D6B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_E82D7B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82D94;
    goto L_E82D8C;
L_E82D8C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E82E1C;
    goto L_E82D94;
L_E82D94:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE82D9Cu; SPILL(); f_E828A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E82DCD;
    goto L_E82DA9;
L_E82DA9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E82DCD;
    goto L_E82DB0;
L_E82DB0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82DC6;
    goto L_E82DBE;
L_E82DBE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E82DC6;
    goto L_E82DC2;
L_E82DC2:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_E82DDD;
L_E82DC6:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_E82DDD;
L_E82DCD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_E82DDD:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E82DF2;
    goto L_E82DEE;
L_E82DEE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E82E1C;
    goto L_E82DF2;
L_E82DF2:
    (void)sub32(TL32((uint32_t)(0xE9BD24u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_E82E0F;
    goto L_E82DFB;
L_E82DFB:
    TS32((uint32_t)(0xE9BD24u), (uint32_t)(add32(TL32((uint32_t)(0xE9BD24u)), edi, &f)));
    { uint32_t v_ = 0xE95668u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A8u)); esp -= 4; M32(esp) = 0xE82E0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E82E0F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82E1C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_E82E50;
    goto L_E82E26;
L_E82E26:
    (void)sub32(TL32((uint32_t)(0xE9BD20u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_E82E0F;
    goto L_E82E2F;
L_E82E2F:
    TS32((uint32_t)(0xE9BD20u), (uint32_t)(add32(TL32((uint32_t)(0xE9BD20u)), edi, &f)));
    { uint32_t v_ = 0xE95634u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A8u)); esp -= 4; M32(esp) = 0xE82E40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82E50:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_E82E6C;
L_E82E5D:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*8 + 0x6u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_E82E6C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E82E91;
    goto L_E82E7D;
L_E82E7D:
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82E91:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E82EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82EB0:
    (void)sub32(TL32((uint32_t)(0xE9C230u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E82ECB;
    goto L_E82EB9;
L_E82EB9:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E82ECB;
    goto L_E82EBF;
L_E82EBF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE82EC8u; SPILL(); f_E870C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E82ECB:
    esp -= 4; M32(esp) = 0xE82ED0u; SPILL(); f_E84F8A(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_E82EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82EE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE82EE8u; SPILL(); f_E84F90(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0xE9C230u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E82EFD;
    goto L_E82EF1;
L_E82EF1:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E82EFD;
    goto L_E82EF7;
L_E82EF7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_E87170;
L_E82EFD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E87170:
    ecx = (uint32_t)(TL32((uint32_t)(0xE9C230u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E871B5;
    goto L_E8717A;
L_E8717A:
    (void)sub8(TL8((uint32_t)(0xE9C36Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E871B5;
    goto L_E87183;
L_E87183:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0xE9A3DCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE87191u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xE9C230u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0xE9A3DCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE871A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9A3DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(0xE9C36Cu), (uint8_t)((uint8_t)0x0u));
L_E871B5:
    esp += 4; SPILL(); return;
}

void f_E82F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82F00:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_E82F69;
    goto L_E82F0B;
L_E82F0B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_E82F4A;
    goto L_E82F14;
L_E82F14:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E82F15:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x7Au)));
    TS16((uint32_t)(esi + 0x78u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E82F37;
    goto L_E82F31;
L_E82F31:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_E82F39;
L_E82F37:
    edx = (uint32_t)(eax);
L_E82F39:
    TS16((uint32_t)(esi + 0x7Au), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E82F15;
    goto L_E82F49;
L_E82F49:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E82F4A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82F5C;
    goto L_E82F58;
L_E82F58:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_E82F5C:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_E82F69:
    esp += 4; SPILL(); return;
}

void f_E82F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82F70:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_E82FD7;
    goto L_E82F7B;
L_E82F7B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_E82FB8;
    goto L_E82F84;
L_E82F84:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E82F85:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)edx));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E82FA5;
    goto L_E82F9F;
L_E82F9F:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_E82FA7;
L_E82FA5:
    edx = (uint32_t)(eax);
L_E82FA7:
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E82F85;
    goto L_E82FB7;
L_E82FB7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E82FB8:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82FCA;
    goto L_E82FC6;
L_E82FC6:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_E82FCA:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_E82FD7:
    esp += 4; SPILL(); return;
}

void f_E82FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E83064;
    goto L_E82FEF;
L_E82FEF:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_E83064;
    goto L_E82FF4;
L_E82FF4:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_E83064;
    goto L_E82FFA;
L_E82FFA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x78u)), ((uint16_t)ebx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_E83063;
    goto L_E8300D;
L_E8300D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x78u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x7Au)));
    if (f.zf) goto L_E83030;
    goto L_E83020;
L_E83020:
    ebx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0x7Cu; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(ebx + esi + 0x7Au), (uint16_t)(((uint16_t)edx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_E83034;
L_E83030:
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)(((uint16_t)edx)));
L_E83034:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (f.zf) goto L_E8304D;
    goto L_E8303E;
L_E8303E:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(edx + esi + 0x78u), (uint16_t)(((uint16_t)edi)));
    goto L_E83051;
L_E8304D:
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)edi)));
L_E83051:
    TS16((uint32_t)(eax + 0x7Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(eax + 0x78u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x12u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E83063:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E83064:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E83070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E830F6;
    goto L_E83083;
L_E83083:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_E830F6;
    goto L_E83088;
L_E83088:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_E830F6;
    goto L_E8308E;
L_E8308E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(eax + edx*8 + 0x4u)), ((uint16_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E830F6;
    goto L_E8309C;
L_E8309C:
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0x6u));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    if (f.zf) goto L_E830C5;
    goto L_E830B8;
L_E830B8:
    ebx = (uint32_t)(edi);
    TS16((uint32_t)(eax + ebx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_E830C9;
L_E830C5:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)ecx)));
L_E830C9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_E830DF;
    goto L_E830D3;
L_E830D3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(eax + ecx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
    goto L_E830E3;
L_E830DF:
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
L_E830E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E830F6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E83100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (f.zf) goto L_E83141;
    goto L_E8311B;
L_E8311B:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE83126u; SPILL(); f_E86FD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E83141;
    goto L_E8312F;
L_E8312F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8313Au; SPILL(); f_E896C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_E83141:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_E83152;
    goto L_E83144;
L_E83144:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8314Fu; SPILL(); f_E89910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E83152:
    (void)sub32(TL32((uint32_t)(0xE9D750u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E83164;
    goto L_E8315B;
L_E8315B:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E83172;
    goto L_E83164;
L_E83164:
    { uint32_t v_ = 0xE956A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A4u)); esp -= 4; M32(esp) = 0xE8316Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E83172:
    (void)sub32(TL32((uint32_t)(0xE9D750u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8318F;
    goto L_E8317B;
L_E8317B:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8318F;
    goto L_E83184;
L_E83184:
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E8318F:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E831A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E831A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE831B1u; SPILL(); f_E82FE0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + ebx + 0x7Au), (uint16_t)(((uint16_t)ecx)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E831DD;
    goto L_E831CC;
L_E831CC:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    edx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + ebx + 0x78u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_E831F2;
L_E831DD:
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x78u)));
    TS16((uint32_t)(eax + ebx + 0x78u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(ecx + ebx + 0x78u), (uint16_t)(((uint16_t)edi)));
L_E831F2:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E8320B;
    goto L_E831FC;
L_E831FC:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E8320B:
    ecx = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(ecx + ebx + 0x7Au), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E83230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE83241u; SPILL(); f_E83070(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_E8326B;
    goto L_E8325B;
L_E8325B:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_E8327D;
L_E8326B:
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_E8327D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_E83296;
    goto L_E83287;
L_E83287:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E83296:
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(edx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E83320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83320:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8333D;
    goto L_E83329;
L_E83329:
    esp -= 4; M32(esp) = 0xE8332Eu; SPILL(); f_E89B10(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8333D;
    goto L_E83334;
L_E83334:
    esp -= 4; M32(esp) = 0xE83339u; SPILL(); f_E89890(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_E8333D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_E83345;
    goto L_E83340;
L_E83340:
    goto L_E87090;
L_E83345:
    esp += 4; SPILL(); return;
L_E87090:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0xE9C238u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_E870B8;
    goto L_E8709A;
L_E8709A:
    TS32((uint32_t)(0xE9C22Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9C230u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9C234u), (uint32_t)(eax));
    TS8((uint32_t)(0xE9C238u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0xE9C23Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9C240u), (uint32_t)(eax));
L_E870B8:
    esp += 4; SPILL(); return;
}

void f_E83350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83350:
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xE956D4u));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x22u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x18u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x1Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x1Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x20u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x3Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x34u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x36u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x38u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x3Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x3Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_E833C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E833C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_E833FE;
    goto L_E833D1;
L_E833D1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x7Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0xE833E5u; SPILL(); f_E810A0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE833EDu; SPILL(); f_E82FE0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS16((uint32_t)(ecx + edi + 0x7Au), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E833FE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E83410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E83479;
    goto L_E83420;
L_E83420:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x28u));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    esp -= 4; M32(esp) = 0xE8343Au; SPILL(); f_E81F90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E8345C;
    goto L_E83443;
L_E83443:
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0xE8344Bu; SPILL(); f_E89590(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0xE83453u; SPILL(); f_E89510(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE83459u; SPILL(); f_E84EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E8345C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE83467u; SPILL(); f_E83070(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(edx + esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E83479:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E83480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0xE83492u; SPILL(); f_E82B90(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E834A3;
    goto L_E8349F;
L_E8349F:
    esi = (uint32_t)(eax);
    goto L_E834C0;
L_E834A3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0xE834B1u; SPILL(); f_E831A0(c); RELOAD();
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f));
    if (f.zf) goto L_E834C0;
    goto L_E834BB;
L_E834BB:
    esp -= 4; M32(esp) = 0xE834C0u; SPILL(); f_E81000(c); RELOAD();
L_E834C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE834D6u; SPILL(); f_E81C70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E834E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E834E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x28u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE834F2u; SPILL(); f_E82D20(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E83503;
    goto L_E834FF;
L_E834FF:
    ebx = (uint32_t)(eax);
    goto L_E83512;
L_E83503:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE83510u; SPILL(); f_E83230(c); RELOAD();
    ebx = (uint32_t)(esi);
L_E83512:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE83519u; SPILL(); f_E84EA0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E83561;
    goto L_E83522;
L_E83522:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xE955F0u));
    esp -= 4; M32(esp) = 0xE83536u; SPILL(); f_E89690(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0xE8353Eu; SPILL(); f_E894C0(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x34u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8354Bu; SPILL(); f_E84FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    goto L_E83563;
L_E83561:
    esi = (uint32_t)(logic32(0, &f));
L_E83563:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + edx), (uint32_t)(esi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx)));
    esp -= 4; M32(esp) = 0xE83587u; SPILL(); f_E81DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E835A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E835A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE835C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E836A0;
    goto L_E835CB;
L_E835CB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE835D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E836A0;
    goto L_E835DD;
L_E835DD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE835E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E836A0;
    goto L_E835EF;
L_E835EF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE835F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E836A0;
    goto L_E83601;
L_E83601:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2 + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edi = (uint32_t)(TL32((uint32_t)(ecx + edx*8)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8361Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8362Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE83636u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_E8364B;
    goto L_E8363D;
L_E8363D:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xE836D8u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xE836D0u)); goto L_dispatch; }
L_E8364B:
    (void)sub8(TL8((uint32_t)(esi + 0xE9BCF0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E8366A;
    goto L_E83654;
L_E83654:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95250u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A4u)); esp -= 4; M32(esp) = 0xE83660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(esi + 0xE9BCF0u), (uint8_t)((uint8_t)0x1u));
L_E8366A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E83697;
    goto L_E83671;
L_E83671:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(((uint16_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_E83680:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8368Bu; SPILL(); f_E8A070(c); RELOAD();
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_E83680;
    goto L_E83697;
L_E83697:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E836A0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE836ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE836BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE836C4u; SPILL(); f_E89EB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE835A0u: goto L_E835A0; case 0xE835CBu: goto L_E835CB; case 0xE835DDu: goto L_E835DD; case 0xE835EFu: goto L_E835EF; case 0xE83601u: goto L_E83601; case 0xE8363Du: goto L_E8363D; case 0xE8364Bu: goto L_E8364B; case 0xE83654u: goto L_E83654; case 0xE8366Au: goto L_E8366A; case 0xE83671u: goto L_E83671; case 0xE83680u: goto L_E83680; case 0xE83697u: goto L_E83697; case 0xE836A0u: goto L_E836A0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E836D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E836D8:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    SPILL(); rt_int3(c, 0xE836F6u);
    { SPILL(); rt_call(c, 0xE836F7u); return; }
}

void f_E83700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83700:
    esp += 4; SPILL(); return;
}

void f_E83710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E83710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE83734u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8380E;
    goto L_E8373D;
L_E8373D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE83746u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8380E;
    goto L_E8374F;
L_E8374F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE83758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8380E;
    goto L_E83761;
L_E83761:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8376Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8380E;
    goto L_E83773;
L_E83773:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8378Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8379Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE837A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_E837BD;
    goto L_E837AF;
L_E837AF:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xE83848u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE83840u)); goto L_dispatch; }
L_E837BD:
    (void)sub8(TL8((uint32_t)(esi + 0xE9BCF0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E837DC;
    goto L_E837C6;
L_E837C6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95250u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A4u)); esp -= 4; M32(esp) = 0xE837D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(esi + 0xE9BCF0u), (uint8_t)((uint8_t)0x1u));
L_E837DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E83835;
    goto L_E837E3;
L_E837E3:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_E837F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE837F8u; SPILL(); f_E8A070(c); RELOAD();
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    if (!f.zf) goto L_E837F0;
    goto L_E83805;
L_E83805:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E8380E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8381Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8382Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE83832u; SPILL(); f_E89EB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E83835:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE83710u: goto L_E83710; case 0xE8373Du: goto L_E8373D; case 0xE8374Fu: goto L_E8374F; case 0xE83761u: goto L_E83761; case 0xE83773u: goto L_E83773; case 0xE837AFu: goto L_E837AF; case 0xE837BDu: goto L_E837BD; case 0xE837C6u: goto L_E837C6; case 0xE837DCu: goto L_E837DC; case 0xE837E3u: goto L_E837E3; case 0xE837F0u: goto L_E837F0; case 0xE83805u: goto L_E83805; case 0xE8380Eu: goto L_E8380E; case 0xE83835u: goto L_E83835; default: SPILL(); rt_call(c, jt_); return; }
}


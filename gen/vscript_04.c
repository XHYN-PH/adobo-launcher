#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F3EC1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EC1C;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EC4D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EC4D;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EC62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EC62;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3ECBB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3ECBB;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3ED14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3ED14;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3ED6A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3ED6A;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EDD7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EDD7;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EDF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EDF5;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EE08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EE08;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EE14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EE14;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EE27(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EE27;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3EE8A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3EE8A;
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3F0CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F0CC:
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + ecx)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB0B0B0Bu, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)ecx)), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx))), &f));
    SPILL(); rt_int3(c, 0xF3F0F4u);
    { SPILL(); rt_call(c, 0xF3F0F5u); return; }
}

void f_F3F100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    { uint32_t t_ = TL32((uint32_t)(0xF83144u)); esp -= 4; M32(esp) = 0xF3F11Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x58u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3F137;
    goto L_F3F12D;
L_F3F12D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3F133u; SPILL(); f_F59730(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3F17A;
    goto L_F3F137;
L_F3F137:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F3F17A;
    goto L_F3F149;
L_F3F149:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_F3F17A;
    goto L_F3F158;
L_F3F158:
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xF8CA80u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83158u)); esp -= 4; M32(esp) = 0xF3F16Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3F17A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3F190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x160u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F3F21F;
    goto L_F3F1C7;
L_F3F1C7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3F1DEu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F205;
    goto L_F3F1F9;
L_F3F1F9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F205;
    goto L_F3F1FE;
L_F3F1FE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3F205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F205:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_F3F261;
    goto L_F3F20A;
L_F3F20A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    goto L_F3F263;
L_F3F21F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3F205;
    goto L_F3F229;
L_F3F229:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F3F205;
    goto L_F3F22F;
L_F3F22F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3F205;
    goto L_F3F238;
L_F3F238:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esp + 0x12Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3F24Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3F205;
    goto L_F3F251;
L_F3F251:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF3F25Cu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3F281;
L_F3F261:
    eax = (uint32_t)(logic32(0, &f));
L_F3F263:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CAB4u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0xF3F272u; SPILL(); f_F32F10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(eax + 0x5u));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF3F27Eu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3F281:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x16Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF3F297u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3F2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F2A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F3F33E;
    goto L_F3F2BD;
L_F3F2BD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3F2D4u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F2FB;
    goto L_F3F2EF;
L_F3F2EF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F2FB;
    goto L_F3F2F4;
L_F3F2F4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3F2FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F2FB:
    eax = (uint32_t)(logic32(0, &f));
L_F3F2FD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000008u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F336;
    goto L_F3F32A;
L_F3F32A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F336;
    goto L_F3F32F;
L_F3F32F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3F336u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F336:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3F33E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3F2FB;
    goto L_F3F348;
L_F3F348:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3F2FB;
    goto L_F3F34D;
L_F3F34D:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_F3F2FD;
}

void f_F3F360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x30u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_F3F383;
    goto L_F3F37A;
L_F3F37A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3F383:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x14u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(edx, (uint32_t)0xA000020u, &f);
    if (!f.zf) goto L_F3F403;
    goto L_F3F3BA;
L_F3F3BA:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    if (f.zf) goto L_F3F3D1;
    goto L_F3F3CE;
L_F3F3CE:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
L_F3F3D1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    esp -= 4; M32(esp) = 0xF3F3E3u; SPILL(); f_F67F50(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_F3F3FC;
    goto L_F3F3EE;
L_F3F3EE:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F3FC;
    goto L_F3F3F3;
L_F3F3F3:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3F3FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F3FC:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    goto L_F3F425;
L_F3F403:
    (void)sub32(edx, (uint32_t)0x8000040u, &f);
    if (!f.zf) goto L_F3F434;
    goto L_F3F40B;
L_F3F40B:
    (void)sub32(edi, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F3F434;
    goto L_F3F413;
L_F3F413:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3F423u; SPILL(); f_F3A190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
L_F3F425:
    if (f.zf) goto L_F3F434;
    goto L_F3F427;
L_F3F427:
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x8010000u, &f);
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)(f.zf);
L_F3F434:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(esp + 0x12u)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000008u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F46F;
    goto L_F3F463;
L_F3F463:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F46F;
    goto L_F3F468;
L_F3F468:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3F46Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F46F:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F489;
    goto L_F3F479;
L_F3F479:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F489;
    goto L_F3F482;
L_F3F482:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3F489u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F489:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3F4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_F3F4C5;
    goto L_F3F4BC;
L_F3F4BC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3F4C5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0xF8CDB8u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    if (f.zf) goto L_F3F500;
    goto L_F3F4FD;
L_F3F4FD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F3F500:
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    esp -= 4; M32(esp) = 0xF3F50Eu; SPILL(); f_F3A580(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3F56B;
    goto L_F3F512;
L_F3F512:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F3F520;
    goto L_F3F517;
L_F3F517:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3F520u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F520:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3F56B;
    goto L_F3F524;
L_F3F524:
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    esp -= 4; M32(esp) = 0xF3F52Du; SPILL(); f_F3A640(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3F53Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(TL32((uint32_t)(0xF83158u)));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3F561;
    goto L_F3F550;
L_F3F550:
    { uint32_t v_ = 0xF8C780u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF3F557u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_F3F550;
    goto L_F3F561;
L_F3F561:
    { uint32_t v_ = 0xF8C7A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF3F568u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3F56B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3F58A;
    goto L_F3F578;
L_F3F578:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ecx));
L_F3F580:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & ecx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3F580;
    goto L_F3F58A;
L_F3F58A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3F5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(eax + 0x30u)), &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F5E2;
    goto L_F3F5DD;
L_F3F5DD:
    edx = (uint32_t)(esi);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3F5E2:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F5F7;
    goto L_F3F5EB;
L_F3F5EB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F5F7;
    goto L_F3F5F0;
L_F3F5F0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3F5F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F5F7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3F606u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3F6A7;
    goto L_F3F614;
L_F3F614:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3F620u; SPILL(); f_F49000(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFE8u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3F645u; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3F6A4;
    goto L_F3F649;
L_F3F649:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F67D;
    goto L_F3F671;
L_F3F671:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F67D;
    goto L_F3F676;
L_F3F676:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3F67Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F67D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
L_F3F680:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3F687u; SPILL(); f_F4A490(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xF8C414u)));
    edx = (uint32_t)(TL32((uint32_t)(0xF8C418u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3F6A4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_F3F6A7:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3F6B8u; SPILL(); f_F493D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (f.sf) goto L_F3F680;
    goto L_F3F6C2;
L_F3F6C2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F700;
    goto L_F3F6E1;
L_F3F6E1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF3F6FDu; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3F700:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3F70Bu; SPILL(); f_F4A2E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3F718u; SPILL(); f_F4A530(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3F74F;
    goto L_F3F743;
L_F3F743:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3F74F;
    goto L_F3F748;
L_F3F748:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3F74Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3F74F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3F770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3F770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x9Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x98u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x3Fu, &f);
    if ((!f.cf && !f.zf)) goto L_F3FE11;
    goto L_F3F7AD;
L_F3F7AD:
    M8((uint32_t)(esp + 0x60u)) = (uint8_t)((uint8_t)0x2Eu);
    eax = (uint32_t)((uint32_t)(esp + 0x61u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3F80D;
    goto L_F3F7BA;
L_F3F7BA:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_F3F7C0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub32(edx, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3F803;
    goto L_F3F7C8;
L_F3F7C8:
    edx = (uint32_t)(TL8((uint32_t)(edx + 0xF3FE50u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3FE28u)); goto L_dispatch; }
L_F3F7D6:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x73u));
    goto L_F3F806;
L_F3F7DB:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x6Eu));
    goto L_F3F806;
L_F3F7E0:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x4Eu));
    goto L_F3F806;
L_F3F7E5:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x62u));
    goto L_F3F806;
L_F3F7EA:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x78u));
    goto L_F3F806;
L_F3F7EF:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x2Eu));
    goto L_F3F806;
L_F3F7F4:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x68u));
    goto L_F3F806;
L_F3F7F9:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x6Bu));
    goto L_F3F806;
L_F3F7FE:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x56u));
    goto L_F3F806;
L_F3F803:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_F3F806:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_F3F7C0;
    goto L_F3F80D;
L_F3F80D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3F81Cu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF3F827u; SPILL(); f_F491D0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF3E5C0u);
    esp -= 4; M32(esp) = 0xF3F838u; SPILL(); f_F49810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF3F85Cu; SPILL(); f_F49920(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x64u));
    esp -= 4; M32(esp) = 0xF3F86Du; SPILL(); f_F499C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3F87Du; SPILL(); f_F4A530(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3FE11;
    goto L_F3F88A;
L_F3F88A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F3F89C;
    goto L_F3F893;
L_F3F893:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x40u, &f);
    if (f.zf) goto L_F3FE11;
    goto L_F3F89C;
L_F3F89C:
    eax = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ecx);
    M8((uint32_t)(esp + 0x44u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(ecx);
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F3F8EC;
    goto L_F3F8C1;
L_F3F8C1:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_F3F8C8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F3F8C8;
    goto L_F3F8CF;
L_F3F8CF:
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3F8DCu; SPILL(); f_F41040(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CAC8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3F8ECu; SPILL(); f_F41040(c); RELOAD();
L_F3F8EC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_F3F8F3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F3F8F3;
    goto L_F3F8FA;
L_F3F8FA:
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3F907u; SPILL(); f_F41040(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esp -= 4; M32(esp) = 0xF3F90Fu; SPILL(); f_F3A3E0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_F3F914:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F3F914;
    goto L_F3F91B;
L_F3F91B:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0xF3F928u; SPILL(); f_F41040(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F3F940;
    goto L_F3F936;
L_F3F936:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3F940u; SPILL(); f_F819B9(c); RELOAD();
L_F3F940:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3F94Cu; SPILL(); f_F41110(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x10u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3F981;
    goto L_F3F955;
L_F3F955:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), ecx, &f);
    if (!f.cf) goto L_F3F963;
    goto L_F3F95F;
L_F3F95F:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3F963:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x20u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), ecx, &f);
    if (!f.cf) goto L_F3F97D;
    goto L_F3F979;
L_F3F979:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3F97D:
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_F3F981:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esp + 0x34u));
    esp -= 4; M32(esp) = 0xF3F993u; SPILL(); f_F40FA0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F3F9AB;
    goto L_F3F9A1;
L_F3F9A1:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3F9ABu; SPILL(); f_F819B9(c); RELOAD();
L_F3F9AB:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3F9B7u; SPILL(); f_F41110(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3F9EC;
    goto L_F3F9BB;
L_F3F9BB:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), ecx, &f);
    if (!f.cf) goto L_F3F9CE;
    goto L_F3F9CA;
L_F3F9CA:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3F9CE:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x28u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), ecx, &f);
    if (!f.cf) goto L_F3F9E8;
    goto L_F3F9E4;
L_F3F9E4:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3F9E8:
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_F3F9EC:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3FAAE;
    goto L_F3F9F7;
L_F3F9F7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3FA0B;
    goto L_F3F9FB;
L_F3F9FB:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9E8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0xF3FA0Bu; SPILL(); f_F41040(c); RELOAD();
L_F3FA0B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if ((!f.cf && !f.zf)) goto L_F3FA7F;
    goto L_F3FA16;
L_F3FA16:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xF3FEB0u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF3FE78u)); goto L_dispatch; }
L_F3FA24:
    ecx = (uint32_t)((uint32_t)0xF8C720u);
    goto L_F3FA84;
L_F3FA2B:
    ecx = (uint32_t)((uint32_t)0xF8C730u);
    goto L_F3FA84;
L_F3FA32:
    ecx = (uint32_t)((uint32_t)0xF8C738u);
    goto L_F3FA84;
L_F3FA39:
    ecx = (uint32_t)((uint32_t)0xF8C728u);
    goto L_F3FA84;
L_F3FA40:
    ecx = (uint32_t)((uint32_t)0xF8C750u);
    goto L_F3FA84;
L_F3FA47:
    ecx = (uint32_t)((uint32_t)0xF8C58Cu);
    goto L_F3FA84;
L_F3FA4E:
    ecx = (uint32_t)((uint32_t)0xF8C3F0u);
    goto L_F3FA84;
L_F3FA55:
    ecx = (uint32_t)((uint32_t)0xF8C404u);
    goto L_F3FA84;
L_F3FA5C:
    ecx = (uint32_t)((uint32_t)0xF8C3F8u);
    goto L_F3FA84;
L_F3FA63:
    ecx = (uint32_t)((uint32_t)0xF8C758u);
    goto L_F3FA84;
L_F3FA6A:
    ecx = (uint32_t)((uint32_t)0xF8C75Cu);
    goto L_F3FA84;
L_F3FA71:
    ecx = (uint32_t)((uint32_t)0xF8C764u);
    goto L_F3FA84;
L_F3FA78:
    ecx = (uint32_t)((uint32_t)0xF8C76Cu);
    goto L_F3FA84;
L_F3FA7F:
    ecx = (uint32_t)((uint32_t)0xF8C774u);
L_F3FA84:
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F3FA90:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F3FA90;
    goto L_F3FA97;
L_F3FA97:
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0xF3FAA4u; SPILL(); f_F41040(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_F3F9F7;
    goto L_F3FAAE;
L_F3FAAE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_F3FAC6;
    goto L_F3FABC;
L_F3FABC:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3FAC6u; SPILL(); f_F819B9(c); RELOAD();
L_F3FAC6:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if ((f.cf || f.zf)) goto L_F3FAD8;
    goto L_F3FACE;
L_F3FACE:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3FAD8u; SPILL(); f_F819B9(c); RELOAD();
L_F3FAD8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_F3FD18;
    goto L_F3FAE4;
L_F3FAE4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3FAF0u; SPILL(); f_F41160(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F3FB24;
    goto L_F3FAFC;
L_F3FAFC:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    if (!f.cf) goto L_F3FB09;
    goto L_F3FB05;
L_F3FB05:
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3FB09:
    TS8((uint32_t)(ecx + eax), (uint8_t)((uint8_t)0x29u));
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x10u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    if (!f.cf) goto L_F3FB20;
    goto L_F3FB1C;
L_F3FB1C:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3FB20:
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_F3FB24:
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CACCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xF3FB3Du; SPILL(); f_F3B9C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    if (f.zf) goto L_F3FB52;
    goto L_F3FB4F;
L_F3FB4F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F3FB52:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3FB73;
    goto L_F3FB70;
L_F3FB70:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F3FB73:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FB87;
    goto L_F3FB7B;
L_F3FB7B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3FB87;
    goto L_F3FB80;
L_F3FB80:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FB87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FB87:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3FB99;
    goto L_F3FB8B;
L_F3FB8B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F3FB99;
    goto L_F3FB90;
L_F3FB90:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FB99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FB99:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FBCC;
    goto L_F3FBC7;
L_F3FBC7:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3FBCC:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FBE0;
    goto L_F3FBD4;
L_F3FBD4:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3FBE0;
    goto L_F3FBD9;
L_F3FBD9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3FBE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FBE0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    if (f.zf) goto L_F3FBF8;
    goto L_F3FBF5;
L_F3FBF5:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F3FBF8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3FC19;
    goto L_F3FC16;
L_F3FC16:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F3FC19:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FC2D;
    goto L_F3FC21;
L_F3FC21:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3FC2D;
    goto L_F3FC26;
L_F3FC26:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FC2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FC2D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3FC3F;
    goto L_F3FC31;
L_F3FC31:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F3FC3F;
    goto L_F3FC36;
L_F3FC36:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FC3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FC3F:
    (void)sub32(M32((uint32_t)(esp + 0x58u)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    if (!f.cf) goto L_F3FC4E;
    goto L_F3FC4A;
L_F3FC4A:
    ecx = (uint32_t)((uint32_t)(esp + 0x44u));
L_F3FC4E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3FC5Fu; SPILL(); f_F49000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x10u, &f);
    if (!f.cf) goto L_F3FC71;
    goto L_F3FC6D;
L_F3FC6D:
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3FC71:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF3FC7Eu; SPILL(); f_F49000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3FC92u; SPILL(); f_F49000(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*8 + 0xFFFFFFD0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF3FCC5u; SPILL(); f_F6EEB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3FD39;
    goto L_F3FCC9;
L_F3FCC9:
    (void)sub32(TL32((uint32_t)(esi + 0xA0u)), edi, &f);
    if (!f.zf) goto L_F3FD77;
    goto L_F3FCD5;
L_F3FCD5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_F3FCE0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FD10;
    goto L_F3FD04;
L_F3FD04:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3FD10;
    goto L_F3FD09;
L_F3FD09:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FD10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FD10:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(esp + 0xCu)), &f));
    if (!f.zf) goto L_F3FCE0;
    goto L_F3FD16;
L_F3FD16:
    goto L_F3FD77;
L_F3FD18:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F3FAFC;
    goto L_F3FD20;
L_F3FD20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_F3FD31;
    goto L_F3FD2D;
L_F3FD2D:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
L_F3FD31:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_F3FB24;
L_F3FD39:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x5u);
L_F3FD41:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FD71;
    goto L_F3FD65;
L_F3FD65:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3FD71;
    goto L_F3FD6A;
L_F3FD6A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FD71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FD71:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(esp + 0xCu)), &f));
    if (!f.zf) goto L_F3FD41;
    goto L_F3FD77;
L_F3FD77:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FD95;
    goto L_F3FD81;
L_F3FD81:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F3FD95;
    goto L_F3FD8A;
L_F3FD8A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FD95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FD95:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3FDC8;
    goto L_F3FDBC;
L_F3FDBC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3FDC8;
    goto L_F3FDC1;
L_F3FDC1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FDC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FDC8:
    esi = (uint32_t)((uint32_t)0x10u);
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), esi, &f);
    if (f.cf) goto L_F3FDE7;
    goto L_F3FDD3;
L_F3FDD3:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3FDE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FDE7:
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edi);
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(esp + 0x58u)), esi, &f);
    if (f.cf) goto L_F3FE11;
    goto L_F3FDFE;
L_F3FDFE:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3FE11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3FE11:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xA4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3FE22u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3F770u: goto L_F3F770; case 0xF3F7ADu: goto L_F3F7AD; case 0xF3F7BAu: goto L_F3F7BA; case 0xF3F7C0u: goto L_F3F7C0; case 0xF3F7C8u: goto L_F3F7C8; case 0xF3F7D6u: goto L_F3F7D6; case 0xF3F7DBu: goto L_F3F7DB; case 0xF3F7E0u: goto L_F3F7E0; case 0xF3F7E5u: goto L_F3F7E5; case 0xF3F7EAu: goto L_F3F7EA; case 0xF3F7EFu: goto L_F3F7EF; case 0xF3F7F4u: goto L_F3F7F4; case 0xF3F7F9u: goto L_F3F7F9; case 0xF3F7FEu: goto L_F3F7FE; case 0xF3F803u: goto L_F3F803; case 0xF3F806u: goto L_F3F806; case 0xF3F80Du: goto L_F3F80D; case 0xF3F88Au: goto L_F3F88A; case 0xF3F893u: goto L_F3F893; case 0xF3F89Cu: goto L_F3F89C; case 0xF3F8C1u: goto L_F3F8C1; case 0xF3F8C8u: goto L_F3F8C8; case 0xF3F8CFu: goto L_F3F8CF; case 0xF3F8ECu: goto L_F3F8EC; case 0xF3F8F3u: goto L_F3F8F3; case 0xF3F8FAu: goto L_F3F8FA; case 0xF3F914u: goto L_F3F914; case 0xF3F91Bu: goto L_F3F91B; case 0xF3F936u: goto L_F3F936; case 0xF3F940u: goto L_F3F940; case 0xF3F955u: goto L_F3F955; case 0xF3F95Fu: goto L_F3F95F; case 0xF3F963u: goto L_F3F963; case 0xF3F979u: goto L_F3F979; case 0xF3F97Du: goto L_F3F97D; case 0xF3F981u: goto L_F3F981; case 0xF3F9A1u: goto L_F3F9A1; case 0xF3F9ABu: goto L_F3F9AB; case 0xF3F9BBu: goto L_F3F9BB; case 0xF3F9CAu: goto L_F3F9CA; case 0xF3F9CEu: goto L_F3F9CE; case 0xF3F9E4u: goto L_F3F9E4; case 0xF3F9E8u: goto L_F3F9E8; case 0xF3F9ECu: goto L_F3F9EC; case 0xF3F9F7u: goto L_F3F9F7; case 0xF3F9FBu: goto L_F3F9FB; case 0xF3FA0Bu: goto L_F3FA0B; case 0xF3FA16u: goto L_F3FA16; case 0xF3FA24u: goto L_F3FA24; case 0xF3FA2Bu: goto L_F3FA2B; case 0xF3FA32u: goto L_F3FA32; case 0xF3FA39u: goto L_F3FA39; case 0xF3FA40u: goto L_F3FA40; case 0xF3FA47u: goto L_F3FA47; case 0xF3FA4Eu: goto L_F3FA4E; case 0xF3FA55u: goto L_F3FA55; case 0xF3FA5Cu: goto L_F3FA5C; case 0xF3FA63u: goto L_F3FA63; case 0xF3FA6Au: goto L_F3FA6A; case 0xF3FA71u: goto L_F3FA71; case 0xF3FA78u: goto L_F3FA78; case 0xF3FA7Fu: goto L_F3FA7F; case 0xF3FA84u: goto L_F3FA84; case 0xF3FA90u: goto L_F3FA90; case 0xF3FA97u: goto L_F3FA97; case 0xF3FAAEu: goto L_F3FAAE; case 0xF3FABCu: goto L_F3FABC; case 0xF3FAC6u: goto L_F3FAC6; case 0xF3FACEu: goto L_F3FACE; case 0xF3FAD8u: goto L_F3FAD8; case 0xF3FAE4u: goto L_F3FAE4; case 0xF3FAFCu: goto L_F3FAFC; case 0xF3FB05u: goto L_F3FB05; case 0xF3FB09u: goto L_F3FB09; case 0xF3FB1Cu: goto L_F3FB1C; case 0xF3FB20u: goto L_F3FB20; case 0xF3FB24u: goto L_F3FB24; case 0xF3FB4Fu: goto L_F3FB4F; case 0xF3FB52u: goto L_F3FB52; case 0xF3FB70u: goto L_F3FB70; case 0xF3FB73u: goto L_F3FB73; case 0xF3FB7Bu: goto L_F3FB7B; case 0xF3FB80u: goto L_F3FB80; case 0xF3FB87u: goto L_F3FB87; case 0xF3FB8Bu: goto L_F3FB8B; case 0xF3FB90u: goto L_F3FB90; case 0xF3FB99u: goto L_F3FB99; case 0xF3FBC7u: goto L_F3FBC7; case 0xF3FBCCu: goto L_F3FBCC; case 0xF3FBD4u: goto L_F3FBD4; case 0xF3FBD9u: goto L_F3FBD9; case 0xF3FBE0u: goto L_F3FBE0; case 0xF3FBF5u: goto L_F3FBF5; case 0xF3FBF8u: goto L_F3FBF8; case 0xF3FC16u: goto L_F3FC16; case 0xF3FC19u: goto L_F3FC19; case 0xF3FC21u: goto L_F3FC21; case 0xF3FC26u: goto L_F3FC26; case 0xF3FC2Du: goto L_F3FC2D; case 0xF3FC31u: goto L_F3FC31; case 0xF3FC36u: goto L_F3FC36; case 0xF3FC3Fu: goto L_F3FC3F; case 0xF3FC4Au: goto L_F3FC4A; case 0xF3FC4Eu: goto L_F3FC4E; case 0xF3FC6Du: goto L_F3FC6D; case 0xF3FC71u: goto L_F3FC71; case 0xF3FCC9u: goto L_F3FCC9; case 0xF3FCD5u: goto L_F3FCD5; case 0xF3FCE0u: goto L_F3FCE0; case 0xF3FD04u: goto L_F3FD04; case 0xF3FD09u: goto L_F3FD09; case 0xF3FD10u: goto L_F3FD10; case 0xF3FD16u: goto L_F3FD16; case 0xF3FD18u: goto L_F3FD18; case 0xF3FD20u: goto L_F3FD20; case 0xF3FD2Du: goto L_F3FD2D; case 0xF3FD31u: goto L_F3FD31; case 0xF3FD39u: goto L_F3FD39; case 0xF3FD41u: goto L_F3FD41; case 0xF3FD65u: goto L_F3FD65; case 0xF3FD6Au: goto L_F3FD6A; case 0xF3FD71u: goto L_F3FD71; case 0xF3FD77u: goto L_F3FD77; case 0xF3FD81u: goto L_F3FD81; case 0xF3FD8Au: goto L_F3FD8A; case 0xF3FD95u: goto L_F3FD95; case 0xF3FDBCu: goto L_F3FDBC; case 0xF3FDC1u: goto L_F3FDC1; case 0xF3FDC8u: goto L_F3FDC8; case 0xF3FDD3u: goto L_F3FDD3; case 0xF3FDE7u: goto L_F3FDE7; case 0xF3FDFEu: goto L_F3FDFE; case 0xF3FE11u: goto L_F3FE11; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3FEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3FEB0:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x5040302u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D06u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D07u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x90D0D08u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(0xD0D0D0Du))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xCCCC0C0Bu), &f));
    SPILL(); rt_int3(c, 0xF3FEDBu);
    { SPILL(); rt_call(c, 0xF3FEDCu); return; }
}

void f_F3FEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3FEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if ((!f.cf && !f.zf)) goto L_F4015E;
    goto L_F3FEFB;
L_F3FEFB:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF4019Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF40168u)); goto L_dispatch; }
L_F3FF09:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3FF22;
    goto L_F3FF0F;
L_F3FF0F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp -= 4; M32(esp) = 0xF3FF1Bu; SPILL(); f_F49180(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3FF22:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF3FF31u; SPILL(); f_F49180(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3FF38:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3FF40u; SPILL(); f_F702A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3FF4Eu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3FF58:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3FF68u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0xF3FF73u; SPILL(); f_F4B9A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FF83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3FF95;
    goto L_F3FF87;
L_F3FF87:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    goto L_F3FF97;
L_F3FF95:
    eax = (uint32_t)(logic32(0, &f));
L_F3FF97:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3FFA3u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
L_F3FFA8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3FFB6u; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF3FFBEu; SPILL(); f_F6F4B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3FFC5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3FFD5u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0xF3FFE0u; SPILL(); f_F4B9A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3FFF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F40008;
    goto L_F3FFF4;
L_F3FFF4:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_F4000A;
L_F40008:
    eax = (uint32_t)(logic32(0, &f));
L_F4000A:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF40016u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3FFA8;
L_F4001D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4002Du; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0xF40038u; SPILL(); f_F4B9A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40049u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F40061;
    goto L_F4004D;
L_F4004D:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_F40063;
L_F40061:
    eax = (uint32_t)(logic32(0, &f));
L_F40063:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4006Fu; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3FFA8;
L_F40079:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40089u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0xF40094u; SPILL(); f_F4B9A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF400A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F400C3;
    goto L_F400A9;
L_F400A9:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_F400C5;
L_F400C3:
    eax = (uint32_t)(logic32(0, &f));
L_F400C5:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF400D1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
    goto L_F3FFA8;
L_F400DB:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF400E6u; SPILL(); f_F490B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F400F0:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF400FAu; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F40101:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF4010Du; SPILL(); f_F49130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F40117:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)ecx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    M8((uint32_t)(ebp + 0x9u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF4012Du; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F40137:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F40156;
    goto L_F4013D;
L_F4013D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4014Cu; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F40156:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF4015Eu; SPILL(); f_F48FC0(c); RELOAD();
L_F4015E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3FEE0u: goto L_F3FEE0; case 0xF3FEFBu: goto L_F3FEFB; case 0xF3FF09u: goto L_F3FF09; case 0xF3FF0Fu: goto L_F3FF0F; case 0xF3FF22u: goto L_F3FF22; case 0xF3FF38u: goto L_F3FF38; case 0xF3FF58u: goto L_F3FF58; case 0xF3FF87u: goto L_F3FF87; case 0xF3FF95u: goto L_F3FF95; case 0xF3FF97u: goto L_F3FF97; case 0xF3FFA8u: goto L_F3FFA8; case 0xF3FFC5u: goto L_F3FFC5; case 0xF3FFF4u: goto L_F3FFF4; case 0xF40008u: goto L_F40008; case 0xF4000Au: goto L_F4000A; case 0xF4001Du: goto L_F4001D; case 0xF4004Du: goto L_F4004D; case 0xF40061u: goto L_F40061; case 0xF40063u: goto L_F40063; case 0xF40079u: goto L_F40079; case 0xF400A9u: goto L_F400A9; case 0xF400C3u: goto L_F400C3; case 0xF400C5u: goto L_F400C5; case 0xF400DBu: goto L_F400DB; case 0xF400F0u: goto L_F400F0; case 0xF40101u: goto L_F40101; case 0xF40117u: goto L_F40117; case 0xF40137u: goto L_F40137; case 0xF4013Du: goto L_F4013D; case 0xF40156u: goto L_F40156; case 0xF4015Eu: goto L_F4015E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F4019C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4019C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0xC0C060Cu)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    M8((uint32_t)(esp + ecx)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(esp + ecx)) | ((uint8_t)ecx)), &f));
    TS32((uint32_t)(edx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx)) | ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x4u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x4u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    SPILL(); rt_int3(c, 0xF401C5u);
    { SPILL(); rt_call(c, 0xF401C6u); return; }
}

void f_F401D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F401D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F401FE;
    goto L_F401E4;
L_F401E4:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF401F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F401FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F402A7;
    goto L_F40219;
L_F40219:
    if (f.zf) goto L_F4026F;
    goto L_F4021B;
L_F4021B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40000u, &f));
    if (f.zf) goto L_F40259;
    goto L_F40222;
L_F40222:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFC0001u, &f));
    if (f.zf) goto L_F4024A;
    goto L_F40229;
L_F40229:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
    if (!f.zf) goto L_F4044A;
    goto L_F40232;
L_F40232:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40241u; SPILL(); f_F40E90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4024A:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F40259:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0xF40266u; SPILL(); f_F40F30(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4026F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F4028D;
    goto L_F40275;
L_F40275:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40284u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F4028D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x5u);
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F402A7:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (f.zf) goto L_F404BA;
    goto L_F402B2;
L_F402B2:
    (void)sub32(eax, (uint32_t)0x8000010u, &f);
    if (f.zf) goto L_F40479;
    goto L_F402BD;
L_F402BD:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F4044A;
    goto L_F402C8;
L_F402C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF402D4u; SPILL(); f_F4B000(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF402E5u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F40345;
    goto L_F402EC;
L_F402EC:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF402F3u; SPILL(); f_F4A4F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    edx = (uint32_t)((uint32_t)0x3u);
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4030Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4030C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F40333;
    goto L_F40310;
L_F40310:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) | (uint16_t)0x1u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F40333:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) | (uint16_t)0x1u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F40345:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF40356u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F403AA;
    goto L_F4035D;
L_F4035D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF40364u; SPILL(); f_F4A4F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    edx = (uint32_t)((uint32_t)0x4u);
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4037Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F40333;
    goto L_F40381;
L_F40381:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) | (uint16_t)0x1u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F403AA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF403BBu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F40407;
    goto L_F403C2;
L_F403C2:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF403C9u; SPILL(); f_F4A4F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    edx = (uint32_t)((uint32_t)0x1Cu);
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF403E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F40333;
    goto L_F403EA;
L_F403EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) | (uint16_t)0x1u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F40407:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF40418u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F40445;
    goto L_F40421;
L_F40421:
    esp -= 4; M32(esp) = 0xF40426u; SPILL(); f_F4A4F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)((uint32_t)0x28u);
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40440u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F4030C;
L_F40445:
    esp -= 4; M32(esp) = 0xF4044Au; SPILL(); f_F4A4F0(c); RELOAD();
L_F4044A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    edx = (uint32_t)((uint32_t)0x20u);
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40463u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F40479:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)((uint32_t)0x1Fu);
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF404A9u; SPILL(); f_F75120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) | (uint16_t)0x1u), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F404BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F404D9;
    goto L_F404C0;
L_F404C0:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF404D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)ecx)), &f)));
L_F404D9:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)edx)));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F40500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40500:
    esp += 8; SPILL(); return;
}

void f_F40510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0xF8C71Au);
    if ((f.zf || f.sf != f.of)) goto L_F40527;
    goto L_F40521;
L_F40521:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
L_F40527:
    { uint32_t v_ = 0xF8CAECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40532u; SPILL(); f_F70320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F405A7;
    goto L_F40539;
L_F40539:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_F40577;
    goto L_F40540;
L_F40540:
    eax = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8315Cu)); esp -= 4; M32(esp) = 0xF4054Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F405DD;
    goto L_F40559;
L_F40559:
    ecx = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    { uint32_t v_ = 0xF8CAFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8314Cu)); esp -= 4; M32(esp) = 0xF4056Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F40577:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F40591;
    goto L_F4057C;
L_F4057C:
    esi = (uint32_t)((uint32_t)0xF8C71Au);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40587u; SPILL(); f_F7307D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F40591:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x410u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4059Du; SPILL(); f_F7307D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F405A7:
    edx = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8315Cu)); esp -= 4; M32(esp) = 0xF405B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F405DD;
    goto L_F405BD;
L_F405BD:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF405C6u; SPILL(); f_F3A1F0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    { uint32_t v_ = 0xF8CB2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8314Cu)); esp -= 4; M32(esp) = 0xF405DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_F405DD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F405F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F405F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF4060Au; SPILL(); f_F72A00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF40622u; SPILL(); f_F4B000(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4062Du; SPILL(); f_F49000(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40650u; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    if (!f.zf) goto L_F40686;
    goto L_F40657;
L_F40657:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F406BD;
    goto L_F40678;
L_F40678:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F406BD;
    goto L_F4067D;
L_F4067D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40684u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F406BD;
L_F40686:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F406B4;
    goto L_F406A8;
L_F406A8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F406B4;
    goto L_F406AD;
L_F406AD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF406B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F406B4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF406BAu; SPILL(); f_F4AA00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F406BD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F406ED;
    goto L_F406E1;
L_F406E1:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F406ED;
    goto L_F406E6;
L_F406E6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF406EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F406ED:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF406F8u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4072C;
    goto L_F40720;
L_F40720:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4072C;
    goto L_F40725;
L_F40725:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4072Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4072C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edi = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFE8u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4074Du; SPILL(); f_F6E0C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4075B;
    goto L_F40751;
L_F40751:
    eax = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0xF4075Bu; SPILL(); f_F6F580(c); RELOAD();
L_F4075B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4078B;
    goto L_F4077F;
L_F4077F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4078B;
    goto L_F40784;
L_F40784:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4078Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4078B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x12u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F407A2;
    goto L_F40793;
L_F40793:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F407A2;
    goto L_F4079A;
L_F4079A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF407A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F407A2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F407BD;
    goto L_F407AE;
L_F407AE:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0xF407BDu; SPILL(); f_F67290(c); RELOAD();
L_F407BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F407D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F407D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0x10u)), (uint32_t)0x800u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    if (f.zf) goto L_F40880;
    goto L_F407FD;
L_F407FD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40804u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    eax = (uint32_t)((uint32_t)0x800u);
    esp -= 4; M32(esp) = 0xF4081Cu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40827u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F40838;
    goto L_F4082F;
L_F4082F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40838u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40838:
    { uint32_t v_ = 0xF8CB50u; esp -= 4; M32(esp) = v_; }
L_F4083D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4084Fu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F40876;
    goto L_F4086A;
L_F4086A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F40876;
    goto L_F4086F;
L_F4086F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40876u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40876:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F40880:
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    if (f.zf) goto L_F408D6;
    goto L_F40891;
L_F40891:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40898u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF408B0u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF408BBu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F408CC;
    goto L_F408C3;
L_F408C3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF408CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F408CC:
    { uint32_t v_ = 0xF8CB90u; esp -= 4; M32(esp) = v_; }
    goto L_F4083D;
L_F408D6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    M16((uint32_t)(esp + 0x30u)) = (uint16_t)(((uint16_t)edx));
    M16((uint32_t)(esp + 0x32u)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edi, &f);
    if (!f.zf) goto L_F40935;
    goto L_F408FA;
L_F408FA:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M16((uint32_t)(esp + 0x22u)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x1Fu);
    M16((uint32_t)(esp + 0x20u)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4092Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F4093A;
    goto L_F40935;
L_F40935:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_F4093A:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x10u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_F4094D;
    goto L_F40940;
L_F40940:
    esi = (uint32_t)((uint32_t)(esp + 0x18u));
    esp -= 4; M32(esp) = 0xF40949u; SPILL(); f_F40C70(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F4094D:
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F40970;
    goto L_F40954;
L_F40954:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF4095Eu; SPILL(); f_F3FEE0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF40967u; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F40970:
    ecx = (uint32_t)((uint32_t)0xF8CBD0u);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4097Cu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x28u));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF40987u; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F40990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(esp + 0x8u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) | (uint8_t)0x1u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x30u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF409D3u; SPILL(); f_F4B000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF409DFu; SPILL(); f_F49000(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40A01u; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F40A61;
    goto L_F40A05;
L_F40A05:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F40A39;
    goto L_F40A2D;
L_F40A2D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F40A39;
    goto L_F40A32;
L_F40A32:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40A39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40A39:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x14u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40A56;
    goto L_F40A40;
L_F40A40:
    ecx = (uint32_t)((uint32_t)(ebx + ebx));
L_F40A43:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x30u)), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F40A56;
    goto L_F40A4F;
L_F40A4F:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40A56u; SPILL(); f_F4A490(c); RELOAD();
L_F40A56:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F40A61:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40A71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F40AD1;
    goto L_F40A77;
L_F40A77:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF40A9Au; SPILL(); f_F729B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(ebx + 0x12u), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    if (f.zf) goto L_F40AD3;
    goto L_F40AAC;
L_F40AAC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40ACCu; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
    goto L_F40AD3;
L_F40AD1:
    ebx = (uint32_t)(logic32(0, &f));
L_F40AD3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40AD9u; SPILL(); f_F49290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8C3C8u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40AECu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x800u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F40B20;
    goto L_F40B14;
L_F40B14:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F40B20;
    goto L_F40B19;
L_F40B19:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40B20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40B20:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF407D0u);
    esp -= 4; M32(esp) = 0xF40B2Cu; SPILL(); f_F49810(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40B3Bu; SPILL(); f_F4A530(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F40B6E;
    goto L_F40B3F;
L_F40B3F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F40B58;
    goto L_F40B43;
L_F40B43:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40B49u; SPILL(); f_F405F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40B58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40B58:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x14u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40A56;
    goto L_F40B63;
L_F40B63:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    goto L_F40A43;
L_F40B6E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8CBE8u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40B7Bu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x800u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F40BAF;
    goto L_F40BA3;
L_F40BA3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F40BAF;
    goto L_F40BA8;
L_F40BA8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40BAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40BAF:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40BBBu; SPILL(); f_F4A530(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F40B3F;
    goto L_F40BBF;
L_F40BBF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40BC5u; SPILL(); f_F4AA00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_F40BD0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F40C04;
    goto L_F40BF8;
L_F40BF8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F40C04;
    goto L_F40BFD;
L_F40BFD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40C04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40C04:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F40BD0;
    goto L_F40C07;
L_F40C07:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x14u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40C27;
    goto L_F40C0E;
L_F40C0E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x30u)), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F40C27;
    goto L_F40C20;
L_F40C20:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF40C27u; SPILL(); f_F4A490(c); RELOAD();
L_F40C27:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F40C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F40C60;
    goto L_F40C4B;
L_F40C4B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40C51u; SPILL(); f_F405F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF40C60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F40C60:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40C70:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40C90;
    goto L_F40C76;
L_F40C76:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40C87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40C90:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    esp += 4; SPILL(); return;
}

void f_F40CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40CD3;
    goto L_F40CB9;
L_F40CB9:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40CCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40CD3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x28u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40D23;
    goto L_F40D09;
L_F40D09:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40D1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40D23:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x1Cu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40D73;
    goto L_F40D59;
L_F40D59:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40D6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40D73:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x3u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40DC3;
    goto L_F40DA9;
L_F40DA9:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40DBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40DC3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40E13;
    goto L_F40DF9;
L_F40DF9:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40E0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40E13:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x1Fu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40E63;
    goto L_F40E49;
L_F40E49:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40E5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40E63:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40EB3;
    goto L_F40E99;
L_F40E99:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40EAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40EB3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40F03;
    goto L_F40EE9;
L_F40EE9:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40EFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40F03:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x20u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F40F53;
    goto L_F40F39;
L_F40F39:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF40F4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F40F53:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xDu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F40F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40F80:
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

void f_F40FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F40FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_F40FBE;
    goto L_F40FB4;
L_F40FB4:
    { uint32_t v_ = 0xF8CC04u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40FBEu; SPILL(); f_F81A06(c); RELOAD();
L_F40FBE:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ebx, &f);
    if (f.cf) { ebx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_F40FDB;
    goto L_F40FD1;
L_F40FD1:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF40FDBu; SPILL(); f_F819B9(c); RELOAD();
L_F40FDB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F41039;
    goto L_F40FDF;
L_F40FDF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ebx));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF40FEAu; SPILL(); f_F41110(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F41038;
    goto L_F40FEE;
L_F40FEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x10u);
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), eax, &f);
    if (f.cf) goto L_F40FFD;
    goto L_F40FFB;
L_F40FFB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_F40FFD:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), eax, &f);
    if (f.cf) goto L_F41006;
    goto L_F41002;
L_F41002:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F41008;
L_F41006:
    eax = (uint32_t)(edi);
L_F41008:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41018u; SPILL(); f_F75120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    if (f.cf) goto L_F41032;
    goto L_F41024;
L_F41024:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F41032:
    eax = (uint32_t)(edi);
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_F41038:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F41039:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F41040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F4109F;
    goto L_F4104E;
L_F4104E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F41058;
    goto L_F41056;
L_F41056:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
L_F41058:
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_F4109F;
    goto L_F4105C;
L_F4105C:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F41065;
    goto L_F41061;
L_F41061:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F41067;
L_F41065:
    eax = (uint32_t)(edi);
L_F41067:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, ebx, &f);
    if ((f.cf || f.zf)) goto L_F4109F;
    goto L_F41070;
L_F41070:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F4108A;
    goto L_F41075;
L_F41075:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41084u; SPILL(); f_F40FA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F4108A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41099u; SPILL(); f_F40FA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F4109F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_F410B9;
    goto L_F410AF;
L_F410AF:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF410B9u; SPILL(); f_F819B9(c); RELOAD();
L_F410B9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F41107;
    goto L_F410BD;
L_F410BD:
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF410C6u; SPILL(); f_F41110(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F41107;
    goto L_F410CA;
L_F410CA:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F410D4;
    goto L_F410D0;
L_F410D0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F410D6;
L_F410D4:
    eax = (uint32_t)(edi);
L_F410D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF410E6u; SPILL(); f_F75120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    if (f.cf) goto L_F41101;
    goto L_F410F2;
L_F410F2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F41101:
    eax = (uint32_t)(edi);
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_F41107:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F41110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41110:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if ((f.cf || f.zf)) goto L_F41122;
    goto L_F41118;
L_F41118:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41122u; SPILL(); f_F819B9(c); RELOAD();
L_F41122:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_F4113E;
    goto L_F41129;
L_F41129:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF41134u; SPILL(); f_F41160(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, esi, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4113E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F4114F;
    goto L_F41142;
L_F41142:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F4114C;
    goto L_F4114A;
L_F4114A:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_F4114C:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
L_F4114F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, esi, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFu), &f));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if ((f.cf || f.zf)) goto L_F41174;
    goto L_F41170;
L_F41170:
    esi = (uint32_t)(eax);
    goto L_F4119B;
L_F41174:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_F4119B;
    goto L_F41188;
L_F41188:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)((uint32_t)(ecx + ebx));
    (void)sub32(ebx, eax, &f);
    if ((f.cf || f.zf)) goto L_F4119B;
    goto L_F41196;
L_F41196:
    esi = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_F4119B:
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0xF411A3u; SPILL(); f_F41210(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F411C7;
    goto L_F411AD;
L_F411AD:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F411B7;
    goto L_F411B3;
L_F411B3:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F411B9;
L_F411B7:
    ecx = (uint32_t)(edi);
L_F411B9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF411C1u; SPILL(); f_F75120(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F411C7:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F411E2;
    goto L_F411CD;
L_F411CD:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF411DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_F411E2:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F411FE;
    goto L_F411F2;
L_F411F2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + ebx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F411FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + ebx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F41210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4126E;
    goto L_F4121C;
L_F4121C:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_F41234;
    goto L_F41221;
L_F41221:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF41230u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F4126E;
    goto L_F41234;
L_F41234:
    eax = (uint32_t)(TL32((uint32_t)(0xFB0ED4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF8CCB8u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F41254;
    goto L_F4124B;
L_F4124B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF41251u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F41254:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4125Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4126Eu; SPILL(); f_F72E79(c); RELOAD();
L_F4126E:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_F412B3;
    goto L_F41296;
L_F41296:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F412B0;
    goto L_F4129D;
L_F4129D:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF412ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_F412B0:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_F412B3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF412C2u; SPILL(); f_F41700(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_F412EB;
    goto L_F412C8;
L_F412C8:
    goto L_F412D0;
L_F412D0:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF412E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_F412D0;
    goto L_F412E6;
L_F412E6:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_F412EB:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41310:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_F41335;
    goto L_F41329;
L_F41329:
    ecx = (uint32_t)((uint32_t)0x100u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp -= 4; M32(esp) = 0xF41335u; SPILL(); f_F3A020(c); RELOAD();
L_F41335:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x100u, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFF00u, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F41362;
    goto L_F4134E;
L_F4134E:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x400u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4135Fu; SPILL(); f_F70290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F41362:
    eax = (uint32_t)(logic32(0, &f));
L_F41364:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + edx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((f.sf != f.of)) goto L_F41364;
    goto L_F41377;
L_F41377:
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFu));
    esp -= 4; M32(esp) = 0xF41386u; SPILL(); f_F41700(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F413AB;
    goto L_F4138C;
L_F4138C:
    esp = (uint32_t)((uint32_t)(esp));
L_F41390:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF413A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F41390;
    goto L_F413A6;
L_F413A6:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_F413AB:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x200u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F413C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F413C0:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)((uint32_t)(edx + eax + 0xFFFFFFEAu));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x18u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4141B;
    goto L_F4140F;
L_F4140F:
L_F41410:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (f.zf) goto L_F4141E;
    goto L_F41414;
L_F41414:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F41410;
    goto L_F4141B;
L_F4141B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_F4141E:
    esp += 4; SPILL(); return;
}

void f_F41420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41420:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF41429u; SPILL(); f_F41860(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_F41456;
    goto L_F41439;
L_F41439:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F41453;
    goto L_F41440;
L_F41440:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF41450u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_F41453:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F41456:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_F41481;
    goto L_F41464;
L_F41464:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F4147E;
    goto L_F4146B;
L_F4146B:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4147Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_F4147E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F41481:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41490:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_F414B6;
    goto L_F4149C;
L_F4149C:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF414ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F414B6:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFDu, &f));
    (void)sub32(ecx, (uint32_t)0x25u, &f);
    if ((!f.cf && !f.zf)) goto L_F4152B;
    goto L_F414D8;
L_F414D8:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xF41558u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF41540u)); goto L_dispatch; }
L_F414E6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF414F0u; SPILL(); f_F39DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F414F5:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF414FEu; SPILL(); f_F39E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F41503:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0xF4150Au; SPILL(); f_F41580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4150F:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41518u; SPILL(); f_F39F20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4151D:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41526u; SPILL(); f_F39FA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4152B:
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF41490u: goto L_F41490; case 0xF4149Cu: goto L_F4149C; case 0xF414B6u: goto L_F414B6; case 0xF414D8u: goto L_F414D8; case 0xF414E6u: goto L_F414E6; case 0xF414F5u: goto L_F414F5; case 0xF41503u: goto L_F41503; case 0xF4150Fu: goto L_F4150F; case 0xF4151Du: goto L_F4151D; case 0xF4152Bu: goto L_F4152B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F41558(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41558:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5020505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050503u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCCu, &f));
    SPILL(); rt_int3(c, 0xF4157Fu);
    { SPILL(); f_F41580(c); return; }
}

void f_F41580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41580:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F415A0;
    goto L_F41586;
L_F41586:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF41597u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F415A0:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)((uint32_t)0x3u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF415C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0xAu)) | (uint16_t)0x1u), &f)));
    esp += 4; SPILL(); return;
}

void f_F415E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F415E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF415F4u; SPILL(); f_F41A00(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F41604;
    goto L_F415F8;
L_F415F8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F41604:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    edx = (uint32_t)((uint32_t)(edx + ecx + 0xFFFFFFEAu));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & TL32((uint32_t)(ecx))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF41665u; SPILL(); f_F417D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F41680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_F416E4;
    goto L_F41690;
L_F41690:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*8 + 0xAu));
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_F416A0:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F416C3;
    goto L_F416A5;
L_F416A5:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF416B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)ecx)), &f)));
L_F416C3:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    edi = (uint32_t)(dec32(edi, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_F416A0;
    goto L_F416D7;
L_F416D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F416E4:
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F41700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_F4171C;
    goto L_F41716;
L_F41716:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F4175D;
    goto L_F4171C;
L_F4171C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F4172C;
    goto L_F41722;
L_F41722:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    goto L_F41738;
L_F4172C:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_F41738:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
L_F4173C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F41766;
    goto L_F4174D;
L_F4174D:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F417AC;
    goto L_F41752;
L_F41752:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_F4175D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F41766:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F417AC;
    goto L_F4176A;
L_F4176A:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_F417AC;
    goto L_F4176F;
L_F4176F:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (uint32_t)((uint32_t)(edi + eax*8 + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F417A9;
    goto L_F4177B;
L_F4177B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF41788u; SPILL(); f_F41C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F417A9;
    goto L_F4178C;
L_F4178C:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), esi, &f);
    if (!f.zf) goto L_F41796;
    goto L_F41791;
L_F41791:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), esi, &f);
    if (!f.zf) goto L_F417A9;
    goto L_F41796;
L_F41796:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_F417AC;
L_F417A9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F417AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_F417B8;
    goto L_F417B4;
L_F417B4:
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_F41752;
    goto L_F417B8;
L_F417B8:
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    esp -= 4; M32(esp) = 0xF417C5u; SPILL(); f_F41980(c); RELOAD();
    goto L_F4173C;
}

void f_F417D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F417D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F41825;
    goto L_F417DB;
L_F417DB:
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF417E5u; SPILL(); f_F41C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F41825;
    goto L_F417E9;
L_F417E9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F41825;
    goto L_F417F5;
L_F417F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F41801;
    goto L_F417F9;
L_F417F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_F41807;
L_F41801:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_F41807:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F41816;
    goto L_F4180E;
L_F4180E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_F4181C;
L_F41816:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_F4181C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_F41825:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F41834;
    goto L_F4182C;
L_F4182C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_F4183A;
L_F41834:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_F4183A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F4184C;
    goto L_F41842;
L_F41842:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F4184C:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F41860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_F41907;
    goto L_F41876;
L_F41876:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_F418FF;
    goto L_F4188D;
L_F4188D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_F41890:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F418CF;
    goto L_F41897;
L_F41897:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_F418CF;
    goto L_F4189C;
L_F4189C:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_F418CF;
    goto L_F418A1;
L_F418A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF418AAu; SPILL(); f_F41C90(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F418CF;
    goto L_F418B4;
L_F418B4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_F418CF:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_F418FE;
    goto L_F418D8;
L_F418D8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F418EB;
    goto L_F418E3;
L_F418E3:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_F418F0;
    goto L_F418EB;
L_F418EB:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_F418F0:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_F41890;
    goto L_F418FE;
L_F418FE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F418FF:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F41907:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F41975;
    goto L_F4191E;
L_F4191E:
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0xE0u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xE0u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F41959;
    goto L_F41938;
L_F41938:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F41975;
    goto L_F4193C;
L_F4193C:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41956u; SPILL(); f_F70290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F41959:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F41975;
    goto L_F4195D;
L_F4195D:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
L_F41964:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4196F;
    goto L_F41968;
L_F41968:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_F4196F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F41964;
    goto L_F41975;
L_F41975:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F41980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F41998;
    goto L_F4198C;
L_F4198C:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_F41998;
    goto L_F41993;
L_F41993:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_F419A9;
    goto L_F41998;
L_F41998:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F419A9:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_F419B8;
    goto L_F419AF;
L_F419AF:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F419B8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F419D9;
    goto L_F419BE;
L_F419BE:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F419D9:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_F41B71;
    goto L_F41A15;
L_F41A15:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F41A35;
    goto L_F41A1C;
L_F41A1C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_F41A35;
    goto L_F41A23;
L_F41A23:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_F41A35;
    goto L_F41A28;
L_F41A28:
    edx = (uint32_t)((uint32_t)(edi + 0x20u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0xF41A33u; SPILL(); f_F41980(c); RELOAD();
    goto L_F41A5E;
L_F41A35:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F41A43;
    goto L_F41A3B;
L_F41A3B:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_F41A4D;
L_F41A43:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_F41A4D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_F41A5E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F41A74;
    goto L_F41A67;
L_F41A67:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_F41A74;
    goto L_F41A6B;
L_F41A6B:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_F41B02;
    goto L_F41A74;
L_F41A74:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF41A7Fu; SPILL(); f_F41B90(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F41AA2;
    goto L_F41A89;
L_F41A89:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_F41AA2;
    goto L_F41A90;
L_F41A90:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_F41AA2;
    goto L_F41A95;
L_F41A95:
    edx = (uint32_t)((uint32_t)(edi + 0x20u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF41AA0u; SPILL(); f_F41980(c); RELOAD();
    goto L_F41ACB;
L_F41AA2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F41AB0;
    goto L_F41AA8;
L_F41AA8:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_F41ABA;
L_F41AB0:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_F41ABA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_F41ACB:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F41ADD;
    goto L_F41AD4;
L_F41AD4:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_F41ADD;
    goto L_F41AD8;
L_F41AD8:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_F41B02;
    goto L_F41ADD;
L_F41ADD:
    (void)sub32(TL32((uint32_t)(0xFB1000u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_F41AFA;
    goto L_F41AE6;
L_F41AE6:
    TS32((uint32_t)(0xFB1000u), (uint32_t)(inc32(TL32((uint32_t)(0xFB1000u)), &f)));
    { uint32_t v_ = 0xF8CC1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83160u)); esp -= 4; M32(esp) = 0xF41AF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F41AFA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F41B02:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8 + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_F41B33;
    goto L_F41B0E;
L_F41B0E:
    (void)sub32(TL32((uint32_t)(0xFB1004u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_F41AFA;
    goto L_F41B17;
L_F41B17:
    TS32((uint32_t)(0xFB1004u), (uint32_t)(inc32(TL32((uint32_t)(0xFB1004u)), &f)));
    { uint32_t v_ = 0xF8CC54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83160u)); esp -= 4; M32(esp) = 0xF41B28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F41B33:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F41B4B;
    goto L_F41B3F;
L_F41B3F:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_F41B4B;
    goto L_F41B46;
L_F41B46:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_F41B5C;
    goto L_F41B4B;
L_F41B4B:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F41B5C:
    esi = (uint32_t)(add32(esi, esi, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)((uint32_t)(eax + esi*8 + 0x8u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F41B71:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F41C1B;
    goto L_F41B9F;
L_F41B9F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F41BB4;
    goto L_F41BA8;
L_F41BA8:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F41BB4;
    goto L_F41BAF;
L_F41BAF:
    esi = (uint32_t)((uint32_t)0x2u);
L_F41BB4:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_F41BC2;
    goto L_F41BB8;
L_F41BB8:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_F41BC2:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), esi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF41BDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F41BF0;
    goto L_F41BE2;
L_F41BE2:
    { uint32_t v_ = 0xF8CC88u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83150u)); esp -= 4; M32(esp) = 0xF41BEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F41BF0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F41C08;
    goto L_F41BFF;
L_F41BFF:
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F41C08:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F41C17;
    goto L_F41C0D;
L_F41C0D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F41C10:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F41C10;
    goto L_F41C17;
L_F41C17:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F41C1B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F41C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41C20:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F41C32;
    goto L_F41C26;
L_F41C26:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_F41C32;
    goto L_F41C2D;
L_F41C2D:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_F41C35;
    goto L_F41C32;
L_F41C32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_F41C35:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_F41C5A;
    goto L_F41C3D;
L_F41C3D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(edx, edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.cf) goto L_F41C5A;
    goto L_F41C4B;
L_F41C4B:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx*8 + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F41C5A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F41C79;
    goto L_F41C60;
L_F41C60:
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_F41C73;
    goto L_F41C67;
L_F41C67:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_F41C7D;
    goto L_F41C73;
L_F41C73:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F41C60;
    goto L_F41C79;
L_F41C79:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F41C7D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F41C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0xFB1218u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F41CC3;
    goto L_F41CA0;
L_F41CA0:
    TS32((uint32_t)(0xFB1218u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xFB1218u)) | ecx), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0xFB1008u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0xFB100Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0xFB100Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_F41CC3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_F41CE0;
    goto L_F41CCD;
L_F41CCD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F41CE0:
    eax = (uint32_t)((uint32_t)0xFB1008u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F41CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F41CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F420FF;
    goto L_F41D16;
L_F41D16:
    { uint32_t v_ = 0xF8CDCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF41D23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)(esp + 0x34u));
    edx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF41D33u; SPILL(); f_F5C790(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F41D7F;
    goto L_F41D37;
L_F41D37:
    goto L_F41D40;
L_F41D40:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (uint32_t)((uint32_t)0xF8CDD8u);
    eax = (uint32_t)(ecx);
    if (!f.zf) { ecx = (uint32_t)(edx); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) { eax = (uint32_t)(edx); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CDE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = 0xF41D6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(inc32(ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)((uint32_t)(esp + 0x34u));
    edx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF41D7Bu; SPILL(); f_F5C790(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F41D40;
    goto L_F41D7F;
L_F41D7F:
    { uint32_t v_ = 0xF8CE00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = 0xF41D89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
L_F41D94:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF41DA3u; SPILL(); f_F4AEC0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F420ED;
    goto L_F41DB0;
L_F41DB0:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF41DBFu; SPILL(); f_F49FC0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4201F;
    goto L_F41DCA;
L_F41DCA:
    if (f.zf) goto L_F42017;
    goto L_F41DD0;
L_F41DD0:
    (void)sub32(eax, (uint32_t)0x1000008u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F41EDA;
    goto L_F41DDB;
L_F41DDB:
    if (f.zf) goto L_F41E87;
    goto L_F41DE1;
L_F41DE1:
    (void)sub32(eax, (uint32_t)0x80000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F41E71;
    goto L_F41DEC;
L_F41DEC:
    if (f.zf) goto L_F41E3E;
    goto L_F41DEE;
L_F41DEE:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_F41E33;
    goto L_F41DF5;
L_F41DF5:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_F4209F;
    goto L_F41E00;
L_F41E00:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F41E1B;
    goto L_F41E14;
L_F41E14:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
L_F41E1B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = 0xF41E2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_F4209F;
L_F41E33:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE30u; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F41E3E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x80000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F41E59;
    goto L_F41E52;
L_F41E52:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
L_F41E59:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = 0xF41E69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_F4209F;
L_F41E71:
    (void)sub32(eax, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F4209F;
    goto L_F41E7C;
L_F41E7C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE0Cu; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F41E87:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F41EB5;
    goto L_F41E9B;
L_F41E9B:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F41EAE;
    goto L_F41EA3;
L_F41EA3:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    goto L_F41EB5;
L_F41EAE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_F41EB5:
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0xF8CEE8u);
    if (!f.zf) goto L_F41EC6;
    goto L_F41EC1;
L_F41EC1:
    eax = (uint32_t)((uint32_t)0xF8CEF0u);
L_F41EC6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CEF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = 0xF41ED2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_F4209F;
L_F41EDA:
    (void)sub32(eax, (uint32_t)0x8000010u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F42001;
    goto L_F41EE5;
L_F41EE5:
    if (f.zf) goto L_F41F8F;
    goto L_F41EEB;
L_F41EEB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5000002u, &f));
    if (f.zf) goto L_F41F49;
    goto L_F41EF2;
L_F41EF2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_F4209F;
    goto L_F41EFB;
L_F41EFB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F41F2C;
    goto L_F41F10;
L_F41F10:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F41F21;
    goto L_F41F17;
L_F41F17:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + 0x4u));
    goto L_F41F26;
L_F41F21:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F41F26:
    M32((uint32_t)(esp + 0x20u)) = c->xmm[0].u[0];
L_F41F2C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = 0xF41F41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_F4209F;
L_F41F49:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F41F77;
    goto L_F41F5D;
L_F41F5D:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F41F70;
    goto L_F41F65;
L_F41F65:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    goto L_F41F77;
L_F41F70:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_F41F77:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = 0xF41F87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_F4209F;
L_F41F8F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (f.zf) goto L_F41FF5;
    goto L_F41FA3;
L_F41FA3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41FAAu; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF41FBDu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF41FC8u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F41FD9;
    goto L_F41FD0;
L_F41FD0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF41FD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F41FD9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_F41FDD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = 0xF41FE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_F4209F;
L_F41FF5:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    goto L_F41FDD;
L_F42001:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (!f.zf) goto L_F4209F;
    goto L_F4200C;
L_F4200C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE5Cu; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F42017:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE68u; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F4201F:
    (void)sub32(eax, (uint32_t)0x8010000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4206E;
    goto L_F42026;
L_F42026:
    if (f.zf) goto L_F42066;
    goto L_F42028;
L_F42028:
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F42057;
    goto L_F4202F;
L_F4202F:
    if (f.zf) goto L_F4204F;
    goto L_F42031;
L_F42031:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if (f.zf) goto L_F42047;
    goto L_F42038;
L_F42038:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (!f.zf) goto L_F4209F;
    goto L_F4203F;
L_F4203F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE8Cu; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F42047:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE78u; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F4204F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CEACu; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F42057:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (!f.zf) goto L_F4209F;
    goto L_F4205E;
L_F4205E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CEBCu; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F42066:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CED8u; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F4206E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xA000020u, &f));
    if (f.zf) goto L_F42091;
    goto L_F42075;
L_F42075:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    if (f.zf) goto L_F42089;
    goto L_F4207A;
L_F4207A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7F80u, &f));
    if (!f.zf) goto L_F4209F;
    goto L_F42081;
L_F42081:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CEC8u; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F42089:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE9Cu; esp -= 4; M32(esp) = v_; }
    goto L_F42097;
L_F42091:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CE50u; esp -= 4; M32(esp) = v_; }
L_F42097:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = 0xF4209Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F4209F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F420D3;
    goto L_F420C7;
L_F420C7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F420D3;
    goto L_F420CC;
L_F420CC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF420D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F420D3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF420E0u; SPILL(); f_F4AEC0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F41DB0;
    goto L_F420ED;
L_F420ED:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_F41D94;
    goto L_F420FF;
L_F420FF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F42110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F42110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F4218F;
    goto L_F42129;
L_F42129:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_F4218F;
    goto L_F42136;
L_F42136:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + eax*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x8u));
    if (f.zf) goto L_F42196;
    goto L_F42147;
L_F42147:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4214Eu; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF42161u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4216Cu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4217D;
    goto L_F42174;
L_F42174:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4217Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4217D:
    { uint32_t v_ = 0xF8CF20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xF42185u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4218Fu; SPILL(); f_F41CF0(c); RELOAD();
L_F4218F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F42196:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8CF04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xF421A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF421AFu; SPILL(); f_F41CF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


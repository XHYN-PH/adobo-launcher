#include "funcs_serverbrowser.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2C0D920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0D920:
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0D92Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C0D930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0D930:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC56DCu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0D956;
    goto L_2C0D93D;
L_2C0D93D:
    TS32((uint32_t)(0x2CC56DCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC56DCu)) | eax), &f)));
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0D94Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC56D8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0D956:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC56D8u)));
    esp += 4; SPILL(); return;
}

void f_2C0D960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0D960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3B4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B81Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0D97Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x394u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0D98Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0D994u; SPILL(); f_2C0CFB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3B8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0D9A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0D9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0D9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x174u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x2C0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0D9CAu; SPILL(); f_2C7D5D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x2C0D9F1u; SPILL(); f_2C24B80(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x2C4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C0DA30;
    goto L_2C0D9FA;
L_2C0D9FA:
    (void)sub16(TL16((uint32_t)(esi + 0x2C2u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2C0DA30;
    goto L_2C0DA04;
L_2C0DA04:
    { uint32_t v_ = 0x154u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0DA15u; SPILL(); f_2C25A90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3D8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DA23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B208u; esp -= 4; M32(esp) = v_; }
    goto L_2C0DA54;
L_2C0DA30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0DA3Bu; SPILL(); f_2C25A90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3D8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DA49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B844u; esp -= 4; M32(esp) = v_; }
L_2C0DA54:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DA60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0DA6Fu; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x248u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2C0DA80u; SPILL(); f_2C0CFB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DA90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C0DAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3B4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B81Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DABCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DADBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x394u)));
    { uint32_t v_ = 0x2C985C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DAEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DB07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x394u)));
    { uint32_t v_ = 0x2C9B86Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DB19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0xFF0FFFFFu), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x2BCu), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0xFFF00000u), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0DB76;
    goto L_2C0DB63;
L_2C0DB63:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0DB76u; SPILL(); f_2C0D9B0(c); RELOAD();
L_2C0DB76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C0DB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DB80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x26Cu), (uint8_t)((uint8_t)0x1u));
    TS16((uint32_t)(esi + 0x2ADu), (uint16_t)((uint16_t)0x0u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DBA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x248u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C0CFB0(c); return; }
}

void f_2C0DBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DBC0:
    TS32((uint32_t)(ecx + 0x248u), (uint32_t)((uint32_t)0x0u));
    { SPILL(); f_2C0CFB0(c); return; }
}

void f_2C0DBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x25Cu)), &f);
    if (!f.zf) goto L_2C0DBFC;
    goto L_2C0DBE1;
L_2C0DBE1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x400u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DBF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0DBFCu; SPILL(); f_2C0CEF0(c); RELOAD();
L_2C0DBFC:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DC0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0DC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xACu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xACu));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2C0DC45;
    goto L_2C0DC3C;
L_2C0DC3C:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_2C0DD12;
    goto L_2C0DC45;
L_2C0DC45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x220u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x2C0DC56u; SPILL(); f_2C0D070(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x58u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C0DC6E;
    goto L_2C0DC5C;
L_2C0DC5C:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFDECu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0DC69u; SPILL(); f_2C0D2E0(c); RELOAD();
    goto L_2C0DCF1;
L_2C0DC6E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x400u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DC7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0DCD2;
    goto L_2C0DC7F;
L_2C0DC7F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x98u)), &f);
    if ((f.sf == f.of)) goto L_2C0DCD2;
    goto L_2C0DC8D;
L_2C0DC8D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x12Cu)));
    { uint32_t v_ = 0x2C9B874u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DCA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFDECu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3F8u)));
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFDECu));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DCB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x400u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0DCC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0DCF1;
    goto L_2C0DCC9;
L_2C0DCC9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0DCD0u; SPILL(); f_2C0D2E0(c); RELOAD();
    goto L_2C0DCF1;
L_2C0DCD2:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFDECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x464u)));
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DCF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0DCF1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(edi + 0x99u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DD08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0DD11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C0DD12:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0DD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0DD2Bu; SPILL(); f_2C0D840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C0DD3A;
    goto L_2C0DD31;
L_2C0DD31:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0DD37u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C0DD3A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0DD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9B890u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2C0DDB0;
    goto L_2C0DD82;
L_2C0DD82:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_2C0DDB0;
    goto L_2C0DD89;
L_2C0DD89:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = 0x130u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x2C98140u)); esp -= 4; M32(esp) = 0x2C0DDADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2C0DDB0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2C0DDC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DDC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xCu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C0DDC0u: goto L_2C0DDC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0DDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9B36Cu));
    if (f.zf) goto L_2C0DDFC;
    goto L_2C0DDF2;
L_2C0DDF2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98144u)); esp -= 4; M32(esp) = 0x2C0DDF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C0DDFC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C0DE0B;
    goto L_2C0DE02;
L_2C0DE02:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0DE08u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C0DE0B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0DE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DE20:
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
    (void)sub8(TL8((uint32_t)(0x2CC56E0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0DEA2;
    goto L_2C0DE44;
L_2C0DE44:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56E0u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D820u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0DE5Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9878Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0DEA2u; SPILL(); f_2C04240(c); RELOAD();
L_2C0DEA2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0DEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DEB0:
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
    (void)sub8(TL8((uint32_t)(0x2CC56E1u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0DF32;
    goto L_2C0DED4;
L_2C0DED4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56E1u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D7E0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0DEEFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9B8A0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0DF32u; SPILL(); f_2C04240(c); RELOAD();
L_2C0DF32:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0DF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DF40:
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
    (void)sub8(TL8((uint32_t)(0x2CC56E2u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0DFCC;
    goto L_2C0DF64;
L_2C0DF64:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56E2u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D800u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0DF7Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C98CB8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C9Cu));
    esp -= 4; M32(esp) = 0x2C0DFCCu; SPILL(); f_2C04240(c); RELOAD();
L_2C0DFCC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0DFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0DFE0:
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
    (void)sub8(TL8((uint32_t)(0x2CC56E3u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0E06C;
    goto L_2C0E004;
L_2C0E004:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56E3u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D810u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0E01Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9B8A8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C9Cu));
    esp -= 4; M32(esp) = 0x2C0E06Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C0E06C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0E080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E080:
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
    (void)sub8(TL8((uint32_t)(0x2CC56E4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0E10B;
    goto L_2C0E0A4;
L_2C0E0A4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56E4u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D830u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0E0BFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9B8BCu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98CD0u));
    esp -= 4; M32(esp) = 0x2C0E10Bu; SPILL(); f_2C04240(c); RELOAD();
L_2C0E10B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0E120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E120:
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
    (void)sub8(TL8((uint32_t)(0x2CC56E5u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0E1AF;
    goto L_2C0E144;
L_2C0E144:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56E5u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D7F0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0E15Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9B8E0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C9B8DCu));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x2C9B8D4u));
    esp -= 4; M32(esp) = 0x2C0E1AFu; SPILL(); f_2C04240(c); RELOAD();
L_2C0E1AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0E1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9BA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0E1DAu; SPILL(); f_2C518A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x210u), (uint32_t)((uint32_t)0x2C9B0D0u));
    TS32((uint32_t)(esi + 0x214u), (uint32_t)((uint32_t)0x2C98428u));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9B39Cu));
    TS32((uint32_t)(esi + 0x210u), (uint32_t)((uint32_t)0x2C9B38Cu));
    TS32((uint32_t)(esi + 0x214u), (uint32_t)((uint32_t)0x2C9B380u));
    (void)sub8(TL8((uint32_t)(0x2CC56CCu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C0E23C;
    goto L_2C0E212;
L_2C0E212:
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56CCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0E223u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9AABCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C0CB00u));
    esp -= 4; M32(esp) = 0x2C0E236u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0E23C:
    (void)sub8(TL8((uint32_t)(0x2CC56CDu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C0E26E;
    goto L_2C0E244;
L_2C0E244:
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56CDu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0E255u; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9AABCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C0CB00u));
    esp -= 4; M32(esp) = 0x2C0E268u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C0E26E:
    (void)sub8(TL8((uint32_t)(0x2CC56CEu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C0E2A0;
    goto L_2C0E276;
L_2C0E276:
    { uint32_t v_ = 0x2C9B0BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC56CEu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0E287u; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9AABCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C0CB00u));
    esp -= 4; M32(esp) = 0x2C0E29Au; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0E2A0:
    esp -= 4; M32(esp) = 0x2C0E2A5u; SPILL(); f_2C0DE20(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0E2AAu; SPILL(); f_2C0DEB0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0E2AFu; SPILL(); f_2C0DF40(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0E2B4u; SPILL(); f_2C0DFE0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0E2B9u; SPILL(); f_2C0E080(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0E2BEu; SPILL(); f_2C0E120(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x2C0CB80u);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x228u));
    esp -= 4; M32(esp) = 0x2C0E2E5u; SPILL(); f_2C0DD50(c); RELOAD();
    edi = (uint32_t)((uint32_t)(esi + 0x2C0u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0E2F2u; SPILL(); f_2C0B390(c); RELOAD();
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E305u; SPILL(); f_2C24C10(c); RELOAD();
    { uint32_t v_ = 0x154u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E316u; SPILL(); f_2C25A90(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E31Fu; SPILL(); f_2C50760(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x2AEu), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(esi + 0x2ADu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x2B0u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x2B8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2BCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x434u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x438u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x43Cu), (uint8_t)(((uint8_t)ebx)));
    TS16((uint32_t)(esi + 0x26Cu), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x2C0E364u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E381;
    goto L_2C0E36B;
L_2C0E36B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9BA10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9878Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E37Fu; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C0E383;
L_2C0E381:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E383:
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E393u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E3B0;
    goto L_2C0E39A;
L_2C0E39A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B9F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9AACCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E3AEu; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C0E3B2;
L_2C0E3B0:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E3B2:
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x250u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E3C2u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E3DF;
    goto L_2C0E3C9;
L_2C0E3C9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E3DDu; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C0E3E1;
L_2C0E3DF:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E3E1:
    { uint32_t v_ = 0x1A4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x254u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E3F1u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E40C;
    goto L_2C0E3F8;
L_2C0E3F8:
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B9ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E40Au; SPILL(); f_2C49B20(c); RELOAD();
    goto L_2C0E40E;
L_2C0E40C:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E40E:
    { uint32_t v_ = 0x1FCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x258u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E41Eu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E439;
    goto L_2C0E425;
L_2C0E425:
    { uint32_t v_ = 0x2C9B9D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B9C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E437u; SPILL(); f_2C4A040(c); RELOAD();
    goto L_2C0E43B;
L_2C0E439:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E43B:
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E44Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x210u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E458u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E473;
    goto L_2C0E45F;
L_2C0E45F:
    { uint32_t v_ = 0x2C9B9A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B990u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E471u; SPILL(); f_2C5B7B0(c); RELOAD();
    goto L_2C0E475;
L_2C0E473:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E475:
    { uint32_t v_ = 0x210u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x260u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E485u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E4A0;
    goto L_2C0E48C;
L_2C0E48C:
    { uint32_t v_ = 0x2C9B96Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B95Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E49Eu; SPILL(); f_2C5B7B0(c); RELOAD();
    goto L_2C0E4A2;
L_2C0E4A0:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E4A2:
    { uint32_t v_ = 0x24Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E4B2u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E4C8;
    goto L_2C0E4B9;
L_2C0E4B9:
    { uint32_t v_ = 0x2C9B950u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E4C6u; SPILL(); f_2C23760(c); RELOAD();
    goto L_2C0E4CA;
L_2C0E4C8:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E4CA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B934u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x268u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x2C9B354u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E4EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B91Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B34Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E50Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B908u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E52Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x37Cu)));
    { uint32_t v_ = 0x2C0D730u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E542u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E549u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E565;
    goto L_2C0E550;
L_2C0E550:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B900u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E563u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C0E567;
L_2C0E565:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E567:
    fpush(c, 0.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E57Cu; SPILL(); f_2C26800(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E583u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E59F;
    goto L_2C0E58A;
L_2C0E58A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B900u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E59Du; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C0E5A1;
L_2C0E59F:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E5A1:
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E5B6u; SPILL(); f_2C26800(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E5BDu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E5D9;
    goto L_2C0E5C4;
L_2C0E5C4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B900u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E5D7u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C0E5DB;
L_2C0E5D9:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E5DB:
    fpush(c, 0.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E5F0u; SPILL(); f_2C26800(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E602u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E609u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E620;
    goto L_2C0E610;
L_2C0E610:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9878Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E61Eu; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0E622;
L_2C0E620:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E622:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E633u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E63Au; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E651;
    goto L_2C0E641;
L_2C0E641:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9AACCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E64Fu; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0E653;
L_2C0E651:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E653:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E664u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E66Bu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C0E682;
    goto L_2C0E672;
L_2C0E672:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E680u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0E684;
L_2C0E682:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E684:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E695u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x248u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C0E6A7u; SPILL(); f_2C7D5D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2C0E6C6u; SPILL(); f_2C0CFB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0E6D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B208u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E6E7u; SPILL(); f_2C503B0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B844u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E6F4u; SPILL(); f_2C3EC20(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B224u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E701u; SPILL(); f_2C3EC20(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E708u; SPILL(); f_2C4EB00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C0E720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9BF40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0E738u; SPILL(); f_2C518A0(c); RELOAD();
    { uint32_t v_ = 0xF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x140u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9BAE4u));
    TS32((uint32_t)(esi + 0x220u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x2C0E759u; SPILL(); f_2C24BB0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E762u; SPILL(); f_2C50760(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E76Bu; SPILL(); f_2C4F490(c); RELOAD();
    { uint32_t v_ = 0x1A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E775u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0E790;
    goto L_2C0E77C;
L_2C0E77C:
    { uint32_t v_ = 0x2C9BAB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B9ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E78Eu; SPILL(); f_2C49B20(c); RELOAD();
    goto L_2C0E792;
L_2C0E790:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E792:
    { uint32_t v_ = 0x1A4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x210u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E7A2u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0E7BD;
    goto L_2C0E7A9;
L_2C0E7A9:
    { uint32_t v_ = 0x2C9BAA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9BA98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E7BBu; SPILL(); f_2C49B20(c); RELOAD();
    goto L_2C0E7BF;
L_2C0E7BD:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E7BF:
    { uint32_t v_ = 0x43Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x214u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E7CFu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0E7E5;
    goto L_2C0E7D6;
L_2C0E7D6:
    { uint32_t v_ = 0x2C9BA88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E7E3u; SPILL(); f_2C473B0(c); RELOAD();
    goto L_2C0E7E7;
L_2C0E7E5:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E7E7:
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x218u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C0E7F7u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0E816;
    goto L_2C0E7FE;
L_2C0E7FE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C99600u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C995F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E814u; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C0E818;
L_2C0E816:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E818:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x218u)));
    TS32((uint32_t)(esi + 0x21Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3E4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E830u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9BA64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E842u; SPILL(); f_2C503B0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9BA38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E850u; SPILL(); f_2C4F2C0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E857u; SPILL(); f_2C4EB00(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0E860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E860:
    eax = (uint32_t)((uint32_t)0x2C9BF58u);
    esp += 4; SPILL(); return;
}

void f_2C0E870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x214u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E88Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x220u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x430u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E8A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x218u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E8B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E8BBu; SPILL(); f_2C4E8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C0E8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C9878Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0E8E2u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C0E977;
    goto L_2C0E8ED;
L_2C0E8ED:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E8F4u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0E90F;
    goto L_2C0E8FB;
L_2C0E8FB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E90Bu; SPILL(); f_2C156E0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C0E911;
L_2C0E90F:
    edi = (uint32_t)(logic32(0, &f));
L_2C0E911:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x218u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x358u)));
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E927u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98CD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0E937u; SPILL(); f_2C16480(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x220u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0E94Au; SPILL(); f_2C16580(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0E957u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0E957:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E95Eu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0E9A3;
    goto L_2C0E965;
L_2C0E965:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9AACCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0E975u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0E9A5;
L_2C0E977:
    { uint32_t v_ = 0x2C9AACCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E982u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0E957;
    goto L_2C0E989;
L_2C0E989:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0E991u; SPILL(); f_2C4FE60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C0E99Du; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C0E9A3:
    eax = (uint32_t)(logic32(0, &f));
L_2C0E9A5:
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0E9B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C0E9C5u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0E9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0E9D0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5708u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0E9F6;
    goto L_2C0E9DD;
L_2C0E9DD:
    TS32((uint32_t)(0x2CC5708u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5708u)) | eax), &f)));
    { uint32_t v_ = 0x2C9BF58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0E9EDu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC5704u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0E9F6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC5704u)));
    esp += 4; SPILL(); return;
}

void f_2C0EA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EA00:
    { uint32_t v_ = 0x2C9BF58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EA0Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C0EA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EA10:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5710u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0EA36;
    goto L_2C0EA1D;
L_2C0EA1D:
    TS32((uint32_t)(0x2CC5710u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5710u)) | eax), &f)));
    { uint32_t v_ = 0x2C9BF58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EA2Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC570Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0EA36:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC570Cu)));
    esp += 4; SPILL(); return;
}

void f_2C0EA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9BAE4u));
    esp -= 4; M32(esp) = 0x2C0EA51u; SPILL(); f_2C4E6E0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C0EA60;
    goto L_2C0EA57;
L_2C0EA57:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EA5Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C0EA60:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0EA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EA70:
    eax = (uint32_t)((uint32_t)0x2C9BF60u);
    esp += 4; SPILL(); return;
}

void f_2C0EA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EA80:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C0EAA0;
    goto L_2C0EA8F;
L_2C0EA8F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EA95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C0EAA0;
    goto L_2C0EA99;
L_2C0EA99:
    { uint32_t v_ = 0x2C9C400u; esp -= 4; M32(esp) = v_; }
    goto L_2C0EAA5;
L_2C0EAA0:
    { uint32_t v_ = 0x2C9C3D8u; esp -= 4; M32(esp) = v_; }
L_2C0EAA5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x428u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EAB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x326u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C0EAD7;
    goto L_2C0EABE;
L_2C0EABE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    TS8((uint32_t)(esi + 0x326u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_2C0EAD7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C0EA80u: goto L_2C0EA80; case 0x2C0EA8Fu: goto L_2C0EA8F; case 0x2C0EA99u: goto L_2C0EA99; case 0x2C0EAA0u: goto L_2C0EAA0; case 0x2C0EAA5u: goto L_2C0EAA5; case 0x2C0EABEu: goto L_2C0EABE; case 0x2C0EAD7u: goto L_2C0EAD7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0EAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_2C0EAF9;
    goto L_2C0EAEB;
L_2C0EAEB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_2C0EAF9;
    goto L_2C0EAF0;
L_2C0EAF0:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C0EAF9;
    goto L_2C0EAF3;
L_2C0EAF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C0EAF9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0EB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EB00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE74u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0EB19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C0EB36;
    goto L_2C0EB25;
L_2C0EB25:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EB2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C0EB36;
    goto L_2C0EB2F;
L_2C0EB2F:
    { uint32_t v_ = 0x2C9C400u; esp -= 4; M32(esp) = v_; }
    goto L_2C0EB3B;
L_2C0EB36:
    { uint32_t v_ = 0x2C9C3D8u; esp -= 4; M32(esp) = v_; }
L_2C0EB3B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x428u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EB48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x384u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EB55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C0EB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EB60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EB70u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0EB77u; SPILL(); f_2C12160(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3F8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EB89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0EC01;
    goto L_2C0EB8D;
L_2C0EB8D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EBA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x3ACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0EBB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0EBC2u; SPILL(); f_2C137A0(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EBC9u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0EBE3;
    goto L_2C0EBD1;
L_2C0EBD1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C490u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0EBE1u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0EBE5;
L_2C0EBE3:
    eax = (uint32_t)(logic32(0, &f));
L_2C0EBE5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x2C9C464u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C454u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EBFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C0EC13;
L_2C0EC01:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0EC13u; SPILL(); f_2C137A0(c); RELOAD();
L_2C0EC13:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EC1Au; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0EC33;
    goto L_2C0EC21;
L_2C0EC21:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C444u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0EC31u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0EC35;
L_2C0EC33:
    eax = (uint32_t)(logic32(0, &f));
L_2C0EC35:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x2C9C424u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C444u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EC4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0EC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EC60:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2C0ED3F;
    goto L_2C0EC72;
L_2C0EC72:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C0ED3F;
    goto L_2C0EC7C;
L_2C0EC7C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3F8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0EC8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C0ED1D;
    goto L_2C0EC97;
L_2C0EC97:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2C0ECA0;
L_2C0ECA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3FCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0ECB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0ECC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0ECDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0ED07;
    goto L_2C0ECE1;
L_2C0ECE1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0ED07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0ED07:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3F8u)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0ED18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2C0ECA0;
    goto L_2C0ED1C;
L_2C0ED1C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C0ED1D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0ED24u; SPILL(); f_2C01940(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0ED34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_2C0ED3F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C0EC60u: goto L_2C0EC60; case 0x2C0EC72u: goto L_2C0EC72; case 0x2C0EC7Cu: goto L_2C0EC7C; case 0x2C0EC97u: goto L_2C0EC97; case 0x2C0ECA0u: goto L_2C0ECA0; case 0x2C0ECE1u: goto L_2C0ECE1; case 0x2C0ED07u: goto L_2C0ED07; case 0x2C0ED1Cu: goto L_2C0ED1C; case 0x2C0ED1Du: goto L_2C0ED1D; case 0x2C0ED3Fu: goto L_2C0ED3F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0ED50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0ED50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x264u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0ED5Eu; SPILL(); f_2C10E00(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C0ED87;
    goto L_2C0ED67;
L_2C0ED67:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C0ED73;
    goto L_2C0ED6B;
L_2C0ED6B:
    eax = (uint32_t)((uint32_t)(esi + 0x188u));
    goto L_2C0ED75;
L_2C0ED73:
    eax = (uint32_t)(logic32(0, &f));
L_2C0ED75:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0ED7Bu; SPILL(); f_2C12470(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0ED83u; SPILL(); f_2C0BEA0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C0ED89;
L_2C0ED87:
    esi = (uint32_t)(logic32(0, &f));
L_2C0ED89:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3CCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0ED95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x42Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C0ED50u: goto L_2C0ED50; case 0x2C0ED67u: goto L_2C0ED67; case 0x2C0ED6Bu: goto L_2C0ED6B; case 0x2C0ED73u: goto L_2C0ED73; case 0x2C0ED75u: goto L_2C0ED75; case 0x2C0ED87u: goto L_2C0ED87; case 0x2C0ED89u: goto L_2C0ED89; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0EDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EDB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0EDB9u; SPILL(); f_2C12470(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x45Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0EDC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C0EE0B;
    goto L_2C0EDCB;
L_2C0EDCB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C0EE0A;
    goto L_2C0EDD9;
L_2C0EDD9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EDE0u; SPILL(); f_2C7D64A(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0EE03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x326u), (uint8_t)((uint8_t)0x1u));
L_2C0EE0A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C0EE0B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0EE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C9C444u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0EE25u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C0EE3E;
    goto L_2C0EE2C;
L_2C0EE2C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x420u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0EE38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C0EE3E:
    { uint32_t v_ = 0x2C9C4A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EE49u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C0EE5D;
    goto L_2C0EE52;
L_2C0EE52:
    esp -= 4; M32(esp) = 0x2C0EE57u; SPILL(); f_2C0EDB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C0EE5D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EE63u; SPILL(); f_2C022E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0EE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EE70:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1D8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0EE82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C0EEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EEB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x41Cu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C0EEB0u: goto L_2C0EEB0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0EEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EEC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x420u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C0EEC0u: goto L_2C0EEC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0EED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EED0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x418u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C0EED0u: goto L_2C0EED0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0EEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EEE0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5738u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0EF06;
    goto L_2C0EEED;
L_2C0EEED:
    TS32((uint32_t)(0x2CC5738u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5738u)) | eax), &f)));
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EEFDu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC5734u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0EF06:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC5734u)));
    esp += 4; SPILL(); return;
}

void f_2C0EF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EF10:
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EF1Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C0EF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EF20:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5744u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0EF46;
    goto L_2C0EF2D;
L_2C0EF2D:
    TS32((uint32_t)(0x2CC5744u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5744u)) | eax), &f)));
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EF3Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC5740u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0EF46:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC5740u)));
    esp += 4; SPILL(); return;
}

void f_2C0EF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9BFB4u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9BF90u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9BF80u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9BF74u));
    esp -= 4; M32(esp) = 0x2C0EF7Fu; SPILL(); f_2C08430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C0EF8E;
    goto L_2C0EF85;
L_2C0EF85:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0EF8Bu; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C0EF8E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0EFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0EFA0:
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
    (void)sub8(TL8((uint32_t)(0x2CC5748u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0F02C;
    goto L_2C0EFC4;
L_2C0EFC4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5748u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EED0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0EFDFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C4C0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C9C4B8u));
    esp -= 4; M32(esp) = 0x2C0F02Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C0F02C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0F040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F040:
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
    (void)sub8(TL8((uint32_t)(0x2CC5749u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0F0C2;
    goto L_2C0F064;
L_2C0F064:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5749u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EEB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0F07Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C490u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0F0C2u; SPILL(); f_2C04240(c); RELOAD();
L_2C0F0C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0F0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F0D0:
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
    (void)sub8(TL8((uint32_t)(0x2CC574Au)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0F152;
    goto L_2C0F0F4;
L_2C0F0F4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC574Au), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EEC0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0F10Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C444u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0F152u; SPILL(); f_2C04240(c); RELOAD();
L_2C0F152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0F160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C4D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0F179u; SPILL(); f_2C09470(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9BFB4u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9BF90u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9BF80u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9BF74u));
    (void)sub8(TL8((uint32_t)(0x2CC5730u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0F1D0;
    goto L_2C0F1A6;
L_2C0F1A6:
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5730u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0F1B7u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C0EA70u));
    esp -= 4; M32(esp) = 0x2C0F1CAu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0F1D0:
    (void)sub8(TL8((uint32_t)(0x2CC573Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0F203;
    goto L_2C0F1D9;
L_2C0F1D9:
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC573Cu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0F1EAu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C0EA70u));
    esp -= 4; M32(esp) = 0x2C0F1FDu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C0F203:
    (void)sub8(TL8((uint32_t)(0x2CC573Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0F236;
    goto L_2C0F20C;
L_2C0F20C:
    { uint32_t v_ = 0x2C9BF60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC573Du), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0F21Du; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C0EA70u));
    esp -= 4; M32(esp) = 0x2C0F230u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0F236:
    esp -= 4; M32(esp) = 0x2C0F23Bu; SPILL(); f_2C0EFA0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0F240u; SPILL(); f_2C0F040(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0F245u; SPILL(); f_2C0F0D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x326u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F260:
    eax = (uint32_t)((uint32_t)0x2C9C4E0u);
    esp += 4; SPILL(); return;
}

void f_2C0F270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F280:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE74u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F299u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x384u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F2A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x198u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2C0F2B5u; SPILL(); f_2C09B30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0F2CB;
    goto L_2C0F2B9;
L_2C0F2B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    { uint32_t v_ = 0x2C9C950u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F2CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0F2CB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C0F2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F2D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3F8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F2E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0F335;
    goto L_2C0F2E7;
L_2C0F2E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F2FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x3B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F30Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F31Cu; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0F323u; SPILL(); f_2C12160(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0F334u; SPILL(); f_2C137A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C0F335:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F340:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5770u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0F366;
    goto L_2C0F34D;
L_2C0F34D:
    TS32((uint32_t)(0x2CC5770u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5770u)) | eax), &f)));
    { uint32_t v_ = 0x2C9C4E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F35Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC576Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0F366:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC576Cu)));
    esp += 4; SPILL(); return;
}

void f_2C0F370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F370:
    { uint32_t v_ = 0x2C9C4E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F37Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C0F380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F380:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC577Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0F3A6;
    goto L_2C0F38D;
L_2C0F38D:
    TS32((uint32_t)(0x2CC577Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC577Cu)) | eax), &f)));
    { uint32_t v_ = 0x2C9C4E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F39Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC5778u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0F3A6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC5778u)));
    esp += 4; SPILL(); return;
}

void f_2C0F3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F3B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9C534u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9C510u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9C500u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9C4F4u));
    esp -= 4; M32(esp) = 0x2C0F3DFu; SPILL(); f_2C08430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C0F3EE;
    goto L_2C0F3E5;
L_2C0F3E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F3EBu; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C0F3EE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F400:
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
    (void)sub8(TL8((uint32_t)(0x2CC5780u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0F48C;
    goto L_2C0F424;
L_2C0F424:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9C4E0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5780u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EED0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0F43Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C4C0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C9C4B8u));
    esp -= 4; M32(esp) = 0x2C0F48Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C0F48C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0F4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C970u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0F4B9u; SPILL(); f_2C09470(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9C534u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9C510u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9C500u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9C4F4u));
    (void)sub8(TL8((uint32_t)(0x2CC5768u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0F510;
    goto L_2C0F4E6;
L_2C0F4E6:
    { uint32_t v_ = 0x2C9C4E0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5768u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0F4F7u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C0F260u));
    esp -= 4; M32(esp) = 0x2C0F50Au; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0F510:
    (void)sub8(TL8((uint32_t)(0x2CC5774u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0F543;
    goto L_2C0F519;
L_2C0F519:
    { uint32_t v_ = 0x2C9C4E0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5774u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0F52Au; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C0F260u));
    esp -= 4; M32(esp) = 0x2C0F53Du; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C0F543:
    (void)sub8(TL8((uint32_t)(0x2CC5775u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0F576;
    goto L_2C0F54C;
L_2C0F54C:
    { uint32_t v_ = 0x2C9C4E0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5775u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0F55Du; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C0F260u));
    esp -= 4; M32(esp) = 0x2C0F570u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0F576:
    esp -= 4; M32(esp) = 0x2C0F57Bu; SPILL(); f_2C0F400(c); RELOAD();
    TS32((uint32_t)(esi + 0x324u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2C0F58Au; SPILL(); f_2C09B30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0F5FD;
    goto L_2C0F58E;
L_2C0F58E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x428u)));
    { uint32_t v_ = 0x2C9AA60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F5A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F5B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F5C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F5D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F5EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F5FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0F5FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F610:
    eax = (uint32_t)((uint32_t)0x2C9C980u);
    esp += 4; SPILL(); return;
}

void f_2C0F620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F620:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0F628u; SPILL(); f_2C09B30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0F641;
    goto L_2C0F62C;
L_2C0F62C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    { uint32_t v_ = 0x2C9CDF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F641u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0F641:
    (void)sub8(TL8((uint32_t)(esi + 0x325u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C0F663;
    goto L_2C0F64A;
L_2C0F64A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    TS8((uint32_t)(esi + 0x325u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_2C0F663:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C0F620u: goto L_2C0F620; case 0x2C0F62Cu: goto L_2C0F62C; case 0x2C0F641u: goto L_2C0F641; case 0x2C0F64Au: goto L_2C0F64A; case 0x2C0F663u: goto L_2C0F663; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0F670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F680:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE74u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F699u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    { uint32_t v_ = 0x2C9CDF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F6ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x384u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F6B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C0F6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F6C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F6D0u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0F6D7u; SPILL(); f_2C12160(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3F8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F6E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0F764;
    goto L_2C0F6ED;
L_2C0F6ED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F702u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x3ACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F711u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0F722u; SPILL(); f_2C137A0(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F729u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0F743;
    goto L_2C0F731;
L_2C0F731:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9CE3Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0F741u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0F745;
L_2C0F743:
    eax = (uint32_t)(logic32(0, &f));
L_2C0F745:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x2C9CE14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C454u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F75Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C0F764:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C0F776u; SPILL(); f_2C137A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F780:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2C0F84D;
    goto L_2C0F792;
L_2C0F792:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C0F84D;
    goto L_2C0F79C;
L_2C0F79C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3F8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F7ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_2C0F82B;
    goto L_2C0F7B2;
L_2C0F7B2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2C0F7C0;
L_2C0F7C0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3FCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F7D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0F7E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F7FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0F827;
    goto L_2C0F801;
L_2C0F801:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F827u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0F827:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_2C0F7C0;
    goto L_2C0F82A;
L_2C0F82A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C0F82B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0F832u; SPILL(); f_2C01940(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0F842u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_2C0F84D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C0F780u: goto L_2C0F780; case 0x2C0F792u: goto L_2C0F792; case 0x2C0F79Cu: goto L_2C0F79C; case 0x2C0F7B2u: goto L_2C0F7B2; case 0x2C0F7C0u: goto L_2C0F7C0; case 0x2C0F801u: goto L_2C0F801; case 0x2C0F827u: goto L_2C0F827; case 0x2C0F82Au: goto L_2C0F82A; case 0x2C0F82Bu: goto L_2C0F82B; case 0x2C0F84Du: goto L_2C0F84D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0F850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F850:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC57A8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0F876;
    goto L_2C0F85D;
L_2C0F85D:
    TS32((uint32_t)(0x2CC57A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC57A8u)) | eax), &f)));
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F86Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC57A4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0F876:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC57A4u)));
    esp += 4; SPILL(); return;
}

void f_2C0F880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F880:
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F88Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C0F890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F890:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC57B4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0F8B6;
    goto L_2C0F89D;
L_2C0F89D:
    TS32((uint32_t)(0x2CC57B4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC57B4u)) | eax), &f)));
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F8ADu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC57B0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C0F8B6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC57B0u)));
    esp += 4; SPILL(); return;
}

void f_2C0F8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9C9D4u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9C9B0u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9C9A0u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9C994u));
    esp -= 4; M32(esp) = 0x2C0F8EFu; SPILL(); f_2C08430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C0F8FE;
    goto L_2C0F8F5;
L_2C0F8F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0F8FBu; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C0F8FE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0F910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F910:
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
    (void)sub8(TL8((uint32_t)(0x2CC57B8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0F99C;
    goto L_2C0F934;
L_2C0F934:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57B8u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EED0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0F94Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C4C0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C9C4B8u));
    esp -= 4; M32(esp) = 0x2C0F99Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C0F99C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0F9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0F9B0:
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
    (void)sub8(TL8((uint32_t)(0x2CC57B9u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C0FA32;
    goto L_2C0F9D4;
L_2C0F9D4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57B9u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EEB0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0F9EFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9CE3Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C0FA32u; SPILL(); f_2C04240(c); RELOAD();
L_2C0FA32:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0FA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9CE6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0FA59u; SPILL(); f_2C09470(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9C9D4u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9C9B0u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9C9A0u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9C994u));
    (void)sub8(TL8((uint32_t)(0x2CC57A0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0FAB0;
    goto L_2C0FA86;
L_2C0FA86:
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57A0u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0FA97u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C0F610u));
    esp -= 4; M32(esp) = 0x2C0FAAAu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0FAB0:
    (void)sub8(TL8((uint32_t)(0x2CC57ACu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0FAE3;
    goto L_2C0FAB9;
L_2C0FAB9:
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57ACu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0FACAu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C0F610u));
    esp -= 4; M32(esp) = 0x2C0FADDu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C0FAE3:
    (void)sub8(TL8((uint32_t)(0x2CC57ADu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0FB16;
    goto L_2C0FAEC;
L_2C0FAEC:
    { uint32_t v_ = 0x2C9C980u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57ADu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0FAFDu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C0F610u));
    esp -= 4; M32(esp) = 0x2C0FB10u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C0FB16:
    esp -= 4; M32(esp) = 0x2C0FB1Bu; SPILL(); f_2C0F910(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C0FB20u; SPILL(); f_2C0F9B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9CE50u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x325u), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = 0x2C993B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FB47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x37Cu)));
    { uint32_t v_ = 0x2C13E10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FB5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x380u)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FB70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0x2C0FB75u; SPILL(); f_2C09B30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0FBE8;
    goto L_2C0FB79;
L_2C0FB79:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x428u)));
    { uint32_t v_ = 0x2C9AA60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FB8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FBA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FBB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FBC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FBD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FBE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0FBE8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0FBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FBF0:
    eax = (uint32_t)((uint32_t)0x2C996E4u);
    esp += 4; SPILL(); return;
}

void f_2C0FC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FC00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x345u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C0FC74;
    goto L_2C0FC0C;
L_2C0FC0C:
    (void)sub8(TL8((uint32_t)(esi + 0x341u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C0FC6B;
    goto L_2C0FC15;
L_2C0FC15:
    esp -= 4; M32(esp) = 0x2C0FC1Au; SPILL(); f_2C12470(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FC26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0FC6B;
    goto L_2C0FC2A;
L_2C0FC2A:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0FC31u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0FC4A;
    goto L_2C0FC38;
L_2C0FC38:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9CE84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0FC48u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C0FC4C;
L_2C0FC4A:
    eax = (uint32_t)(logic32(0, &f));
L_2C0FC4C:
    fpush(c, (double)MF32((uint32_t)(0x2C9CE80u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FC64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x341u), (uint8_t)((uint8_t)0x0u));
L_2C0FC6B:
    (void)sub8(TL8((uint32_t)(esi + 0x345u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C0FCE3;
    goto L_2C0FC74;
L_2C0FC74:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    if (ecx) {
        edx = (uint32_t)(TL32((uint32_t)(ecx)));
        eax = (uint32_t)(TL32((uint32_t)(edx + 0x428u)));
        { uint32_t v_ = 0x2C9AA60u; esp -= 4; M32(esp) = v_; }
        { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FC89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    if (ecx) {
        edx = (uint32_t)(TL32((uint32_t)(ecx)));
        eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
        { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
        { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FC9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    if (ecx) {
        edx = (uint32_t)(TL32((uint32_t)(ecx)));
        eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
        { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
        { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FCADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D0u)));
    if (ecx) {
        edx = (uint32_t)(TL32((uint32_t)(ecx)));
        eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
        { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
        { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FCBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    if (ecx) {
        edx = (uint32_t)(TL32((uint32_t)(ecx)));
        eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
        { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
        { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FCD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    if (ecx) {
        edx = (uint32_t)(TL32((uint32_t)(ecx)));
        eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
        { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
        { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FCE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    }
L_2C0FCE3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C0FCEAu; SPILL(); f_2C010D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    if (ecx) {
        edx = (uint32_t)(TL32((uint32_t)(ecx)));
        eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
        { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
        { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FCFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C0FD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C0FD00;
L_2C02670:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x188u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x188u, &f));
    { jt_ = edx; goto L_dispatch; }
L_2C0FD00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    if (!ecx) goto L_2C0FD34;
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x398u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FD13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C0FD34;
    goto L_2C0FD17;
L_2C0FD17:
    esp -= 4; M32(esp) = 0x2C0FD1Cu; SPILL(); f_2C12470(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FD28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0FD34;
    goto L_2C0FD2C;
L_2C0FD2C:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2C02670;
L_2C0FD34:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C02670u: goto L_2C02670; case 0x2C0FD00u: goto L_2C0FD00; case 0x2C0FD17u: goto L_2C0FD17; case 0x2C0FD2Cu: goto L_2C0FD2C; case 0x2C0FD34u: goto L_2C0FD34; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0FD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FD40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x1B4u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C0FD5Cu; SPILL(); f_2C01850(c); RELOAD();
    TS16((uint32_t)(esi + 0x1B6u), (uint16_t)((uint16_t)0x101u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C0FD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FD70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFE74u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FD8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3FCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFE74u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FDA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C0FE0A;
    goto L_2C0FDAA;
L_2C0FDAA:
    (void)sub8(TL8((uint32_t)(edi + 0x1B7u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFE74u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFE74u));
    if (f.zf) goto L_2C0FDD8;
    goto L_2C0FDBF;
L_2C0FDBF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x418u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FDCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x428u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C0FE1A;
L_2C0FDD8:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    if (!f.zf) goto L_2C0FDF6;
    goto L_2C0FDE2;
L_2C0FDE2:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x41Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FDEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x428u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C0FE1A;
L_2C0FDF6:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x420u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FDFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x428u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C0FE1A;
L_2C0FE0A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    { uint32_t v_ = 0x2C9CE98u; esp -= 4; M32(esp) = v_; }
L_2C0FE1A:
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FE1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x1B4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x2C98150u)); esp -= 4; M32(esp) = 0x2C0FE29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(edi + 0x1B0u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFE74u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FE43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C0FE54;
    goto L_2C0FE47;
L_2C0FE47:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x384u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FE54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C0FE54:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x2C0FE5Fu; SPILL(); f_2C01940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C0FE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FE70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C0FE78u; SPILL(); f_2C025F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE78u));
    esp -= 4; M32(esp) = 0x2C0FE83u; SPILL(); f_2C01940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS16((uint32_t)(esi + 0x1B9u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(esi + 0x1BBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3CCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C0FE70u: goto L_2C0FE70; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C0FEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C0FEC5;
    goto L_2C0FEBA;
L_2C0FEBA:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C0FEC5;
    goto L_2C0FEBF;
L_2C0FEBF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C0FEC5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0FF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FF70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3F8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FF83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C0FFD5;
    goto L_2C0FF87;
L_2C0FF87:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C0FF9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x3B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FFADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0FFBCu; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0FFC3u; SPILL(); f_2C12160(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C0FFD4u; SPILL(); f_2C137A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C0FFD5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C0FFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C0FFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0FFECu; SPILL(); f_2C02540(c); RELOAD();
    { uint32_t v_ = 0x2C9CEC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0FFF6u; SPILL(); f_2C12470(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C0FFFCu; SPILL(); f_2C12010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10010:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1C4u)));
    esp -= 4; M32(esp) = 0x2C1001Bu; SPILL(); f_2C375D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1002E;
    goto L_2C1001F;
L_2C1001F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9CEECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C1002Du; SPILL(); f_2C16140(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C1002E:
    eax = (uint32_t)((uint32_t)0xFFu);
    esp += 4; SPILL(); return;
}

void f_2C10040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xECu, &f));
    if (f.zf) goto L_2C10058;
    goto L_2C1004D;
L_2C1004D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C10058;
    goto L_2C10052;
L_2C10052:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C10058:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10060:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x424u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C10060u: goto L_2C10060; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C10070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10070:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x8u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C10070u: goto L_2C10070; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C10080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C10080;
L_2C0FED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x340u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C0FF6A;
    goto L_2C0FEE4;
L_2C0FEE4:
    { uint32_t t_ = TL32((uint32_t)(0x2C98150u)); esp -= 4; M32(esp) = 0x2C0FEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x33Cu));
    fpush(c, (double)MF32((uint32_t)(0x2C9CE7Cu)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_2C0FF6A;
    goto L_2C0FEFF;
L_2C0FEFF:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FF0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0FF4D;
    goto L_2C0FF12;
L_2C0FF12:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FF21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C0FF4D;
    goto L_2C0FF25;
L_2C0FF25:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    TS8((uint32_t)(esi + 0x340u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(esi + 0x33Cu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x384u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0FF48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C0FF4D:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x2C9CE7Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x2C9CEC4u));
    M32((uint32_t)(esi + 0x33Cu)) = c->xmm[0].u[0];
L_2C0FF6A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C10080:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x345u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C10092;
    goto L_2C1008C;
L_2C1008C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C267C0(c); return; }
L_2C10092:
    esp -= 4; M32(esp) = 0x2C10097u; SPILL(); f_2C267C0(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2C0FED0;
}

void f_2C100A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C100A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C1012A;
    goto L_2C100AE;
L_2C100AE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C100C6;
    goto L_2C100BA;
L_2C100BA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C100D9;
L_2C100C6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C100CF;
    goto L_2C100CA;
L_2C100CA:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C100CF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C100FB;
    goto L_2C100D3;
L_2C100D3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C100D3;
    goto L_2C100D9;
L_2C100D9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C100FB;
    goto L_2C100DD;
L_2C100DD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C100F0;
    goto L_2C100E1;
L_2C100E1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C100F0;
    goto L_2C100E6;
L_2C100E6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C100FB;
L_2C100F0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C100F0;
    goto L_2C100FB;
L_2C100FB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C10121;
    goto L_2C10111;
L_2C10111:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10119u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C10121:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C10128u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C1012A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10130:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C10163;
    goto L_2C10140;
L_2C10140:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1015C;
    goto L_2C10146;
L_2C10146:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C10156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C1015C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C10163:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C1018F;
    goto L_2C1016E;
L_2C1016E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C10188;
    goto L_2C10172;
L_2C10172:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C10182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C10188:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C1018F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C101A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C101A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x328u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9CF3Cu));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9CF14u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9CF04u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9CEF8u));
    esp -= 4; M32(esp) = 0x2C101D2u; SPILL(); f_2C10130(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C08430(c); return; }
}

void f_2C101E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C101E0:
    eax = (uint32_t)((uint32_t)0x2C9D364u);
    esp += 4; SPILL(); return;
}

void f_2C101F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C101F0:
    eax = (uint32_t)((uint32_t)0x2C9D384u);
    esp += 4; SPILL(); return;
}

void f_2C10200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10200:
    eax = (uint32_t)((uint32_t)0x2C9C3D8u);
    esp += 4; SPILL(); return;
}

void f_2C10210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10210:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC57E0u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C10236;
    goto L_2C1021D;
L_2C1021D:
    TS32((uint32_t)(0x2CC57E0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC57E0u)) | eax), &f)));
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1022Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC57DCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C10236:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC57DCu)));
    esp += 4; SPILL(); return;
}

void f_2C10240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10240:
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1024Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C10250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10250:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC57E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C10276;
    goto L_2C1025D;
L_2C1025D:
    TS32((uint32_t)(0x2CC57E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC57E8u)) | eax), &f)));
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1026Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC57E4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C10276:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC57E4u)));
    esp += 4; SPILL(); return;
}

void f_2C10280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10280:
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
    (void)sub8(TL8((uint32_t)(0x2CC57ECu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C1030A;
    goto L_2C102A4;
L_2C102A4:
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57ECu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C10070u);
    edi = (uint32_t)((uint32_t)0x188u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2C102C6u; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9CE84u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C1030Au; SPILL(); f_2C04240(c); RELOAD();
L_2C1030A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10320:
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
    (void)sub8(TL8((uint32_t)(0x2CC57EDu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C103AC;
    goto L_2C10344;
L_2C10344:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57EDu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C02880u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C1035Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C98C84u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C78u));
    esp -= 4; M32(esp) = 0x2C103ACu; SPILL(); f_2C04240(c); RELOAD();
L_2C103AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C103C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C103C0:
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
    (void)sub8(TL8((uint32_t)(0x2CC57EEu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C1044C;
    goto L_2C103E4;
L_2C103E4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57EEu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C10060u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C103FFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C4C0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C9C4B8u));
    esp -= 4; M32(esp) = 0x2C1044Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C1044C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C10480u; SPILL(); f_2C09470(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x2C9CF3Cu));
    TS32((uint32_t)(ebx + 0x188u), (uint32_t)((uint32_t)0x2C9CF14u));
    TS32((uint32_t)(ebx + 0x18Cu), (uint32_t)((uint32_t)0x2C9CF04u));
    TS32((uint32_t)(ebx + 0x190u), (uint32_t)((uint32_t)0x2C9CEF8u));
    (void)sub8(TL8((uint32_t)(0x2CC57D8u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x2C0FBF0u);
    if (!f.zf) goto L_2C104D8;
    goto L_2C104B2;
L_2C104B2:
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57D8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C104C3u; SPILL(); f_2C34BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C104D2u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_2C104D8:
    (void)sub8(TL8((uint32_t)(0x2CC57D9u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C10507;
    goto L_2C104E1;
L_2C104E1:
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57D9u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C104F2u; SPILL(); f_2C3D7D0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C10501u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2C10507:
    (void)sub8(TL8((uint32_t)(0x2CC57DAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C10536;
    goto L_2C10510;
L_2C10510:
    { uint32_t v_ = 0x2C996E4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC57DAu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C10521u; SPILL(); f_2C34C00(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C10530u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_2C10536:
    esp -= 4; M32(esp) = 0x2C1053Bu; SPILL(); f_2C10280(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C10540u; SPILL(); f_2C10320(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C10545u; SPILL(); f_2C103C0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x328u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x32Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x330u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x334u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x338u), (uint32_t)(edi));
    M32((uint32_t)(ebx + 0x33Cu)) = c->xmm[0].u[0];
    TS16((uint32_t)(ebx + 0x340u), (uint16_t)((uint16_t)0x100u));
    esp -= 4; M32(esp) = 0x2C1057Eu; SPILL(); f_2C09B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1C4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(ebx + 0x345u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ebx + 0x342u), (uint8_t)((uint8_t)0x0u));
    TS16((uint32_t)(ebx + 0x343u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2C105A2u; SPILL(); f_2C37510(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C105A9u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C105C3;
    goto L_2C105B0;
L_2C105B0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9D3C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C105BEu; SPILL(); f_2C156E0(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_2C105C6;
L_2C105C3:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_2C105C6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C105D4;
    goto L_2C105CF;
L_2C105CF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_2C105D6;
L_2C105D4:
    eax = (uint32_t)(logic32(0, &f));
L_2C105D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9D3B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C105E5u; SPILL(); f_2C17940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C1072F;
    goto L_2C105ED;
L_2C105ED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2C105F5u; SPILL(); f_2C155C0(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C1072F;
    goto L_2C10602;
L_2C10602:
    goto L_2C10613;
L_2C10610:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C10613:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xCu)) = (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C1062Du; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x12u));
    esp -= 4; M32(esp) = 0x2C10636u; SPILL(); f_2C198F0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x12u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9CEECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xCu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x2C1064Cu; SPILL(); f_2C16140(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xEu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x2C10656u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C10678;
    goto L_2C1065D;
L_2C1065D:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xEu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9CEECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98D54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C10673u; SPILL(); f_2C16CE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2C1067F;
L_2C10678:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_2C1067F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1C4u)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x2C10693u; SPILL(); f_2C19940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1C4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x48Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C106A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2C106AAu; SPILL(); f_2C168A0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x334u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x32Cu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C106CE;
    goto L_2C106BD;
L_2C106BD:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x328u));
    esp -= 4; M32(esp) = 0x2C106CEu; SPILL(); f_2C100A0(c); RELOAD();
L_2C106CE:
    TS32((uint32_t)(ebx + 0x334u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x334u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x334u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x328u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x338u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C10702;
    goto L_2C106ED;
L_2C106ED:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C106FFu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C10702:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x328u)));
    edi = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C1071C;
    goto L_2C1070F;
L_2C1070F:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xEu)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
L_2C1071C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x2C10724u; SPILL(); f_2C155D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C10610;
    goto L_2C1072F;
L_2C1072F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2C10737u; SPILL(); f_2C168A0(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C1073Eu; SPILL(); f_2C014B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C10750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x328u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9CF3Cu));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9CF14u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9CF04u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9CEF8u));
    esp -= 4; M32(esp) = 0x2C10785u; SPILL(); f_2C10130(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1078Cu; SPILL(); f_2C08430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C1079B;
    goto L_2C10792;
L_2C10792:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10798u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C1079B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C107B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C107B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x1B4u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C107D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C107F2;
    goto L_2C107DF;
L_2C107DF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C107E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C107F2:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x74u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C1080Eu; SPILL(); f_2C03E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_2C1082E;
    goto L_2C10818;
L_2C10818:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x2C1082Eu; SPILL(); f_2C024F0(c); RELOAD();
L_2C1082E:
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xC0u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C10840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10840:
    eax = (uint32_t)((uint32_t)0x2C9D3D4u);
    esp += 4; SPILL(); return;
}

void f_2C10850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10850:
    (void)sub8(TL8((uint32_t)(ecx + 0x338u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C1086A;
    goto L_2C10859;
L_2C10859:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x188u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x188u, &f));
    { jt_ = edx; goto L_dispatch; }
L_2C1086A:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C10850u: goto L_2C10850; case 0x2C10859u: goto L_2C10859; case 0x2C1086Au: goto L_2C1086A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C10870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C10878u; SPILL(); f_2C267C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x41Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C10870u: goto L_2C10870; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C10890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C108A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C108A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C108A8u; SPILL(); f_2C08650(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0x2C98150u)); esp -= 4; M32(esp) = 0x2C108AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF64((uint32_t)(esi + 0x1A8u)) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C108C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C108C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C108C8u; SPILL(); f_2C02600(c); RELOAD();
    TS8((uint32_t)(esi + 0x1A0u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C108E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C108E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x328u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C1090B;
    goto L_2C108EC;
L_2C108EC:
    { uint32_t t_ = TL32((uint32_t)(0x2C98150u)); esp -= 4; M32(esp) = 0x2C108F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x330u));
    fpush(c, MF64((uint32_t)(0x2C9D848u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (!f.cf) goto L_2C1090B;
    goto L_2C10904;
L_2C10904:
    TS8((uint32_t)(esi + 0x328u), (uint8_t)((uint8_t)0x0u));
L_2C1090B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10910:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE74u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1092Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x384u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10937u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(esi + 0x198u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    { uint32_t v_ = 0x2C9D850u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10953u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFE74u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x418u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE74u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10967u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C10970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10970:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    { uint32_t v_ = 0x2C9D850u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10985u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C10990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10990:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3F8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C109A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C109F4;
    goto L_2C109A7;
L_2C109A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C109BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x3ACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C109CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C109DBu; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C109E2u; SPILL(); f_2C12160(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C109F3u; SPILL(); f_2C137A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C109F4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10A00:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5814u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C10A26;
    goto L_2C10A0D;
L_2C10A0D:
    TS32((uint32_t)(0x2CC5814u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5814u)) | eax), &f)));
    { uint32_t v_ = 0x2C9D3D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10A1Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC5810u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C10A26:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC5810u)));
    esp += 4; SPILL(); return;
}

void f_2C10A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10A30:
    { uint32_t v_ = 0x2C9D3D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10A3Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C10A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10A40:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5820u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C10A66;
    goto L_2C10A4D;
L_2C10A4D:
    TS32((uint32_t)(0x2CC5820u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5820u)) | eax), &f)));
    { uint32_t v_ = 0x2C9D3D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10A5Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC581Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C10A66:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC581Cu)));
    esp += 4; SPILL(); return;
}

void f_2C10A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9D424u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9D400u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9D3F0u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9D3E4u));
    esp -= 4; M32(esp) = 0x2C10A9Fu; SPILL(); f_2C08430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C10AAE;
    goto L_2C10AA5;
L_2C10AA5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10AABu; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C10AAE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10AC0:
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
    (void)sub8(TL8((uint32_t)(0x2CC5824u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C10B4C;
    goto L_2C10AE4;
L_2C10AE4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9D3D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5824u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EEC0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C10AFFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C4C0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C9C4B8u));
    esp -= 4; M32(esp) = 0x2C10B4Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C10B4C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C9D86Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C10B7Du; SPILL(); f_2C09470(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9D424u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2C9D400u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2C9D3F0u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x2C9D3E4u));
    (void)sub8(TL8((uint32_t)(0x2CC580Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C10BD4;
    goto L_2C10BAA;
L_2C10BAA:
    { uint32_t v_ = 0x2C9D3D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC580Cu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C10BBBu; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C10840u));
    esp -= 4; M32(esp) = 0x2C10BCEu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C10BD4:
    (void)sub8(TL8((uint32_t)(0x2CC5818u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C10C07;
    goto L_2C10BDD;
L_2C10BDD:
    { uint32_t v_ = 0x2C9D3D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5818u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C10BEEu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C10840u));
    esp -= 4; M32(esp) = 0x2C10C01u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C10C07:
    (void)sub8(TL8((uint32_t)(0x2CC5819u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C10C3A;
    goto L_2C10C10;
L_2C10C10:
    { uint32_t v_ = 0x2C9D3D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC5819u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C10C21u; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C983CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C10840u));
    esp -= 4; M32(esp) = 0x2C10C34u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C10C3A:
    esp -= 4; M32(esp) = 0x2C10C3Fu; SPILL(); f_2C10AC0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x324u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x328u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x338u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C10C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x74u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C10C98u; SPILL(); f_2C03E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_2C10CB8;
    goto L_2C10CA2;
L_2C10CA2:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x2C10CB8u; SPILL(); f_2C024F0(c); RELOAD();
L_2C10CB8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C10CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10CD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10CF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10D15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C10D3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10D46u; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10D69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10D8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10D9Au; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10DC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10DD0:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2C10DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10DE0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_2C10DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10DF0:
    esp += 4; SPILL(); return;
}

void f_2C10E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10E15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10E35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98164u)); esp -= 4; M32(esp) = 0x2C10E4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C10E58;
    goto L_2C10E55;
L_2C10E55:
    SPILL(); rt_int3(c, 0x2C10E55u);
    { SPILL(); f_2C10E56(c); return; }
L_2C10E58:
    { uint32_t t_ = TL32((uint32_t)(0x2C98158u)); esp -= 4; M32(esp) = 0x2C10E5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98154u)); esp -= 4; M32(esp) = 0x2C10E66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10E56(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10E56:
    goto L_2C10E69;
L_2C10E69:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10E7Au; SPILL(); f_2C10E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10E8Au; SPILL(); f_2C10E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_2C10EA0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C10EA0;
    goto L_2C10EA7;
L_2C10EA7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C10EBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C10ECC;
    goto L_2C10EC1;
L_2C10EC1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C10EC9u; SPILL(); f_2C7D930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C10ECC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C10EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10EE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_2C10EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C10F7A;
    goto L_2C10EFE;
L_2C10EFE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C10F16;
    goto L_2C10F0A;
L_2C10F0A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C10F29;
L_2C10F16:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C10F1F;
    goto L_2C10F1A;
L_2C10F1A:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C10F1F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C10F4B;
    goto L_2C10F23;
L_2C10F23:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C10F23;
    goto L_2C10F29;
L_2C10F29:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C10F4B;
    goto L_2C10F2D;
L_2C10F2D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C10F40;
    goto L_2C10F31;
L_2C10F31:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C10F40;
    goto L_2C10F36;
L_2C10F36:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C10F4B;
L_2C10F40:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C10F40;
    goto L_2C10F4B;
L_2C10F4B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C10F71;
    goto L_2C10F61;
L_2C10F61:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C10F69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C10F71:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C10F78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C10F7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x8Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x8Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x40u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x8Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x80u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C10FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C10FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C11014;
    goto L_2C10FF7;
L_2C10FF7:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x80u));
L_2C11000:
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2C11009;
    goto L_2C11004;
L_2C11004:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (f.zf) goto L_2C11037;
    goto L_2C11009;
L_2C11009:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8Cu, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2C11000;
    goto L_2C11014;
L_2C11014:
    esp -= 4; M32(esp) = 0x2C11019u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11020u; SPILL(); f_2C12210(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1104B;
    goto L_2C11024;
L_2C11024:
    esp -= 4; M32(esp) = 0x2C11029u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11030u; SPILL(); f_2C12230(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C11037:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C11014;
    goto L_2C1103C;
L_2C1103C:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x8Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C1104B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2C985CDu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C110D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C110D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C11103;
    goto L_2C110E0;
L_2C110E0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C110FC;
    goto L_2C110E6;
L_2C110E6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C110F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C110FC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C11103:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C1112F;
    goto L_2C1110E;
L_2C1110E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11128;
    goto L_2C11112;
L_2C11112:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11122u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C11128:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C1112F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11140:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5880u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C11194;
    goto L_2C1114D;
L_2C1114D:
    TS32((uint32_t)(0x2CC5880u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5880u)) | eax), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C97B10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2CC5858u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC585Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC5860u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC5864u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC5868u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC586Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC5870u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC5874u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC5878u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC587Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C11191u; SPILL(); f_2C7DDB4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C11194:
    eax = (uint32_t)((uint32_t)0x2CC5858u);
    esp += 4; SPILL(); return;
}

void f_2C111A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C111A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9D88Cu));
    if (f.zf) goto L_2C111BB;
    goto L_2C111B2;
L_2C111B2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C111B8u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C111BB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C111D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C111D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D890u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9813Cu)); esp -= 4; M32(esp) = 0x2C111DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C111F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C111F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D8A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C111FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D8B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1121Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11225u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D8C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11240u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1125Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11265u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D8E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1127Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11285u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11290:
    { uint32_t v_ = 0x2CC1680u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1129Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C112B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C112B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D900u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C112BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C112C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C112D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C112D0:
    { uint32_t v_ = 0x2CC168Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C112DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C112F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C112F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D918u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C112FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11305u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11310:
    { uint32_t v_ = 0x2CC1698u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1131Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D940u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1133Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11345u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11350:
    { uint32_t v_ = 0x2CC16A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1135Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D964u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1137Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11385u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11390:
    { uint32_t v_ = 0x2CC16B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1139Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C113B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C113B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D984u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C113BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C113C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C113D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C113D0:
    { uint32_t v_ = 0x2CC16BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C113DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C113F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C113F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D998u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C113FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11405u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11410:
    { uint32_t v_ = 0x2CC16C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1141Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D9C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1143Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11445u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11450:
    { uint32_t v_ = 0x2CC16D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1145Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9D9E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1147Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11485u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11490:
    { uint32_t v_ = 0x2CC16E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1149Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C114B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C114B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DA08u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C114BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C114C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C114D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C114D0:
    { uint32_t v_ = 0x2CC16ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C114DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C114F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C114F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C114FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11510:
    { uint32_t v_ = 0x2CC16F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1151Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DA38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1153Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11545u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11550:
    { uint32_t v_ = 0x2CC1704u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1155Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DA4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1157Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11585u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11590:
    { uint32_t v_ = 0x2CC1710u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1159Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C115B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C115B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DA6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C115BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C115C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C115D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C115D0:
    { uint32_t v_ = 0x2CC171Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C115DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C115F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C115F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DA90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C115FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11605u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11610:
    { uint32_t v_ = 0x2CC1728u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1161Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DAB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1163Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11645u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11650:
    { uint32_t v_ = 0x2CC1734u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1165Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C11670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DAD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C1167Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C11685u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11690:
    { uint32_t v_ = 0x2CC1740u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C1169Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C116B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C116B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x2C9DAF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98130u)); esp -= 4; M32(esp) = 0x2C116BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98134u)); esp -= 4; M32(esp) = 0x2C116C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C116D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C116D0:
    { uint32_t v_ = 0x2CC174Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98138u)); esp -= 4; M32(esp) = 0x2C116DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C116F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C116F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2C98138u)));
    { uint32_t v_ = 0x2CC1644u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C11701u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C11711;
    goto L_2C1170C;
L_2C1170C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C11711:
    { uint32_t v_ = 0x2CC1650u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C11718u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11724;
L_2C11724:
    { uint32_t v_ = 0x2CC165Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C1172Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11737;
L_2C11737:
    { uint32_t v_ = 0x2CC1668u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C1173Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C1174A;
L_2C1174A:
    { uint32_t v_ = 0x2CC1674u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C11751u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C1175D;
L_2C1175D:
    esp -= 4; M32(esp) = 0x2C11762u; SPILL(); f_2C112D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11769;
L_2C11769:
    esp -= 4; M32(esp) = 0x2C1176Eu; SPILL(); f_2C11290(c); RELOAD();
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11775;
L_2C11775:
    esp -= 4; M32(esp) = 0x2C1177Au; SPILL(); f_2C11350(c); RELOAD();
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11781;
L_2C11781:
    esp -= 4; M32(esp) = 0x2C11786u; SPILL(); f_2C11390(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11791;
L_2C11791:
    esp -= 4; M32(esp) = 0x2C11796u; SPILL(); f_2C113D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C117A1;
L_2C117A1:
    esp -= 4; M32(esp) = 0x2C117A6u; SPILL(); f_2C11310(c); RELOAD();
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C117B1;
L_2C117B1:
    esp -= 4; M32(esp) = 0x2C117B6u; SPILL(); f_2C11410(c); RELOAD();
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C117C1;
L_2C117C1:
    esp -= 4; M32(esp) = 0x2C117C6u; SPILL(); f_2C114D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C117D1;
L_2C117D1:
    esp -= 4; M32(esp) = 0x2C117D6u; SPILL(); f_2C11550(c); RELOAD();
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C117E1;
L_2C117E1:
    esp -= 4; M32(esp) = 0x2C117E6u; SPILL(); f_2C11590(c); RELOAD();
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C117F1;
L_2C117F1:
    esp -= 4; M32(esp) = 0x2C117F6u; SPILL(); f_2C115D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11801;
L_2C11801:
    esp -= 4; M32(esp) = 0x2C11806u; SPILL(); f_2C11450(c); RELOAD();
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11811;
L_2C11811:
    esp -= 4; M32(esp) = 0x2C11816u; SPILL(); f_2C11490(c); RELOAD();
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11821;
L_2C11821:
    esp -= 4; M32(esp) = 0x2C11826u; SPILL(); f_2C11610(c); RELOAD();
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11831;
L_2C11831:
    esp -= 4; M32(esp) = 0x2C11836u; SPILL(); f_2C11650(c); RELOAD();
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11841;
L_2C11841:
    esp -= 4; M32(esp) = 0x2C11846u; SPILL(); f_2C11690(c); RELOAD();
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11851;
L_2C11851:
    esp -= 4; M32(esp) = 0x2C11856u; SPILL(); f_2C116D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1170C;
    goto L_2C11861;
L_2C11861:
    esp -= 4; M32(esp) = 0x2C11866u; SPILL(); f_2C11510(c); RELOAD();
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11880:
    eax = (uint32_t)((uint32_t)0x2CC1618u);
    esp += 4; SPILL(); return;
}

void f_2C11890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11890:
    eax = (uint32_t)((uint32_t)0x2CC161Cu);
    esp += 4; SPILL(); return;
}

void f_2C118A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C118A0:
    eax = (uint32_t)((uint32_t)0x2CC1618u);
    esp += 4; SPILL(); return;
}

void f_2C118B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C118B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C118C3u; SPILL(); f_2C1A5E0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C118CCu; SPILL(); f_2C19960(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C118D3u; SPILL(); f_2C1C160(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C118DAu; SPILL(); f_2C1C3B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(0x2CC58A0u), (uint32_t)(esi));
    { uint32_t t_ = TL32((uint32_t)(0x2C9812Cu)); esp -= 4; M32(esp) = 0x2C118E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    esp -= 4; M32(esp) = 0x2C118F4u; SPILL(); f_2C116F0(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C1191C;
    goto L_2C118F8;
L_2C118F8:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC58A0u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C11900:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C11917;
    goto L_2C11904;
L_2C11904:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x2C9DB7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C1190Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x2CC58A0u), (uint32_t)(eax));
L_2C11917:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2C11900;
    goto L_2C1191C;
L_2C1191C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DB6Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11928u; SPILL(); f_2C5B930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C11936;
    goto L_2C11932;
L_2C11932:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C11936:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ADCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DB44u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C1194Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C11960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11960:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_2C11970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11970:
    (void)sub32(TL32((uint32_t)(0x2CC58A0u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_2C11980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11980:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1198Bu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C119C4;
    goto L_2C1198F;
L_2C1198F:
    { uint32_t v_ = 0x4E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11999u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C119AB;
    goto L_2C119A0;
L_2C119A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C119A9u; SPILL(); f_2C12E60(c); RELOAD();
    goto L_2C119AD;
L_2C119AB:
    eax = (uint32_t)(logic32(0, &f));
L_2C119AD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C119B5u; SPILL(); f_2C269E0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C119BCu; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2C11DE0;
L_2C119C4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C11DE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3B4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98624u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11DF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11E02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C119D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C119D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C11A0F;
    goto L_2C119E5;
L_2C119E5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC58A0u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C119F0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C11A07;
    goto L_2C119F4;
L_2C119F4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x2C9DB7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C119FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x2CC58A0u), (uint32_t)(eax));
L_2C11A07:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2C119F0;
    goto L_2C11A0C;
L_2C11A0C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C11A0F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11A1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C11A22u; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11A30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x2CC58A0u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C11A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x2CC17B2u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_2C11A76;
    goto L_2C11A60;
L_2C11A60:
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x2C11A68u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11A6Fu; SPILL(); f_2C12480(c); RELOAD();
    TS8((uint32_t)(0x2CC17B2u), (uint8_t)((uint8_t)0x0u));
L_2C11A76:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC593Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC5938u);
    esp -= 4; M32(esp) = 0x2C11A8Bu; SPILL(); f_2C1A200(c); RELOAD();
    (void)sub32(esi, (uint32_t)0x1u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_2C11AAB;
    goto L_2C11A91;
L_2C11A91:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11A9Au; SPILL(); f_2C7D64A(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC58E0u);
    esp -= 4; M32(esp) = 0x2C11AABu; SPILL(); f_2C1A200(c); RELOAD();
L_2C11AAB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11AB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11AC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11ACBu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11ADE;
    goto L_2C11ACF;
L_2C11ACF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11AD6u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C11E80(c); return; }
L_2C11ADE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11AE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11AEBu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11B23;
    goto L_2C11AEF;
L_2C11AEF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11AF6u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11AFDu; SPILL(); f_2C12480(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11B04u; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11B10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C11B23;
    goto L_2C11B14;
L_2C11B14:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11B1Bu; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2C11FF0;
L_2C11B23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C11FF0:
    (void)sub32(TL32((uint32_t)(ecx + 0x22Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C12006;
    goto L_2C11FF9;
L_2C11FF9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { jt_ = edx; goto L_dispatch; }
L_2C12006:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C11AE0u: goto L_2C11AE0; case 0x2C11AEFu: goto L_2C11AEF; case 0x2C11B14u: goto L_2C11B14; case 0x2C11B23u: goto L_2C11B23; case 0x2C11FF0u: goto L_2C11FF0; case 0x2C11FF9u: goto L_2C11FF9; case 0x2C12006u: goto L_2C12006; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C11B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11B30:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2C11B38u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_2C11E30;
L_2C11E30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C11E38u; SPILL(); f_2C4E8D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11E47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11B40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11B4Bu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11B5F;
    goto L_2C11B4F;
L_2C11B4F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11B56u; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_2C11B5F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C11B40u: goto L_2C11B40; case 0x2C11B4Fu: goto L_2C11B4F; case 0x2C11B5Fu: goto L_2C11B5F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C11B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11B7Eu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11B97;
    goto L_2C11B82;
L_2C11B82:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11B89u; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_2C11B97:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C11B70u: goto L_2C11B70; case 0x2C11B82u: goto L_2C11B82; case 0x2C11B97u: goto L_2C11B97; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C11BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11BA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11BABu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11BD5;
    goto L_2C11BAF;
L_2C11BAF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11BB6u; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3C0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11BC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11BC9u; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x140u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11BD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C11BD5:
    esp -= 4; M32(esp) = 0x2C11BDAu; SPILL(); f_2C1C5B0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C11BDFu; SPILL(); f_2C1C330(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C11BE4u; SPILL(); f_2C19A10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2C1A6A0;
L_2C1A6A0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x2CC66ACu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2C1A6C8;
    goto L_2C1A6AA;
L_2C1A6AA:
    TS32((uint32_t)(0x2CC66A0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC66A4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC66A8u), (uint32_t)(eax));
    TS8((uint32_t)(0x2CC66ACu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0x2CC66B0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC66B4u), (uint32_t)(eax));
L_2C1A6C8:
    esp += 4; SPILL(); return;
}

void f_2C11BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11C06u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11CA9;
    goto L_2C11C0E;
L_2C11C0E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11C15u; SPILL(); f_2C269A0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11C24u; SPILL(); f_2C12820(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C11C41;
    goto L_2C11C2A;
L_2C11C2A:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3B8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11C36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C11C41:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0xFF0FFFFFu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0xFFF00000u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11C79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C11CA9;
    goto L_2C11C7D;
L_2C11C7D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2C11C85u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11C95u; SPILL(); f_2C134D0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11C9Eu; SPILL(); f_2C0DAA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C11CA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C11CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11CD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C11CF3;
    goto L_2C11CDB;
L_2C11CDB:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x2C11CE3u; SPILL(); f_2C269A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11CECu; SPILL(); f_2C12820(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11CF3u; SPILL(); f_2C0CEB0(c); RELOAD();
L_2C11CF3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C11D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2C11D14u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11D1Bu; SPILL(); f_2C13730(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C11D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2C11D3Bu; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11D4Au; SPILL(); f_2C12820(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11D5A;
    goto L_2C11D4E;
L_2C11D4E:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3C0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11D5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C11D5A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C11D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11D60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11D6Bu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11D7E;
    goto L_2C11D6F;
L_2C11D6F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C11D76u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2C12790;
L_2C11D7E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C12790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(edi + 0x224u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C1281A;
    goto L_2C127AA;
L_2C127AA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2C127B0;
L_2C127B0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x218u)));
    ecx = (uint32_t)((uint32_t)(eax + esi*4));
    esp -= 4; M32(esp) = 0x2C127BEu; SPILL(); f_2C269A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C1280D;
    goto L_2C127C4;
L_2C127C4:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C127CBu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C127E4;
    goto L_2C127D2;
L_2C127D2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9AACCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C127E2u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C127E6;
L_2C127E4:
    eax = (uint32_t)(logic32(0, &f));
L_2C127E6:
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C127FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12807u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C1280D:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x224u)), &f);
    if ((f.sf != f.of)) goto L_2C127B0;
    goto L_2C12819;
L_2C12819:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C1281A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C11D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11D80:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_2C11D90;
L_2C11D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9DB24u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2C9D88Cu));
    if (f.zf) goto L_2C11DB2;
    goto L_2C11DA9;
L_2C11DA9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11DAFu; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C11DB2:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C11DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C11DC0;
L_2C11A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x2CC17B2u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_2C11A76;
    goto L_2C11A60;
L_2C11A60:
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x2C11A68u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11A6Fu; SPILL(); f_2C12480(c); RELOAD();
    TS8((uint32_t)(0x2CC17B2u), (uint8_t)((uint8_t)0x0u));
L_2C11A76:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC593Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC5938u);
    esp -= 4; M32(esp) = 0x2C11A8Bu; SPILL(); f_2C1A200(c); RELOAD();
    (void)sub32(esi, (uint32_t)0x1u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_2C11AAB;
    goto L_2C11A91;
L_2C11A91:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11A9Au; SPILL(); f_2C7D64A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC58E0u);
    esp -= 4; M32(esp) = 0x2C11AABu; SPILL(); f_2C1A200(c); RELOAD();
L_2C11AAB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11AB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C11DC0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_2C11A50;
}

void f_2C11DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11DD0:
    eax = (uint32_t)((uint32_t)0x2C9DC9Cu);
    esp += 4; SPILL(); return;
}

void f_2C11E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C11E10u: goto L_2C11E10; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C11E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11E50:
    esp -= 4; M32(esp) = 0x2C11E55u; SPILL(); f_2C267C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C11E62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C11E6Bu; SPILL(); f_2C3DD70(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C11E72u; SPILL(); f_2C3DFD0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C11E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C11E80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    esp -= 4; M32(esp) = 0x2C11E8Eu; SPILL(); f_2C16830(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11E9C;
    goto L_2C11E97;
L_2C11E97:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_2C11E9E;
L_2C11E9C:
    eax = (uint32_t)(logic32(0, &f));
L_2C11E9E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = 0x2C9DD1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11EB4u; SPILL(); f_2C17940(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11EC5;
    goto L_2C11EBE;
L_2C11EBE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x188u, &f));
    goto L_2C11EC7;
L_2C11EC5:
    eax = (uint32_t)(logic32(0, &f));
L_2C11EC7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C11EDB;
    goto L_2C11ED1;
L_2C11ED1:
    { uint32_t v_ = 0x2C9DCFCu; esp -= 4; M32(esp) = v_; }
    goto L_2C11F76;
L_2C11EDB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11EEC;
    goto L_2C11EE5;
L_2C11EE5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x188u, &f));
    goto L_2C11EEE;
L_2C11EEC:
    eax = (uint32_t)(logic32(0, &f));
L_2C11EEE:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C11EF9;
    goto L_2C11EF2;
L_2C11EF2:
    { uint32_t v_ = 0x2C9DCF0u; esp -= 4; M32(esp) = v_; }
    goto L_2C11F76;
L_2C11EF9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11F0A;
    goto L_2C11F03;
L_2C11F03:
    eax = (uint32_t)(add32(eax, (uint32_t)0x188u, &f));
    goto L_2C11F0C;
L_2C11F0A:
    eax = (uint32_t)(logic32(0, &f));
L_2C11F0C:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C11F17;
    goto L_2C11F10;
L_2C11F10:
    { uint32_t v_ = 0x2C9DCECu; esp -= 4; M32(esp) = v_; }
    goto L_2C11F76;
L_2C11F17:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11F28;
    goto L_2C11F21;
L_2C11F21:
    eax = (uint32_t)(add32(eax, (uint32_t)0x188u, &f));
    goto L_2C11F2A;
L_2C11F28:
    eax = (uint32_t)(logic32(0, &f));
L_2C11F2A:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C11F35;
    goto L_2C11F2E;
L_2C11F2E:
    { uint32_t v_ = 0x2C9DCE4u; esp -= 4; M32(esp) = v_; }
    goto L_2C11F76;
L_2C11F35:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11F46;
    goto L_2C11F3F;
L_2C11F3F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x188u, &f));
    goto L_2C11F48;
L_2C11F46:
    eax = (uint32_t)(logic32(0, &f));
L_2C11F48:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C11F53;
    goto L_2C11F4C;
L_2C11F4C:
    { uint32_t v_ = 0x2C9DCDCu; esp -= 4; M32(esp) = v_; }
    goto L_2C11F76;
L_2C11F53:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11F64;
    goto L_2C11F5D;
L_2C11F5D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x188u, &f));
    goto L_2C11F66;
L_2C11F64:
    eax = (uint32_t)(logic32(0, &f));
L_2C11F66:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C11F71;
    goto L_2C11F6A;
L_2C11F6A:
    { uint32_t v_ = 0x2C9DCD4u; esp -= 4; M32(esp) = v_; }
    goto L_2C11F76;
L_2C11F71:
    { uint32_t v_ = 0x2C9DCC8u; esp -= 4; M32(esp) = v_; }
L_2C11F76:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = 0x2C9DCBCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11F86u; SPILL(); f_2C16480(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DCB4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11F98u; SPILL(); f_2C15F70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11FA4u; SPILL(); f_2C15560(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x258u)));
    esp -= 4; M32(esp) = 0x2C11FAFu; SPILL(); f_2C16640(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11FBBu; SPILL(); f_2C16110(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C11FC9;
    goto L_2C11FC4;
L_2C11FC4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_2C11FCB;
L_2C11FC9:
    eax = (uint32_t)(logic32(0, &f));
L_2C11FCB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = 0x2C9DD1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C11FE1u; SPILL(); f_2C16E50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x354u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C11E80u: goto L_2C11E80; case 0x2C11E97u: goto L_2C11E97; case 0x2C11E9Cu: goto L_2C11E9C; case 0x2C11E9Eu: goto L_2C11E9E; case 0x2C11EBEu: goto L_2C11EBE; case 0x2C11EC5u: goto L_2C11EC5; case 0x2C11EC7u: goto L_2C11EC7; case 0x2C11ED1u: goto L_2C11ED1; case 0x2C11EDBu: goto L_2C11EDB; case 0x2C11EE5u: goto L_2C11EE5; case 0x2C11EECu: goto L_2C11EEC; case 0x2C11EEEu: goto L_2C11EEE; case 0x2C11EF2u: goto L_2C11EF2; case 0x2C11EF9u: goto L_2C11EF9; case 0x2C11F03u: goto L_2C11F03; case 0x2C11F0Au: goto L_2C11F0A; case 0x2C11F0Cu: goto L_2C11F0C; case 0x2C11F10u: goto L_2C11F10; case 0x2C11F17u: goto L_2C11F17; case 0x2C11F21u: goto L_2C11F21; case 0x2C11F28u: goto L_2C11F28; case 0x2C11F2Au: goto L_2C11F2A; case 0x2C11F2Eu: goto L_2C11F2E; case 0x2C11F35u: goto L_2C11F35; case 0x2C11F3Fu: goto L_2C11F3F; case 0x2C11F46u: goto L_2C11F46; case 0x2C11F48u: goto L_2C11F48; case 0x2C11F4Cu: goto L_2C11F4C; case 0x2C11F53u: goto L_2C11F53; case 0x2C11F5Du: goto L_2C11F5D; case 0x2C11F64u: goto L_2C11F64; case 0x2C11F66u: goto L_2C11F66; case 0x2C11F6Au: goto L_2C11F6A; case 0x2C11F71u: goto L_2C11F71; case 0x2C11F76u: goto L_2C11F76; case 0x2C11FC4u: goto L_2C11FC4; case 0x2C11FC9u: goto L_2C11FC9; case 0x2C11FCBu: goto L_2C11FCB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C12010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x408u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x230u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C1209C;
    goto L_2C12031;
L_2C12031:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C1208C;
    goto L_2C12039;
L_2C12039:
    eax = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2C12040:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2C12040;
    goto L_2C12047;
L_2C12047:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2C1208C;
    goto L_2C1204C;
L_2C1204C:
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12062u; SPILL(); f_2C7D744(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x230u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1207Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C12088u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C1208C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1209Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C1209C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C120A7u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C120B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C120B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C0u)));
    { uint32_t v_ = 0x2CC101Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C120D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C120D7u; SPILL(); f_2C7C664(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x22Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C120E8u; SPILL(); f_2C12010(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C120FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C120B0u: goto L_2C120B0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C12110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C1214D;
    goto L_2C12120;
L_2C12120:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12127u; SPILL(); f_2C7D64A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1214Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C1214D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C1217C;
    goto L_2C12170;
L_2C12170:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1217Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C1217C:
    { uint32_t v_ = 0x420u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12186u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C12197;
    goto L_2C1218D;
L_2C1218D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C12195u; SPILL(); f_2C13760(c); RELOAD();
    goto L_2C12199;
L_2C12197:
    eax = (uint32_t)(logic32(0, &f));
L_2C12199:
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C121ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C121BF;
    goto L_2C121BC;
L_2C121BC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2C121C0;
L_2C121BF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2C121C0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C121C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C121DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C121F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C121F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x258u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12204u; SPILL(); f_2C15F70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12210:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x2E0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2E0u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp += 4; SPILL(); return;
}

void f_2C12230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12230:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x260u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x260u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp += 4; SPILL(); return;
}

void f_2C12250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12250:
    eax = (uint32_t)((uint32_t)(ecx + 0x360u));
    esp += 4; SPILL(); return;
}

void f_2C12260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12260:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12273u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12283u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12293u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C122A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C122B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C122C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C12260u: goto L_2C12260; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C122E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C122E0;
L_2C0EE90:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1D8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C0EEA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
L_2C122E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x174u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x36Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x368u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C122FDu; SPILL(); f_2C7D5D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2C0EE90;
}

void f_2C12310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C9DD58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12326u; SPILL(); f_2C16140(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2C1236C;
    goto L_2C1232C;
L_2C1232C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3F0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1233Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_2C1236C;
    goto L_2C12340;
L_2C12340:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3D0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C12356u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x3B8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12365u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C1236C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98184u)); esp -= 4; M32(esp) = 0x2C12378u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12390:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C123AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C123B4u; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C123C7;
    goto L_2C123BB;
L_2C123BB:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x35Cu)));
    { jt_ = eax; goto L_dispatch; }
L_2C123C7:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C12390u: goto L_2C12390; case 0x2C123BBu: goto L_2C123BB; case 0x2C123C7u: goto L_2C123C7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C123D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C123D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C123F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, MF64((uint32_t)(0x2C9DD78u)));
    ST(0) = ST(0) * ST(1);
    esp -= 4; M32(esp) = 0x2C12406u; SPILL(); f_2C7DDD0(c); RELOAD();
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, MF64((uint32_t)(0x2C9DD70u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ST(0) = ST(0) * ST(1);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x2C12420u; SPILL(); f_2C7DDD0(c); RELOAD();
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2C9DD68u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x2C12437u; SPILL(); f_2C7DDD0(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(0x2C9DD60u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C12447u; SPILL(); f_2C7DDD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C12460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12460:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x464u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C12460u: goto L_2C12460; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C12470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12470:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC59C4u)));
    esp += 4; SPILL(); return;
}

void f_2C12480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12480:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C12492;
    goto L_2C1248D;
L_2C1248D:
    esp -= 4; M32(esp) = 0x2C12492u; SPILL(); f_2C168A0(c); RELOAD();
L_2C12492:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12499u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C124B2;
    goto L_2C124A0;
L_2C124A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DCB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C124B0u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C124B4;
L_2C124B2:
    eax = (uint32_t)(logic32(0, &f));
L_2C124B4:
    TS32((uint32_t)(esi + 0x254u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C124C9;
    goto L_2C124C4;
L_2C124C4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    goto L_2C124CB;
L_2C124C9:
    ecx = (uint32_t)(logic32(0, &f));
L_2C124CB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C124DEu; SPILL(); f_2C17940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DCB4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C124F0u; SPILL(); f_2C15F70(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C12511;
    goto L_2C124F6;
L_2C124F6:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C124FDu; SPILL(); f_2C16640(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x258u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C1250Fu; SPILL(); f_2C15560(c); RELOAD();
    goto L_2C12539;
L_2C12511:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12518u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C12531;
    goto L_2C1251F;
L_2C1251F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DCB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C1252Fu; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C12533;
L_2C12531:
    eax = (uint32_t)(logic32(0, &f));
L_2C12533:
    TS32((uint32_t)(esi + 0x258u), (uint32_t)(eax));
L_2C12539:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C12584;
    goto L_2C12544;
L_2C12544:
    esp -= 4; M32(esp) = 0x2C12549u; SPILL(); f_2C0F620(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12555u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C12584;
    goto L_2C12559;
L_2C12559:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12569u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C12584;
    goto L_2C1256D;
L_2C1256D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x188u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x188u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12584u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C12584:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C125D5;
    goto L_2C1258E;
L_2C1258E:
    esp -= 4; M32(esp) = 0x2C12593u; SPILL(); f_2C0EA80(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1259Au; SPILL(); f_2C12260(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C125A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C125D5;
    goto L_2C125AA;
L_2C125AA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C125BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C125D5;
    goto L_2C125BE;
L_2C125BE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x188u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x188u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C125D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C125D5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C125E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C12480u: goto L_2C12480; case 0x2C1248Du: goto L_2C1248D; case 0x2C12492u: goto L_2C12492; case 0x2C124A0u: goto L_2C124A0; case 0x2C124B2u: goto L_2C124B2; case 0x2C124B4u: goto L_2C124B4; case 0x2C124C4u: goto L_2C124C4; case 0x2C124C9u: goto L_2C124C9; case 0x2C124CBu: goto L_2C124CB; case 0x2C124F6u: goto L_2C124F6; case 0x2C12511u: goto L_2C12511; case 0x2C1251Fu: goto L_2C1251F; case 0x2C12531u: goto L_2C12531; case 0x2C12533u: goto L_2C12533; case 0x2C12539u: goto L_2C12539; case 0x2C12544u: goto L_2C12544; case 0x2C12559u: goto L_2C12559; case 0x2C1256Du: goto L_2C1256D; case 0x2C12584u: goto L_2C12584; case 0x2C1258Eu: goto L_2C1258E; case 0x2C125AAu: goto L_2C125AA; case 0x2C125BEu: goto L_2C125BE; case 0x2C125D5u: goto L_2C125D5; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C125F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C125F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2C98D30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C12610u; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1261Du; SPILL(); f_2C14A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C12636u; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x260u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12643u; SPILL(); f_2C14A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C12656u; SPILL(); f_2C161C0(c); RELOAD();
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x360u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x364u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x2C12669u; SPILL(); f_2C12260(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C126F8;
    goto L_2C1267E;
L_2C1267E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C12696;
    goto L_2C1268A;
L_2C1268A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C126A9;
L_2C12696:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C1269F;
    goto L_2C1269A;
L_2C1269A:
    eax = (uint32_t)((uint32_t)0x10u);
L_2C1269F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C126CB;
    goto L_2C126A3;
L_2C126A3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C126A3;
    goto L_2C126A9;
L_2C126A9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C126CB;
    goto L_2C126AD;
L_2C126AD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C126C0;
    goto L_2C126B1;
L_2C126B1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C126C0;
    goto L_2C126B6;
L_2C126B6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C126CB;
L_2C126C0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C126C0;
    goto L_2C126CB;
L_2C126CB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C126EF;
    goto L_2C126DF;
L_2C126DF:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C126E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C126EF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C126F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C126F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C1278A;
    goto L_2C1270E;
L_2C1270E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C12726;
    goto L_2C1271A;
L_2C1271A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C12739;
L_2C12726:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C1272F;
    goto L_2C1272A;
L_2C1272A:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C1272F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C1275B;
    goto L_2C12733;
L_2C12733:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C12733;
    goto L_2C12739;
L_2C12739:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C1275B;
    goto L_2C1273D;
L_2C1273D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C12750;
    goto L_2C12741;
L_2C12741:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C12750;
    goto L_2C12746;
L_2C12746:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C1275B;
L_2C12750:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C12750;
    goto L_2C1275B;
L_2C1275B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C12781;
    goto L_2C12771;
L_2C12771:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C12779u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C12781:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C12788u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C1278A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x224u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C12860;
    goto L_2C12832;
L_2C12832:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x218u)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    esp -= 4; M32(esp) = 0x2C12840u; SPILL(); f_2C269A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C12857;
    goto L_2C12846;
L_2C12846:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1284Du; SPILL(); f_2C0CB90(c); RELOAD();
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2C12857;
    goto L_2C12852;
L_2C12852:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_2C12869;
    goto L_2C12857;
L_2C12857:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x224u)), &f);
    if ((f.sf != f.of)) goto L_2C12832;
    goto L_2C12860;
L_2C12860:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C12869:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C12880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x2C9B8DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1289Cu; SPILL(); f_2C16140(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C128ACu; SPILL(); f_2C16140(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C128BDu; SPILL(); f_2C16140(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C12A01;
    goto L_2C128CA;
L_2C128CA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C12A01;
    goto L_2C128D2;
L_2C128D2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C128D8u; SPILL(); f_2C141B2(c); RELOAD();
    { uint32_t v_ = 0x174u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x36Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C128EEu; SPILL(); f_2C7D5D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x23Cu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0x370u), (uint32_t)(eax));
    TS16((uint32_t)(ebx + 0x36Eu), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    if (f.zf) goto L_2C1294C;
    goto L_2C12911;
L_2C12911:
    edx = (uint32_t)(TL32((uint32_t)(0x2CC15FCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C1294C;
    goto L_2C1291E;
L_2C1291E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12925u; SPILL(); f_2C7D64A(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1293Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x23Cu)));
    TS8((uint32_t)(eax + 0x325u), (uint8_t)((uint8_t)0x1u));
L_2C1294C:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(ebx + 0x224u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C129EF;
    goto L_2C1295D;
L_2C1295D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C12960:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x218u)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    esp -= 4; M32(esp) = 0x2C1296Eu; SPILL(); f_2C269A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C129DF;
    goto L_2C12975;
L_2C12975:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1297Cu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C129A5;
    goto L_2C12983;
L_2C12983:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C129A1u; SPILL(); f_2C16DC0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C129A7;
L_2C129A5:
    edi = (uint32_t)(logic32(0, &f));
L_2C129A7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C129B4u; SPILL(); f_2C16580(c); RELOAD();
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C129D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C129D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_2C129DF:
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x224u)), &f);
    if ((f.sf != f.of)) goto L_2C12960;
    goto L_2C129EF;
L_2C129EF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x238u)));
    esp -= 4; M32(esp) = 0x2C129FAu; SPILL(); f_2C0EE70(c); RELOAD();
    TS8((uint32_t)(ebx + 0x368u), (uint8_t)((uint8_t)0x1u));
L_2C12A01:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12A10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C12A43;
    goto L_2C12A20;
L_2C12A20:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C12A3C;
    goto L_2C12A26;
L_2C12A26:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C12A36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C12A3C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C12A43:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C12A6F;
    goto L_2C12A4E;
L_2C12A4E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C12A68;
    goto L_2C12A52;
L_2C12A52:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C12A62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C12A68:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C12A6F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C12A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C12A9F;
    goto L_2C12A94;
L_2C12A94:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C12A9Fu; SPILL(); f_2C12700(c); RELOAD();
L_2C12A9F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C12AC9;
    goto L_2C12AB4;
L_2C12AB4:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12AC6u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C12AC9:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C12AD8;
    goto L_2C12AD2;
L_2C12AD2:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_2C12AD8:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C12AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12AE0:
    eax = (uint32_t)((uint32_t)(ecx + 0x36Cu));
    esp += 4; SPILL(); return;
}

void f_2C12AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12AF0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC59ECu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C12B16;
    goto L_2C12AFD;
L_2C12AFD:
    TS32((uint32_t)(0x2CC59ECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC59ECu)) | eax), &f)));
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12B0Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC59E8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C12B16:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC59E8u)));
    esp += 4; SPILL(); return;
}

void f_2C12B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12B20:
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12B2Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C12B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12B30:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC59F4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C12B56;
    goto L_2C12B3D;
L_2C12B3D:
    TS32((uint32_t)(0x2CC59F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC59F4u)) | eax), &f)));
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12B4Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC59F0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C12B56:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC59F0u)));
    esp += 4; SPILL(); return;
}

void f_2C12B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12B60:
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
    (void)sub8(TL8((uint32_t)(0x2CC59F8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C12BE2;
    goto L_2C12B84;
L_2C12B84:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59F8u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0B820u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C12B9Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9E218u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C12BE2u; SPILL(); f_2C04240(c); RELOAD();
L_2C12BE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C12BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12BF0:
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
    (void)sub8(TL8((uint32_t)(0x2CC59F9u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C12C78;
    goto L_2C12C14;
L_2C12C14:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59F9u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C12460u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C12C2Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9E224u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x6u));
    esp -= 4; M32(esp) = 0x2C12C78u; SPILL(); f_2C04240(c); RELOAD();
L_2C12C78:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C12C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12C90:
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
    (void)sub8(TL8((uint32_t)(0x2CC59FAu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C12D18;
    goto L_2C12CB4;
L_2C12CB4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59FAu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D820u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C12CCFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9B8E0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x6u));
    esp -= 4; M32(esp) = 0x2C12D18u; SPILL(); f_2C04240(c); RELOAD();
L_2C12D18:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C12D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12D30:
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
    (void)sub8(TL8((uint32_t)(0x2CC59FBu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C12DB2;
    goto L_2C12D54;
L_2C12D54:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59FBu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D7E0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C12D6Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9E234u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C12DB2u; SPILL(); f_2C04240(c); RELOAD();
L_2C12DB2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C12DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12DC0:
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
    (void)sub8(TL8((uint32_t)(0x2CC59FCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C12E48;
    goto L_2C12DE4;
L_2C12DE4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59FCu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D800u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C12DFFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9E24Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x6u));
    esp -= 4; M32(esp) = 0x2C12E48u; SPILL(); f_2C04240(c); RELOAD();
L_2C12E48:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C12E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C12E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C12E7Au; SPILL(); f_2C518A0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9DDA4u));
    (void)sub8(TL8((uint32_t)(0x2CC59E4u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x2C11DD0u);
    if (!f.zf) goto L_2C12EB4;
    goto L_2C12E8E;
L_2C12E8E:
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59E4u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C12E9Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9AABCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C12EAEu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C12EB4:
    (void)sub8(TL8((uint32_t)(0x2CC59E5u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C12EE3;
    goto L_2C12EBD;
L_2C12EBD:
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59E5u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C12ECEu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9AABCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C12EDDu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C12EE3:
    (void)sub8(TL8((uint32_t)(0x2CC59E6u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C12F12;
    goto L_2C12EEC;
L_2C12EEC:
    { uint32_t v_ = 0x2C9DC9Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CC59E6u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C12EFDu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9AABCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C12F0Cu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C12F12:
    esp -= 4; M32(esp) = 0x2C12F17u; SPILL(); f_2C12B60(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C12F1Cu; SPILL(); f_2C12BF0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C12F21u; SPILL(); f_2C12C90(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C12F26u; SPILL(); f_2C12D30(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C12F2Bu; SPILL(); f_2C12DC0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x218u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x21Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x220u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x224u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x228u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x363u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x360u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x360u)) & (uint32_t)0xFF000000u), &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0x36Cu));
    TS32((uint32_t)(esi + 0x364u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C12F6Cu; SPILL(); f_2C0B390(c); RELOAD();
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(0x2CC59C4u), (uint32_t)(esi));
    TS8((uint32_t)(esi + 0x260u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x2E0u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x254u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x258u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x238u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x23Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x250u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C12FA3u; SPILL(); f_2C12480(c); RELOAD();
    { uint32_t v_ = 0x348u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C12FADu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C12FC4;
    goto L_2C12FB4;
L_2C12FB4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C12FC2u; SPILL(); f_2C10460(c); RELOAD();
    goto L_2C12FC6;
L_2C12FC4:
    eax = (uint32_t)(logic32(0, &f));
L_2C12FC6:
    { uint32_t v_ = 0x328u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x240u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C12FD6u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C12FE7;
    goto L_2C12FDD;
L_2C12FDD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C12FE5u; SPILL(); f_2C0F160(c); RELOAD();
    goto L_2C12FE9;
L_2C12FE7:
    eax = (uint32_t)(logic32(0, &f));
L_2C12FE9:
    { uint32_t v_ = 0x328u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x238u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C12FF9u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C1300A;
    goto L_2C13000;
L_2C13000:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13008u; SPILL(); f_2C0FA40(c); RELOAD();
    goto L_2C1300C;
L_2C1300A:
    eax = (uint32_t)(logic32(0, &f));
L_2C1300C:
    { uint32_t v_ = 0x348u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x23Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C1301Cu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C1302D;
    goto L_2C13023;
L_2C13023:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C1302Bu; SPILL(); f_2C13EF0(c); RELOAD();
    goto L_2C1302F;
L_2C1302D:
    eax = (uint32_t)(logic32(0, &f));
L_2C1302F:
    { uint32_t v_ = 0x340u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x244u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C1303Fu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C13053;
    goto L_2C13046;
L_2C13046:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13051u; SPILL(); f_2C10B60(c); RELOAD();
    goto L_2C13055;
L_2C13053:
    eax = (uint32_t)(logic32(0, &f));
L_2C13055:
    { uint32_t v_ = 0x328u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x248u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C13065u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C13076;
    goto L_2C1306C;
L_2C1306C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13074u; SPILL(); f_2C0F4A0(c); RELOAD();
    goto L_2C13078;
L_2C13076:
    eax = (uint32_t)(logic32(0, &f));
L_2C13078:
    { uint32_t v_ = 0x3E0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C13088u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C13099;
    goto L_2C1308F;
L_2C1308F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13097u; SPILL(); f_2C0AC60(c); RELOAD();
    goto L_2C1309B;
L_2C13099:
    eax = (uint32_t)(logic32(0, &f));
L_2C1309B:
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x280u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x250u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C130B2u; SPILL(); f_2C25A90(c); RELOAD();
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x280u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C130C3u; SPILL(); f_2C24BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C130D4;
    goto L_2C130CD;
L_2C130CD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x188u, &f));
    goto L_2C130D6;
L_2C130D4:
    eax = (uint32_t)(logic32(0, &f));
L_2C130D6:
    { uint32_t v_ = 0x420u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x22Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C130E6u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C130F7;
    goto L_2C130ED;
L_2C130ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C130F5u; SPILL(); f_2C13760(c); RELOAD();
    goto L_2C130F9;
L_2C130F7:
    eax = (uint32_t)(logic32(0, &f));
L_2C130F9:
    { uint32_t v_ = 0x210u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C13109u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C13120;
    goto L_2C13110;
L_2C13110:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B024u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C1311Eu; SPILL(); f_2C5A7B0(c); RELOAD();
    goto L_2C13122;
L_2C13120:
    eax = (uint32_t)(logic32(0, &f));
L_2C13122:
    TS32((uint32_t)(esi + 0x234u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3BCu)));
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13136u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E334u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C13156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3B4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E318u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13176u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E2FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C13196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3B4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E2E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C131B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E2C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C131D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3B4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E2ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C131F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E290u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C13216u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C13227u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13231u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C1324C;
    goto L_2C13238;
L_2C13238:
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E284u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C1324Au; SPILL(); f_2C49B20(c); RELOAD();
    goto L_2C1324E;
L_2C1324C:
    eax = (uint32_t)(logic32(0, &f));
L_2C1324E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E264u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x230u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C13261u; SPILL(); f_2C3ECE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C13276u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DCBCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1328Bu; SPILL(); f_2C16FB0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9DCFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13298u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C132AA;
    goto L_2C1329F;
L_2C1329F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    goto L_2C13368;
L_2C132AA:
    { uint32_t v_ = 0x2C9DCF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C132B5u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C132D8;
    goto L_2C132BC;
L_2C132BC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C132D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C13379;
L_2C132D8:
    { uint32_t v_ = 0x2C9DCDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C132E3u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C132F2;
    goto L_2C132EA;
L_2C132EA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    goto L_2C13368;
L_2C132F2:
    { uint32_t v_ = 0x2C9DCECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C132FDu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C1331D;
    goto L_2C13304;
L_2C13304:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1331Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C13379;
L_2C1331D:
    { uint32_t v_ = 0x2C9DCE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13328u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13337;
    goto L_2C1332F;
L_2C1332F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    goto L_2C13368;
L_2C13337:
    { uint32_t v_ = 0x2C9DCD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13342u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13362;
    goto L_2C13349;
L_2C13349:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C13360u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C13379;
L_2C13362:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
L_2C13368:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3B8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13379u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C13379:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1338Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C133A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C133A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9DDA4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C133C2;
    goto L_2C133B6;
L_2C133B6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C133C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C133C2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C133C9u; SPILL(); f_2C11E80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C133D8;
    goto L_2C133D3;
L_2C133D3:
    esp -= 4; M32(esp) = 0x2C133D8u; SPILL(); f_2C168A0(c); RELOAD();
L_2C133D8:
    ecx = (uint32_t)((uint32_t)(esi + 0x218u));
    esp -= 4; M32(esp) = 0x2C133E3u; SPILL(); f_2C12A10(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C133EAu; SPILL(); f_2C4E6E0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C133F9;
    goto L_2C133F0;
L_2C133F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C133F6u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C133F9:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C13400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13415u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C13421;
    goto L_2C1341B;
L_2C1341B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C13421:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x440u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1342Cu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1344D;
    goto L_2C13433;
L_2C13433:
    edx = (uint32_t)(TL16((uint32_t)(edi)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13449u; SPILL(); f_2C0E1C0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C1344F;
L_2C1344D:
    esi = (uint32_t)(logic32(0, &f));
L_2C1344F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C1346Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C1347Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0xACu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0xACu));
    if (!f.zf) goto L_2C13491;
    goto L_2C1348A;
L_2C1348A:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C13491u; SPILL(); f_2C01000(c); RELOAD();
L_2C13491:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C13499u; SPILL(); f_2C0D960(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x224u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x218u));
    esp -= 4; M32(esp) = 0x2C134ABu; SPILL(); f_2C12A80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x218u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    esp -= 4; M32(esp) = 0x2C134BAu; SPILL(); f_2C269E0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C134D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C134D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x440u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C134E2u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13503;
    goto L_2C134E9;
L_2C134E9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C134FFu; SPILL(); f_2C0E1C0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C13505;
L_2C13503:
    esi = (uint32_t)(logic32(0, &f));
L_2C13505:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13520u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xA4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1352Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C13537u; SPILL(); f_2C0D960(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x224u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x218u));
    esp -= 4; M32(esp) = 0x2C13549u; SPILL(); f_2C12A80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x218u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    esp -= 4; M32(esp) = 0x2C13558u; SPILL(); f_2C269E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C13570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C13580:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x6987u));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C135A9;
    goto L_2C1359C;
L_2C1359C:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C135A9u; SPILL(); f_2C12670(c); RELOAD();
L_2C135A9:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C135CF;
    goto L_2C135BB;
L_2C135BB:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C135CCu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C135CF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C135DF;
    goto L_2C135D8;
L_2C135D8:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2C135DF:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x6914u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)(((uint16_t)ebx));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C13602;
    goto L_2C135F5;
L_2C135F5:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C13602u; SPILL(); f_2C12670(c); RELOAD();
L_2C13602:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C13628;
    goto L_2C13614;
L_2C13614:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13625u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C13628:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13634;
    goto L_2C13631;
L_2C13631:
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
L_2C13634:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C13580;
    goto L_2C13644;
L_2C13644:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C1365E;
    goto L_2C13651;
L_2C13651:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1365Eu; SPILL(); f_2C12670(c); RELOAD();
L_2C1365E:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C13689;
    goto L_2C13676;
L_2C13676:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13686u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C13689:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C1369A;
    goto L_2C13692;
L_2C13692:
    edx = (uint32_t)((uint32_t)0x1092u);
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
L_2C1369A:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C136B5;
    goto L_2C136A7;
L_2C136A7:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C136B5u; SPILL(); f_2C12670(c); RELOAD();
L_2C136B5:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C136DC;
    goto L_2C136C9;
L_2C136C9:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C136D9u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C136DC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C136ED;
    goto L_2C136E5;
L_2C136E5:
    edx = (uint32_t)((uint32_t)0x6A4Fu);
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
L_2C136ED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13711u; SPILL(); f_2C13400(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1371Au; SPILL(); f_2C0CEB0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C13730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13742u; SPILL(); f_2C134D0(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1374Bu; SPILL(); f_2C0CEB0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C13760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E788u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C13774u; SPILL(); f_2C56790(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9E354u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C13790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13790:
    eax = (uint32_t)((uint32_t)0x2C9E79Cu);
    esp += 4; SPILL(); return;
}

void f_2C137A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C137A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2C137F3;
    goto L_2C137B5;
L_2C137B5:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C137BCu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C137D7;
    goto L_2C137C3;
L_2C137C3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C137D5u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C137D9;
L_2C137D7:
    eax = (uint32_t)(logic32(0, &f));
L_2C137D9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x2C9E808u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C137F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C137F3:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C13837;
    goto L_2C137F9;
L_2C137F9:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13800u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1381B;
    goto L_2C13807;
L_2C13807:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13819u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C1381D;
L_2C1381B:
    eax = (uint32_t)(logic32(0, &f));
L_2C1381D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x2C9E7E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C13837u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C13837:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C1387B;
    goto L_2C1383D;
L_2C1383D:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13844u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1385F;
    goto L_2C1384B;
L_2C1384B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C1385Du; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C13861;
L_2C1385F:
    eax = (uint32_t)(logic32(0, &f));
L_2C13861:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x2C9E7C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C1387Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C1387B:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C138BF;
    goto L_2C13881;
L_2C13881:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13888u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C138A3;
    goto L_2C1388F;
L_2C1388F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C138A1u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C138A5;
L_2C138A3:
    eax = (uint32_t)(logic32(0, &f));
L_2C138A5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x2C9E7A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C138BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C138BF:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C138D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C138F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C138F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C1390Eu; SPILL(); f_2C24B30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C1391Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2C13930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13930:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5A04u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C13956;
    goto L_2C1393D;
L_2C1393D:
    TS32((uint32_t)(0x2CC5A04u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5A04u)) | eax), &f)));
    { uint32_t v_ = 0x2C9E79Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1394Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC5A00u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C13956:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC5A00u)));
    esp += 4; SPILL(); return;
}

void f_2C13960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13960:
    { uint32_t v_ = 0x2C9E79Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1396Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C13970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13970:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC5A0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C13996;
    goto L_2C1397D;
L_2C1397D:
    TS32((uint32_t)(0x2CC5A0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC5A0Cu)) | eax), &f)));
    { uint32_t v_ = 0x2C9E79Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C1398Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC5A08u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C13996:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC5A08u)));
    esp += 4; SPILL(); return;
}

void f_2C139A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C139A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9E354u));
    esp -= 4; M32(esp) = 0x2C139B1u; SPILL(); f_2C55D60(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C139C0;
    goto L_2C139B7;
L_2C139B7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C139BDu; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C139C0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C139D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C139D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C139E0u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C139E7u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C139F5u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C139FCu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13A0A;
    goto L_2C13A00;
L_2C13A00:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13A16;
    goto L_2C13A04;
L_2C13A04:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13A0A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13A1B;
    goto L_2C13A0E;
L_2C13A0E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13A16:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13A1B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xA0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xA0u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2C13A0E;
    goto L_2C13A2B;
L_2C13A2B:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13A40u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13A47u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13A55u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13A5Cu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13A6A;
    goto L_2C13A60;
L_2C13A60:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13A76;
    goto L_2C13A64;
L_2C13A64:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13A6A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13A7B;
    goto L_2C13A6E;
L_2C13A6E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13A76:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13A7B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2C13A6E;
    goto L_2C13A8B;
L_2C13A8B:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13AB0u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13AB7u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13AC5u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13ACCu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13ADA;
    goto L_2C13AD0;
L_2C13AD0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13AE6;
    goto L_2C13AD4;
L_2C13AD4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13ADA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13AEB;
    goto L_2C13ADE;
L_2C13ADE:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13AE6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13AEB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xA1u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xA1u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2C13ADE;
    goto L_2C13AFB;
L_2C13AFB:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13B10u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13B17u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13B25u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13B2Cu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13B3A;
    goto L_2C13B30;
L_2C13B30:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13B6E;
    goto L_2C13B34;
L_2C13B34:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13B3A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13B66;
    goto L_2C13B3E;
L_2C13B3E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_2C13B34;
    goto L_2C13B48;
L_2C13B48:
    if (!f.zf) goto L_2C13B56;
    goto L_2C13B4A;
L_2C13B4A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(eax + 0x2u)), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.cf) goto L_2C13B34;
    goto L_2C13B56;
L_2C13B56:
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_2C13B66;
    goto L_2C13B5A;
L_2C13B5A:
    if (!f.zf) goto L_2C13B6E;
    goto L_2C13B5C;
L_2C13B5C:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0x2u)), &f);
    if (!f.cf) goto L_2C13B6E;
    goto L_2C13B66;
L_2C13B66:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13B6E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13B90u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13B97u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13BA5u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13BACu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13BBA;
    goto L_2C13BB0;
L_2C13BB0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13BC6;
    goto L_2C13BB4;
L_2C13BB4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13BBA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13BCB;
    goto L_2C13BBE;
L_2C13BBE:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13BC6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13BCB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2C13BB4;
    goto L_2C13BD5;
L_2C13BD5:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13C00u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13C07u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13C15u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13C1Cu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13C2A;
    goto L_2C13C20;
L_2C13C20:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13C36;
    goto L_2C13C24;
L_2C13C24:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13C2A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13C3B;
    goto L_2C13C2E;
L_2C13C2E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13C36:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13C3B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2Eu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2Eu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13C48u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13C60u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13C67u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13C75u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13C7Cu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13C8A;
    goto L_2C13C80;
L_2C13C80:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13C96;
    goto L_2C13C84;
L_2C13C84:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13C8A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13C9B;
    goto L_2C13C8E;
L_2C13C8E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13C96:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13C9B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4Eu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4Eu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13CA8u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13CC0u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13CC7u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13CD5u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13CDCu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13CEA;
    goto L_2C13CE0;
L_2C13CE0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13CF6;
    goto L_2C13CE4;
L_2C13CE4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13CEA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13CFB;
    goto L_2C13CEE;
L_2C13CEE:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13CF6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13CFB:
    (void)sub8(TL8((uint32_t)(eax + 0xACu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C13D10;
    goto L_2C13D05;
L_2C13D05:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13D0Cu; SPILL(); f_2C01000(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C13D16;
L_2C13D10:
    edi = (uint32_t)((uint32_t)(eax + 0xACu));
L_2C13D16:
    (void)sub8(TL8((uint32_t)(esi + 0xACu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0xACu));
    if (!f.zf) goto L_2C13D2C;
    goto L_2C13D25;
L_2C13D25:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C13D2Cu; SPILL(); f_2C01000(c); RELOAD();
L_2C13D2C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13D33u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C13D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C13D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13D50u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13D57u; SPILL(); f_2C11E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C13D65u; SPILL(); f_2C12470(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C13D6Cu; SPILL(); f_2C11E10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C13D7A;
    goto L_2C13D70;
L_2C13D70:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C13D86;
    goto L_2C13D74;
L_2C13D74:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13D7A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C13D8B;
    goto L_2C13D7E;
L_2C13D7E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13D86:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13D8B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edx = (uint32_t)((uint32_t)0x0u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ebx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(dec32(edx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & edx), &f));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(edi, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C13DF9;
    goto L_2C13DE9;
L_2C13DE9:
    if ((f.sf == f.of)) goto L_2C13DF5;
    goto L_2C13DEB;
L_2C13DEB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13DF5:
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C13E01;
    goto L_2C13DF9;
L_2C13DF9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C13E01:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


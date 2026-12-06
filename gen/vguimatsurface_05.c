#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2928650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928650:
    eax = (uint32_t)((uint32_t)0x1008u);
    esp -= 4; M32(esp) = 0x292865Au; SPILL(); f_29A1F10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x1004u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2928696;
    goto L_292867C;
L_292867C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1004u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292868Du; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1008u, &f));
    esp += 24; SPILL(); return;
L_2928696:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xE1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x29286CAu; SPILL(); f_2924000(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xE18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29286DAu; SPILL(); f_29243C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928712;
    goto L_292870B;
L_292870B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928813;
L_2928712:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x41Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928727u; SPILL(); f_29239D0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x418u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928737u; SPILL(); f_2924220(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x414u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2928764u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292870B;
    goto L_2928768;
L_2928768:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292877Au; SPILL(); f_2923C90(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928787u; SPILL(); f_29242C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29287B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292870B;
    goto L_29287B9;
L_29287B9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29287CEu; SPILL(); f_2923E50(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29287DEu; SPILL(); f_2924380(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0xC14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292880Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292870B;
    goto L_2928813;
L_2928813:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1014u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2928829u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1008u, &f));
    esp += 24; SPILL(); return;
}

void f_2928840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928840:
    eax = (uint32_t)((uint32_t)0x1004u);
    esp -= 4; M32(esp) = 0x292884Au; SPILL(); f_29A1F10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x1000u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2928870;
    goto L_2928869;
L_2928869:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2928A19;
L_2928870:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1018u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x410u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29288AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29288EB;
    goto L_29288AE;
L_29288AE:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x414u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29288CCu; SPILL(); f_2924220(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x414u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29288E4u; SPILL(); f_2924040(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928A13;
L_29288EB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292890Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928949;
    goto L_2928912;
L_2928912:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292892Du; SPILL(); f_29242C0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928942u; SPILL(); f_29240B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928A13;
L_2928949:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    eax = (uint32_t)((uint32_t)(esp + 0xE10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292896Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29289AD;
    goto L_2928973;
L_2928973:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928991u; SPILL(); f_2924380(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29289A9u; SPILL(); f_2924120(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928A13;
L_29289AD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    eax = (uint32_t)((uint32_t)(esp + 0xC10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29289D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928A11;
    goto L_29289D7;
L_29289D7:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29289F5u; SPILL(); f_29243C0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928A0Du; SPILL(); f_29241A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928A13;
L_2928A11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2928A13:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2928A19:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1008u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2928A29u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1004u, &f));
    esp += 24; SPILL(); return;
}

void f_2928A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928A40:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    if (f.zf) goto L_2928A6C;
    goto L_2928A65;
L_2928A65:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2928BB6;
L_2928A6C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2928AA3u; SPILL(); f_2923900(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2928AD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928ADB;
    goto L_2928AD4;
L_2928AD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928BB0;
L_2928ADB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928AECu; SPILL(); f_2923BC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928B19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928AD4;
    goto L_2928B1D;
L_2928B1D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xD1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928B2Eu; SPILL(); f_2923DF0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928B5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928AD4;
    goto L_2928B63;
L_2928B63:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928B70u; SPILL(); f_29243C0(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928B7Eu; SPILL(); f_29241A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928BA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928AD4;
    goto L_2928BB0;
L_2928BB0:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2928BB6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2928BC6u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF08u, &f));
    esp += 24; SPILL(); return;
}

void f_2928BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928BD0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2928BFC;
    goto L_2928BF5;
L_2928BF5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2928D68;
L_2928BFC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928C36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928C64;
    goto L_2928C3A;
L_2928C3A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928C5Du; SPILL(); f_2923EB0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928D62;
L_2928C64:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928C8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928CB8;
    goto L_2928C8E;
L_2928C8E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928CB1u; SPILL(); f_2923F20(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928D62;
L_2928CB8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xD10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928CDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928D09;
    goto L_2928CE2;
L_2928CE2:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928D05u; SPILL(); f_2923F90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928D62;
L_2928D09:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928D2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928D60;
    goto L_2928D30;
L_2928D30:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928D53u; SPILL(); f_2924000(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928D5Cu; SPILL(); f_29243C0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928D62;
L_2928D60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2928D62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2928D68:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2928D78u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF04u, &f));
    esp += 24; SPILL(); return;
}

void f_2928D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928D90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    if (f.zf) goto L_2928DBC;
    goto L_2928DB5;
L_2928DB5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2928F06;
L_2928DBC:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2928DF3u; SPILL(); f_2923850(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2928E20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928E2B;
    goto L_2928E24;
L_2928E24:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928F00;
L_2928E2B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928E3Cu; SPILL(); f_2923B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928E69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928E24;
    goto L_2928E6D;
L_2928E6D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xD1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928E7Eu; SPILL(); f_2923F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928EABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928E24;
    goto L_2928EB3;
L_2928EB3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928EC0u; SPILL(); f_2924380(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928ECEu; SPILL(); f_2924120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928EF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928E24;
    goto L_2928F00;
L_2928F00:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2928F06:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2928F16u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF08u, &f));
    esp += 24; SPILL(); return;
}

void f_2928F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928F20:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2928F4C;
    goto L_2928F45;
L_2928F45:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29290B8;
L_2928F4C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928F86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928FB4;
    goto L_2928F8A;
L_2928F8A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2928FADu; SPILL(); f_2923D50(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29290B2;
L_2928FB4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928FDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2929008;
    goto L_2928FDE;
L_2928FDE:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2929001u; SPILL(); f_2923DA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29290B2;
L_2929008:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xD10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292902Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2929059;
    goto L_2929032;
L_2929032:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2929055u; SPILL(); f_2923DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29290B2;
L_2929059:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292907Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29290B0;
    goto L_2929080;
L_2929080:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29290A3u; SPILL(); f_2923E50(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29290ACu; SPILL(); f_2924380(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29290B2;
L_29290B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_29290B2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29290B8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29290C8u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF04u, &f));
    esp += 24; SPILL(); return;
}

void f_29290E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29290E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xD04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    if (f.zf) goto L_292910C;
    goto L_2929105;
L_2929105:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2929256;
L_292910C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2929143u; SPILL(); f_29237D0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2929170u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292917B;
    goto L_2929174;
L_2929174:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929250;
L_292917B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x91Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292918Cu; SPILL(); f_2923DA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x914u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29291B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2929174;
    goto L_29291BD;
L_29291BD:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29291CEu; SPILL(); f_2923F20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xB14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29291FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2929174;
    goto L_2929203;
L_2929203:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2929210u; SPILL(); f_29242C0(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292921Eu; SPILL(); f_29240B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2929248u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2929174;
    goto L_2929250;
L_2929250:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2929256:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2929266u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xD08u, &f));
    esp += 24; SPILL(); return;
}

void f_2929270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2929270:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xD00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292929C;
    goto L_2929295;
L_2929295:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2929408;
L_292929C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29292D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2929304;
    goto L_29292DA;
L_29292DA:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29292FDu; SPILL(); f_2923A90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929402;
L_2929304:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x910u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292932Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2929358;
    goto L_292932E;
L_292932E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x914u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2929351u; SPILL(); f_2923B10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929402;
L_2929358:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xB10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292937Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29293A9;
    goto L_2929382;
L_2929382:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29293A5u; SPILL(); f_2923BC0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929402;
L_29293A9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29293CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2929400;
    goto L_29293D0;
L_29293D0:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29293F3u; SPILL(); f_2923C90(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29293FCu; SPILL(); f_29242C0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929402;
L_2929400:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2929402:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2929408:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2929418u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xD04u, &f));
    esp += 24; SPILL(); return;
}

void f_2929430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2929430:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x908u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x904u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    if (f.zf) goto L_292945C;
    goto L_2929455;
L_2929455:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29295A6;
L_292945C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2929493u; SPILL(); f_2923A90(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29294C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29294CB;
    goto L_29294C4;
L_29294C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29295A0;
L_29294CB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29294DCu; SPILL(); f_2923D50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2929509u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29294C4;
    goto L_292950D;
L_292950D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x71Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292951Eu; SPILL(); f_2923EB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x714u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292954Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29294C4;
    goto L_2929553;
L_2929553:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2929560u; SPILL(); f_2924220(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292956Eu; SPILL(); f_2924040(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2929598u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29294C4;
    goto L_29295A0;
L_29295A0:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29295A6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29295B6u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x908u, &f));
    esp += 24; SPILL(); return;
}

void f_29295C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29295C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x904u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x900u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29295EC;
    goto L_29295E5;
L_29295E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2929758;
L_29295EC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x918u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2929626u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2929654;
    goto L_292962A;
L_292962A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292964Du; SPILL(); f_29237D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929752;
L_2929654:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292967Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29296A8;
    goto L_292967E;
L_292967E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29296A1u; SPILL(); f_2923850(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929752;
L_29296A8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x710u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29296CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29296F9;
    goto L_29296D2;
L_29296D2:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x714u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29296F5u; SPILL(); f_2923900(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929752;
L_29296F9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292971Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2929750;
    goto L_2929720;
L_2929720:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2929743u; SPILL(); f_29239D0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292974Cu; SPILL(); f_2924220(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2929752;
L_2929750:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2929752:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2929758:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x908u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2929768u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x904u, &f));
    esp += 24; SPILL(); return;
}

void f_2929780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2929780:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2929790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2929790:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFA40u));
    if (f.zf) goto L_29297B6;
    goto L_29297A0;
L_29297A0:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29297B6;
    goto L_29297A6;
L_29297A6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29297ACu; SPILL(); f_2915420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_29297B6:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29297C6;
    goto L_29297BD;
L_29297BD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29297C3u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_29297C6:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29297D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29297D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_292A159;
    goto L_29297FA;
L_29297FA:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ebx);
    if (f.zf) goto L_292A159;
    goto L_2929808;
L_2929808:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)((uint32_t)(esi + 0x488u));
    ST(0) = MF64((uint32_t)(0x29BEA88u)) / ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(0x2A3F4D4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3F4D0u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0x2A3D5E8u);
L_2929834:
    fpush(c, MF64((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292984B;
    goto L_2929843;
L_2929843:
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    goto L_292984D;
L_292984B:
    fpush(c, MF64((uint32_t)(edx)));
L_292984D:
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x2A3D600u, &f);
    if ((f.sf != f.of)) goto L_2929834;
    goto L_292985D;
L_292985D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x2A38DBCu)));
    eax = (uint32_t)((uint32_t)0x4u);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2929878;
    goto L_292986C;
L_292986C:
    TS32((uint32_t)(esi + 0x4A4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4A0u), (uint32_t)(eax));
L_2929878:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_2929881:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    TS32((uint32_t)(ecx + 0x2A41820u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x2A41824u), (uint32_t)(eax));
    if ((f.zf || f.sf != f.of)) goto L_29298E9;
    goto L_2929893;
L_2929893:
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x2A41BA0u));
L_292989F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BFB38u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_29298BD;
    goto L_29298B6;
L_29298B6:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_29298BF;
L_29298BD:
    eax = (uint32_t)(logic32(0, &f));
L_29298BF:
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) * MF64((uint32_t)(ecx + 0x2A3D5E8u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    MF64((uint32_t)(esi + 0xFFFFFFE8u)) = ST(0);
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x2A41820u));
    MF64((uint32_t)(ecx + 0x2A41820u)) = ST(0); fpop(c);
    if (!f.zf) goto L_292989F;
    goto L_29298E1;
L_29298E1:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
L_29298E9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x18u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_2929881;
    goto L_29298FC;
L_29298FC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_292994C;
    goto L_2929906;
L_2929906:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4A0u)));
    edx = (uint32_t)((uint32_t)(esi + 0x4C0u));
    eax = (uint32_t)((uint32_t)(esi + 0x4A8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x2A3D5E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A41BA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929936u; SPILL(); f_292B8F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ST(0) = ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x4A4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292994C:
    eax = (uint32_t)(logic32(0, &f));
L_292994E:
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0x2A41820u));
    (void)sub32(ebx, edi, &f);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(1); fpush(c, v_); }
    MF64((uint32_t)(eax + 0x2A41820u)) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_292997E;
    goto L_2929966;
L_2929966:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
L_292996A:
    fpush(c, MF64((uint32_t)(ecx + 0x2A41BA0u)));
    ST(0) = ST(0) - ST(1);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    MF64((uint32_t)(ecx + 0x2A3F038u)) = ST(0); fpop(c);
    if (!f.zf) goto L_292996A;
    goto L_292997E;
L_292997E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = -ST(0);
    MF64((uint32_t)(eax + 0x2A41878u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x2A3D5E8u)));
    ST(0) = ST(0) - ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x18u, &f);
    MF64((uint32_t)(eax + 0x2A41888u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292994E;
    goto L_29299A2;
L_29299A2:
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_2929B16;
    goto L_29299B2;
L_29299B2:
    ecx = (uint32_t)(logic32(0, &f));
L_29299B4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_29299F6;
    goto L_29299BA;
L_29299BA:
    esi = (uint32_t)((uint32_t)0x2A3F700u);
L_29299BF:
    fpush(c, MF64((uint32_t)(esi + 0xFFFFFFF8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx + 0x2A41BA0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29299EE;
    goto L_29299CF;
L_29299CF:
    fpush(c, MF64((uint32_t)(esi)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx + 0x2A41BA8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29299EE;
    goto L_29299DE;
L_29299DE:
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx + 0x2A41BB0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_29299F6;
    goto L_29299EE;
L_29299EE:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_29299BF;
    goto L_29299F6;
L_29299F6:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x3u, &f));
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_2929AAD;
    goto L_2929A04;
L_2929A04:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A41BA0u)));
    TS32((uint32_t)(edx*8 + 0x2A3F4E8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x2A3F6F8u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A41BA4u)));
    TS32((uint32_t)(eax + 0x2A3F6FCu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A41BA8u)));
    TS32((uint32_t)(eax + 0x2A3F700u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A41BACu)));
    TS32((uint32_t)(eax + 0x2A3F704u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A41BB0u)));
    TS32((uint32_t)(eax + 0x2A3F708u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A41BB4u)));
    TS32((uint32_t)(eax + 0x2A3F70Cu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A3F050u)));
    TS32((uint32_t)(eax + 0x2A3DA98u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A3F054u)));
    TS32((uint32_t)(eax + 0x2A3DA9Cu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A3F058u)));
    TS32((uint32_t)(eax + 0x2A3DAA0u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A3F05Cu)));
    TS32((uint32_t)(eax + 0x2A3DAA4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A3F060u)));
    TS32((uint32_t)(eax + 0x2A3DAA8u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2A3F064u)));
    TS32((uint32_t)(eax + 0x2A3DAACu), (uint32_t)(esi));
    TS32((uint32_t)(edx*8 + 0x2A3F4ECu), (uint32_t)((uint32_t)0x3FF00000u));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2929AF7;
L_2929AAD:
    fpush(c, MF64((uint32_t)(ecx + 0x2A3F050u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x2A3DA98u));
    MF64((uint32_t)(eax + 0x2A3DA98u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x2A3F058u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x2A3DAA0u));
    MF64((uint32_t)(eax + 0x2A3DAA0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x2A3DAA8u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x2A3F060u));
    MF64((uint32_t)(eax + 0x2A3DAA8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx*8 + 0x2A3F4E8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BEA88u));
    MF64((uint32_t)(edx*8 + 0x2A3F4E8u)) = ST(0); fpop(c);
L_2929AF7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + eax*4 + 0x110u)) = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_29299B4;
    goto L_2929B12;
L_2929B12:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
L_2929B16:
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2929B63;
    goto L_2929B1E;
L_2929B1E:
    eax = (uint32_t)((uint32_t)0x2A3DAA0u);
L_2929B23:
    fpush(c, MF64((uint32_t)(0x2A3F4D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x2A3F4E8u));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edi, &f);
    MF64((uint32_t)(ecx*8 + 0x2A3F4E0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F4D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    MF64((uint32_t)(eax + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F4D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE8u));
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F4D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF0u));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2929B23;
    goto L_2929B63;
L_2929B63:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2929BDC;
    goto L_2929B68;
L_2929B68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x2A38DBCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2929BDC;
    goto L_2929B71;
L_2929B71:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4A0u)));
    edx = (uint32_t)((uint32_t)(esi + 0x4A8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F6F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3D5E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F4E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F6F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4A4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2929BAAu; SPILL(); f_292BE40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ST(0) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_292A159;
    goto L_2929BB9;
L_2929BB9:
    ecx = (uint32_t)((uint32_t)(esi + 0x4C0u));
L_2929BBF:
    edx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    edx = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x50u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(edx));
    if ((f.sf != f.of)) goto L_2929BBF;
    goto L_2929BD5;
L_2929BD5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2929BDC:
    { uint32_t v_ = 0x2A3E5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2929BF4u; SPILL(); f_292A160(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x35Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3E5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F6F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929C0Du; SPILL(); f_292A670(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x2A41940u);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(edx);
L_2929C33:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x10u);
L_2929C3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = 0x2A3E5A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4A0u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)((uint32_t)(ecx + edx + 0xFFFFFFFFu));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.zf) goto L_2929C9D;
    goto L_2929C61;
L_2929C61:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)((uint32_t)(esp + edx + 0x358u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F4E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3DA98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929C89u; SPILL(); f_292A830(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    MF64((uint32_t)(eax*8 + 0x2A3F6B8u)) = ST(0); fpop(c);
    goto L_2929CAF;
L_2929C9D:
    { uint32_t v_ = 0x2A3F6F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929CA8u; SPILL(); f_292A560(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2929CAF:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000Fu), &f));
    if (!f.sf) goto L_2929CBE;
    goto L_2929CB9;
L_2929CB9:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2929CBE:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(esp + eax + 0x350u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
L_2929CED:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3E5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F6F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929D07u; SPILL(); f_292A670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.sf != f.of)) goto L_2929D54;
    goto L_2929D15;
L_2929D15:
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(esp + edx + 0x350u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
L_2929D26:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929D36u; SPILL(); f_292A7C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2929DAC;
    goto L_2929D3F;
L_2929D3F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xC0u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_2929D26;
    goto L_2929D52;
L_2929D52:
    goto L_2929D58;
L_2929D54:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2929DAC;
    goto L_2929D58;
L_2929D58:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2929DC6;
    goto L_2929D60;
L_2929D60:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_2929DC6;
    goto L_2929D6C;
L_2929D6C:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x350u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
L_2929D7D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929D8Du; SPILL(); f_292A7C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2929DAC;
    goto L_2929D96;
L_2929D96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC0u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_2929D7D;
    goto L_2929DAA;
L_2929DAA:
    goto L_2929DC6;
L_2929DAC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2929DC6;
    goto L_2929DB4;
L_2929DB4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_2929CED;
    goto L_2929DC6;
L_2929DC6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_2929DDD;
    goto L_2929DD5;
L_2929DD5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2929C3B;
    goto L_2929DDD;
L_2929DDD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2929E00;
    goto L_2929DE1;
L_2929DE1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    esi = (uint32_t)((uint32_t)(esp + eax + 0x350u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_2929E00:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xC0u, &f));
    (void)sub32(eax, (uint32_t)0x2A419A0u, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_2929C33;
    goto L_2929E38;
L_2929E38:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2929E64;
    goto L_2929E45;
L_2929E45:
    fpush(c, MF64((uint32_t)(0x2A3F6B8u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3F6C0u))); fpop(c);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2929E64;
    goto L_2929E60;
L_2929E60:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
L_2929E64:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2929E68:
    ecx = (uint32_t)(logic32(0, &f));
L_2929E6A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2929EAC;
    goto L_2929E6E;
L_2929E6E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esi + edx*2));
    edx = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(add32(eax, edx, &f));
    fpush(c, MF64((uint32_t)(eax*8 + 0x2A41940u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x2A41878u))); fpop(c);
    edx = (uint32_t)((uint32_t)(eax*8 + 0x2A41940u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2929EAC;
    goto L_2929E96;
L_2929E96:
    fpush(c, MF64((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x2A41890u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (f.zf) goto L_2929EAC;
    goto L_2929EA8;
L_2929EA8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2929EB1;
L_2929EAC:
    eax = (uint32_t)((uint32_t)0x1u);
L_2929EB1:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2929E6A;
    goto L_2929EB7;
L_2929EB7:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2929E68;
    goto L_2929EBD;
L_2929EBD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292A08B;
    goto L_2929EC5;
L_2929EC5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2929EEB;
    goto L_2929EC9;
L_2929EC9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)(esp + 0x350u));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    esi = (uint32_t)((uint32_t)(esp + eax + 0x1D0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_2929EEB:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x2A41940u));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
L_2929F11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = 0x2A3E5A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4A0u)));
    eax = (uint32_t)((uint32_t)(esp + edx*4 + 0x44u));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A41878u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + edx + 0x35Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F4E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3DA98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929F57u; SPILL(); f_292AEE0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    MF64((uint32_t)(edx*8 + 0x2A3F6B8u)) = ST(0); fpop(c);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000Fu), &f));
    if (!f.sf) goto L_2929F74;
    goto L_2929F6F;
L_2929F6F:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2929F74:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ecx = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esp + edx + 0x350u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
L_2929FA3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3E5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F6F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929FBDu; SPILL(); f_292A670(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.sf != f.of)) goto L_292A00A;
    goto L_2929FCB;
L_2929FCB:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x350u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_2929FDC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2929FECu; SPILL(); f_292A7C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_292A062;
    goto L_2929FF5;
L_2929FF5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xC0u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_2929FDC;
    goto L_292A008;
L_292A008:
    goto L_292A00E;
L_292A00A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_292A062;
    goto L_292A00E;
L_292A00E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292A074;
    goto L_292A016;
L_292A016:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_292A074;
    goto L_292A022;
L_292A022:
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax + 0x350u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_292A033:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292A043u; SPILL(); f_292A7C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_292A062;
    goto L_292A04C;
L_292A04C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC0u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_292A033;
    goto L_292A060;
L_292A060:
    goto L_292A074;
L_292A062:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_2929FA3;
    goto L_292A074;
L_292A074:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_292A08B;
    goto L_292A083;
L_292A083:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2929F11;
    goto L_292A08B;
L_292A08B:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x2A41970u);
    ebx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2A41940u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_292A0AB:
    eax = (uint32_t)((uint32_t)0x2A41820u);
L_292A0B0:
    fpush(c, MF64((uint32_t)(eax)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x2A41838u, &f);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292A0B0;
    goto L_292A0C7;
L_292A0C7:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_292A0AB;
    goto L_292A0CA;
L_292A0CA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x40u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x4A4u));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x2A38DBCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292A0E9;
    goto L_292A0E3;
L_292A0E3:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x4u));
L_292A0E9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    edx = (uint32_t)((uint32_t)(esi + 0x4A8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4A0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3D5E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F4E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A3F6F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292A11Au; SPILL(); f_292BE40(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x2A38DBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_292A133;
    goto L_292A128;
L_292A128:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x4u, &f);
    if (f.zf) goto L_292A133;
    goto L_292A12D;
L_292A12D:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x4u));
L_292A133:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292A159;
    goto L_292A13D;
L_292A13D:
    ecx = (uint32_t)((uint32_t)(esi + 0x4C0u));
L_292A143:
    esi = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x50u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_292A143;
    goto L_292A159;
L_292A159:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292A160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292A160:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(0x2A3E5A0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E5A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E588u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E58Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E580u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E584u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E570u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E574u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E568u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E56Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E560u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E564u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_292A269;
    goto L_292A1E7;
L_292A1E7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
L_292A1EE:
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E560u));
    MF64((uint32_t)(0x2A3E560u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFD8u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E568u));
    MF64((uint32_t)(0x2A3E568u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFD8u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E570u));
    MF64((uint32_t)(0x2A3E570u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E580u));
    MF64((uint32_t)(0x2A3E580u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E588u));
    MF64((uint32_t)(0x2A3E588u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E5A0u));
    MF64((uint32_t)(0x2A3E5A0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_292A1EE;
    goto L_292A269;
L_292A269:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3u);
L_292A270:
    fpush(c, MF64((uint32_t)(0x2A3E560u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E580u));
    edx = (uint32_t)((uint32_t)0x2A3E560u);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x2A3E5C0u, &f);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E5A0u));
    MF64((uint32_t)(0x2A418A8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BFB40u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x2A418A8u));
    if ((f.sf == f.of)) goto L_292A2B9;
    goto L_292A2A3;
L_292A2A3:
    ecx = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_292A2AC:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_292A2AC;
    goto L_292A2B9;
L_292A2B9:
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edx, (uint32_t)0x2A3E5C0u, &f);
    if ((f.sf != f.of)) goto L_292A2A3;
    goto L_292A2C5;
L_292A2C5:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x4u);
L_292A2CC:
    fpush(c, MF64((uint32_t)(0x2A3E568u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E568u));
    fpush(c, MF64((uint32_t)(0x2A3E570u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E570u));
    fpush(c, MF64((uint32_t)(0x2A3E560u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E560u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(2);
    MF64((uint32_t)(0x2A41B38u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E560u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E580u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E568u));
    fpush(c, MF64((uint32_t)(0x2A3E570u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E588u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x2A41B40u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E560u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E5A0u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E570u));
    fpush(c, MF64((uint32_t)(0x2A3E568u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E588u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x2A41B48u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E588u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E588u));
    fpush(c, MF64((uint32_t)(0x2A3E580u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E580u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(3);
    MF64((uint32_t)(0x2A41B58u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E580u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3E5A0u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E588u));
    fpush(c, MF64((uint32_t)(0x2A3E568u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E570u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x2A41B60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E5A0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E5A0u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(2);
    MF64((uint32_t)(0x2A41B78u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B48u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B48u));
    fpush(c, MF64((uint32_t)(0x2A41B40u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B40u));
    fpush(c, MF64((uint32_t)(0x2A41B38u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B38u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(2);
    MF64((uint32_t)(0x2A3E560u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B58u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A41B38u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B40u));
    fpush(c, MF64((uint32_t)(0x2A41B60u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B48u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x2A3E568u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B78u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A41B38u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B48u));
    fpush(c, MF64((uint32_t)(0x2A41B60u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B40u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x2A3E570u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B60u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B60u));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B58u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B58u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x8u));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x2A3E580u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B78u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A41B58u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B60u));
    fpush(c, MF64((uint32_t)(0x2A41B48u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B40u));
    eax = (uint32_t)(dec32(eax, &f));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x2A3E588u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B78u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41B78u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x8u));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x2A3E5A0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_292A2CC;
    goto L_292A495;
L_292A495:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_292A270;
    goto L_292A49C;
L_292A49C:
    fpush(c, MF64((uint32_t)(0x2A3E560u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3E580u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292A4CA;
    goto L_292A4B1;
L_292A4B1:
    fpush(c, MF64((uint32_t)(0x2A3E560u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3E5A0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292A4E4;
    goto L_292A4C6;
L_292A4C6:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_292A4E9;
L_292A4CA:
    fpush(c, MF64((uint32_t)(0x2A3E580u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3E5A0u))); fpop(c);
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (f.zf) goto L_292A4E9;
    goto L_292A4E4;
L_292A4E4:
    ecx = (uint32_t)((uint32_t)0x2u);
L_292A4E9:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(edx + 0x2A3E560u)));
    ST(0) = sqrt(ST(0));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ST(0) = MF64((uint32_t)(0x29BEA88u)) / ST(0);
    MF64((uint32_t)(0x2A3F6B0u)) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_292A52C;
    goto L_292A50C;
L_292A50C:
    edx = (uint32_t)((uint32_t)(ecx*8 + 0x2A41B38u));
L_292A513:
    fpush(c, MF64((uint32_t)(0x2A3F6B0u)));
    ST(0) = ST(0) * MF64((uint32_t)(edx));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(eax, ecx, &f);
    MF64((uint32_t)(esi + eax*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292A513;
    goto L_292A527;
L_292A527:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_292A54D;
    goto L_292A52C;
L_292A52C:
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x2A41B38u));
L_292A538:
    fpush(c, MF64((uint32_t)(0x2A3F6B0u)));
    ST(0) = ST(0) * MF64((uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    MF64((uint32_t)(esi + eax*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292A538;
    goto L_292A54D;
L_292A54D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_292A560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292A560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A3DA90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3DA94u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_292A60D;
    goto L_292A58D;
L_292A58D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
L_292A593:
    (void)sub32(esi, ebx, &f);
    ecx = (uint32_t)(esi);
    if ((f.sf == f.of)) goto L_292A605;
    goto L_292A599;
L_292A599:
    edx = (uint32_t)(edi);
L_292A59B:
    fpush(c, MF64((uint32_t)(edi + 0xFFFFFFF0u)));
    ST(0) = ST(0) - MF64((uint32_t)(edx + 0xFFFFFFF0u));
    fpush(c, MF64((uint32_t)(edi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - MF64((uint32_t)(edx + 0xFFFFFFF8u));
    fpush(c, MF64((uint32_t)(edi)));
    ST(0) = ST(0) - MF64((uint32_t)(edx));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x2A3FD10u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3FD10u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3DA90u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292A5FD;
    goto L_292A5DC;
L_292A5DC:
    ebx = (uint32_t)(TL32((uint32_t)(0x2A3FD14u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A3FD10u)));
    TS32((uint32_t)(0x2A3DA94u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2A3DA90u), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_292A5FD:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_292A59B;
    goto L_292A605;
L_292A605:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_292A593;
    goto L_292A60D;
L_292A60D:
    fpush(c, MF64((uint32_t)(0x2A3DA90u)));
    ST(0) = sqrt(ST(0));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = MF64((uint32_t)(0x29BEA88u)) / ST(0);
    MF64((uint32_t)(0x2A3DA90u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3DA90u));
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0x8u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3DA90u));
    MF64((uint32_t)(edx + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0x10u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3DA90u));
    MF64((uint32_t)(edx + 0x10u)) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292A670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292A670:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xC0u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xD0u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_292A6CA;
    goto L_292A687;
L_292A687:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD8u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xDCu)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(esp + 0x10u));
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)((uint32_t)0x1u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_292A6A5:
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0x10u));
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFF8u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp));
    ebx = (uint32_t)(inc32(ebx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(ebx, esi, &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(edx + 0xFFFFFFE8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(ebx*8 + 0x2A3E5C0u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292A6A5;
    goto L_292A6CA;
L_292A6CA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xE4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292A74A;
    goto L_292A6D7;
L_292A6D7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_292A7AE;
    goto L_292A6DF;
L_292A6DF:
    ecx = (uint32_t)(logic32(0, &f));
L_292A6E1:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292A6EE;
    goto L_292A6E9;
L_292A6E9:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_292A6E1;
    goto L_292A6EE;
L_292A6EE:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_292A727;
    goto L_292A6F5;
L_292A6F5:
    ebp = (uint32_t)((uint32_t)(edi*8));
L_292A6FC:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292A722;
    goto L_292A704;
L_292A704:
    edx = (uint32_t)((uint32_t)(ecx*8));
    fpush(c, MF64((uint32_t)(edx + 0x2A3E5C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x2A3E5C8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_292A722;
    goto L_292A71E;
L_292A71E:
    edi = (uint32_t)(ecx);
    ebp = (uint32_t)(edx);
L_292A722:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_292A6FC;
    goto L_292A727;
L_292A727:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xE0u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, esi, &f);
    M32((uint32_t)(esp + edi*4 + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + ebx*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    if ((f.sf != f.of)) goto L_292A6DF;
    goto L_292A73F;
L_292A73F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xC0u, &f));
    esp += 4; SPILL(); return;
L_292A74A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_292A7AE;
    goto L_292A74E;
L_292A74E:
    ecx = (uint32_t)(logic32(0, &f));
L_292A750:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292A75D;
    goto L_292A758;
L_292A758:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_292A750;
    goto L_292A75D;
L_292A75D:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_292A796;
    goto L_292A764;
L_292A764:
    ebp = (uint32_t)((uint32_t)(edi*8));
L_292A76B:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292A791;
    goto L_292A773;
L_292A773:
    edx = (uint32_t)((uint32_t)(ecx*8));
    fpush(c, MF64((uint32_t)(edx + 0x2A3E5C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x2A3E5C8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292A791;
    goto L_292A78D;
L_292A78D:
    edi = (uint32_t)(ecx);
    ebp = (uint32_t)(edx);
L_292A791:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_292A76B;
    goto L_292A796;
L_292A796:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xE0u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, esi, &f);
    M32((uint32_t)(esp + edi*4 + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edx + ebx*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    if ((f.sf != f.of)) goto L_292A74E;
    goto L_292A7AE;
L_292A7AE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xC0u, &f));
    esp += 4; SPILL(); return;
}

void f_292A7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292A7C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292A814;
    goto L_292A7CE;
L_292A7CE:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_292A7DC:
    ebp = (uint32_t)(TL32((uint32_t)(esi + edx)));
    (void)sub32(ebp, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_292A7F9;
    goto L_292A7E3;
L_292A7E3:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_292A7DC;
    goto L_292A7EB;
L_292A7EB:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292A7F9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_292A814;
    goto L_292A7FD;
L_292A7FD:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu));
L_292A803:
    esi = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_292A814;
    goto L_292A80C;
L_292A80C:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_292A803;
    goto L_292A814;
L_292A814:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292A830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292A830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292A8A1;
    goto L_292A843;
L_292A843:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)0x2A3DF18u);
    edi = (uint32_t)((uint32_t)0x2A3FB78u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_292A854:
    edx = (uint32_t)(logic32(0, &f));
L_292A856:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_292A856;
    goto L_292A88D;
L_292A88D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (!f.zf) goto L_292A854;
    goto L_292A89E;
L_292A89E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_292A8A1:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    TS32((uint32_t)(0x2A3F6E0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6C8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x2A3DF20u));
    TS32((uint32_t)(0x2A3F6CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3ACu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3A0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E398u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E39Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6E8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6ECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6D4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3B8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6F0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6F4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6D8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6DCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3D8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3DCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3D4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E3CCu), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_292A9E1:
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
L_292A9E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
L_292A9EC:
    fpush(c, MF64((uint32_t)(0x2A3E3C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E3C8u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x2A3E3D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E3D0u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E3D8u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A42020u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6D8u));
    fpush(c, MF64((uint32_t)(0x2A22EB0u)));
    ST(0) = ST(0) * ST(2);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_292AA61;
    goto L_292AA33;
L_292AA33:
    ebx = (uint32_t)(TL32((uint32_t)(0x2A3F6DCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A3F6D8u)));
    MF64((uint32_t)(0x2A42020u)) = ST(0); fpop(c);
    TS32((uint32_t)(0x2A22EB4u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(0x2A22EB0u), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    goto L_292AA63;
L_292AA61:
    ST(0) = ST(0); fpop(c);
L_292AA63:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_292AADF;
    goto L_292AA6B;
L_292AA6B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_292AADF;
    goto L_292AA73;
L_292AA73:
    fpush(c, MF64((uint32_t)(0x2A3E3C8u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0xFFFFFFF8u));
    MF64((uint32_t)(0x2A3E3C8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3D0u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi));
    MF64((uint32_t)(0x2A3E3D0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3D8u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0x8u));
    MF64((uint32_t)(0x2A3E3D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6F0u)));
    ST(0) = ST(0) + ST(0);
    ST(0) = MF64((uint32_t)(0x29BFB50u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(ecx*8 + 0x2A3FB78u));
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x2A3FB78u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F6D8u));
    MF64((uint32_t)(0x2A3F6D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6F0u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx*8 + 0x2A3FB78u));
    MF64((uint32_t)(0x2A3F6F0u)) = ST(0); fpop(c);
    goto L_292A9EC;
L_292AADF:
    edx = (uint32_t)(dec32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x18u, &f));
    (void)sub32(edx, edi, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    if ((f.sf != f.of)) goto L_292ABCD;
    goto L_292AAEF;
L_292AAEF:
    fpush(c, MF64((uint32_t)(0x2A3E3B0u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0xFFFFFFF8u));
    MF64((uint32_t)(0x2A3E3B0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3B8u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(0x2A3E3B4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3E3B0u)));
    TS32((uint32_t)(0x2A3E3CCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3E3C8u), (uint32_t)(ecx));
    MF64((uint32_t)(0x2A3E3B8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3C0u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(0x2A3E3BCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3E3B8u)));
    TS32((uint32_t)(0x2A3E3D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3E3D0u), (uint32_t)(ecx));
    MF64((uint32_t)(0x2A3E3C0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6E8u)));
    ST(0) = ST(0) + ST(0);
    eax = (uint32_t)(TL32((uint32_t)(0x2A3E3C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3E3C0u)));
    TS32((uint32_t)(0x2A3E3DCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3E3D8u), (uint32_t)(ecx));
    ST(0) = MF64((uint32_t)(0x29BFB48u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(edx*8 + 0x2A3FB78u));
    ST(0) = ST(0) * MF64((uint32_t)(edx*8 + 0x2A3FB78u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F6D0u));
    MF64((uint32_t)(0x2A3F6D0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6E8u)));
    ST(0) = ST(0) + MF64((uint32_t)(edx*8 + 0x2A3FB78u));
    eax = (uint32_t)(TL32((uint32_t)(0x2A3F6D4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3F6D0u)));
    TS32((uint32_t)(0x2A3F6DCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3F6D8u), (uint32_t)(ecx));
    MF64((uint32_t)(0x2A3F6E8u)) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(0x2A3F6ECu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3F6E8u)));
    TS32((uint32_t)(0x2A3F6F4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(0x2A3F6F0u), (uint32_t)(ecx));
    goto L_292A9E7;
L_292ABCD:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292AD0F;
    goto L_292ABE2;
L_292ABE2:
    fpush(c, MF64((uint32_t)(0x2A3E398u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0xFFFFFFF8u));
    MF64((uint32_t)(0x2A3E398u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3A0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3E398u)));
    edx = (uint32_t)(TL32((uint32_t)(0x2A3E39Cu)));
    TS32((uint32_t)(0x2A3E3B0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3E3C8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3E3B4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3E3CCu), (uint32_t)(edx));
    MF64((uint32_t)(0x2A3E3A0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3A8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3E3A0u)));
    edx = (uint32_t)(TL32((uint32_t)(0x2A3E3A4u)));
    TS32((uint32_t)(0x2A3E3B8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3E3D0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3E3BCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3E3D4u), (uint32_t)(edx));
    MF64((uint32_t)(0x2A3E3A8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6E0u)));
    ST(0) = ST(0) + ST(0);
    eax = (uint32_t)(TL32((uint32_t)(0x2A3E3A8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3E3ACu)));
    TS32((uint32_t)(0x2A3E3C0u), (uint32_t)(eax));
    edx = (uint32_t)(eax);
    ST(0) = MF64((uint32_t)(0x29BEA88u)) - ST(0);
    TS32((uint32_t)(0x2A3E3C4u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(0x2A3E3D8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3E3DCu), (uint32_t)(eax));
    ST(0) = ST(0) - MF64((uint32_t)(edi*8 + 0x2A3FB78u));
    ST(0) = ST(0) * MF64((uint32_t)(edi*8 + 0x2A3FB78u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F6C8u));
    MF64((uint32_t)(0x2A3F6C8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6E0u)));
    ST(0) = ST(0) + MF64((uint32_t)(edi*8 + 0x2A3FB78u));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3F6C8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x2A3F6CCu)));
    TS32((uint32_t)(0x2A3F6D0u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(0x2A3F6D4u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    MF64((uint32_t)(0x2A3F6E0u)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(0x2A3F6E0u)));
    TS32((uint32_t)(0x2A3F6D8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2A3F6E4u)));
    TS32((uint32_t)(0x2A3F6DCu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3F6E8u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    TS32((uint32_t)(0x2A3F6ECu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(0x2A3F6F4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x2A3F6F0u), (uint32_t)(ecx));
    goto L_292A9E1;
L_292AD0F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, esi, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ebx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_292AD5E;
    goto L_292AD44;
L_292AD44:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_292AD5E;
    goto L_292AD48;
L_292AD48:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_292AD52;
    goto L_292AD4C;
L_292AD4C:
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    goto L_292AD5E;
L_292AD52:
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_292AD5E;
    goto L_292AD56;
L_292AD56:
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edi);
L_292AD5E:
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x2A3F6F0u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x2A3E3D8u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    MF64((uint32_t)(0x2A3E3D0u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    MF64((uint32_t)(0x2A3E3C8u)) = ST(0);
L_292AD9E:
    edx = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x28u)));
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_292ADE4;
    goto L_292ADA6;
L_292ADA6:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x2A3DF20u));
L_292ADB4:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x2A3FB78u));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    { double v_ = ST(0); fpush(c, v_); }
    ST(6) = ST(6) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    ST(6) = ST(6) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE8u));
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF0u));
    ST(4) = ST(4) + ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292ADB4;
    goto L_292ADE2;
L_292ADE2:
    ST(0) = ST(0); fpop(c);
L_292ADE4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(add32(edi, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_292AD9E;
    goto L_292ADF7;
L_292ADF7:
    MF64((uint32_t)(0x2A3E3C8u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(0x2A3F6F0u)) = ST(0);
    ST(3) = ST(0); fpop(c);
    MF64((uint32_t)(0x2A3E3D0u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    MF64((uint32_t)(0x2A3E3D8u)) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)((uint32_t)0x2A3E3C8u);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(0x2A3F6D8u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E3C8u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x2A3E3D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E3D0u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3E3D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E3D8u));
    ST(1) = ST(1) - ST(0); fpop(c);
L_292AE72:
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x2A3E3E0u, &f);
    ST(0) = ST(0) / MF64((uint32_t)(0x2A3F6D8u));
    MF64((uint32_t)(ecx + eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    ST(0) = ST(0) / MF64((uint32_t)(0x2A3F6D8u));
    MF64((uint32_t)(ecx + eax + 0x10u)) = ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx + eax + 0xFFFFFFF8u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + eax + 0xFFFFFFFCu), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_292AE72;
    goto L_292AEAB;
L_292AEAB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_292AEBA;
    goto L_292AEB8;
L_292AEB8:
    eax = (uint32_t)(edi);
L_292AEBA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ST(0) = ST(0) / MF64((uint32_t)(0x2A3F6D8u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292AEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292AEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_292AF5C;
    goto L_292AEFE;
L_292AEFE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)0x2A3D608u);
    edi = (uint32_t)((uint32_t)0x2A419B8u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_292AF0F:
    edx = (uint32_t)(logic32(0, &f));
L_292AF11:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_292AF11;
    goto L_292AF48;
L_292AF48:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (!f.zf) goto L_292AF0F;
    goto L_292AF59;
L_292AF59:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_292AF5C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(0x2A41B88u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)((uint32_t)(ecx*8 + 0x2A3D610u));
    TS32((uint32_t)(0x2A41B8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418D8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418DCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418D4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41B90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41B94u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418B8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418F0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418F4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418E8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418ECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418E0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41B98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41B9Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41908u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A4190Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41900u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41904u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418F8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A418FCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2A418F8u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(esi);
L_292B0A9:
    edx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
L_292B0AF:
    ecx = (uint32_t)(eax);
L_292B0B1:
    fpush(c, MF64((uint32_t)(0x2A41B98u)));
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x2A41B98u)));
    eax = (uint32_t)((uint32_t)0x2A418F8u);
    ST(0) = ST(1) - ST(0);
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A418C0u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
L_292B131:
    fpush(c, MF64((uint32_t)(0x2A418C0u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + eax));
    fpush(c, MF64((uint32_t)(0x2A418C0u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + eax + 0x18u));
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x48u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x70u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x48u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x38u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x70u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x38u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(1) - ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x2A41910u, &f);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, MF64((uint32_t)(0x2A418C0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292B131;
    goto L_292B25C;
L_292B25C:
    fpush(c, MF64((uint32_t)(0x2A418C0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A42028u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    fpush(c, MF64((uint32_t)(0x2A22EB8u)));
    ST(0) = ST(0) * ST(2);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_292B2B9;
    goto L_292B285;
L_292B285:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(0x2A42028u)) = ST(0); fpop(c);
    TS32((uint32_t)(0x2A22EBCu), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(0x2A22EB8u), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x88u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x8Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(ecx);
    goto L_292B2BB;
L_292B2B9:
    ST(0) = ST(0); fpop(c);
L_292B2BB:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_292B33F;
    goto L_292B2C3;
L_292B2C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_292B33F;
    goto L_292B2CB;
L_292B2CB:
    fpush(c, MF64((uint32_t)(0x2A418F8u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3u);
    MF64((uint32_t)(0x2A418F8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41900u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi));
    MF64((uint32_t)(0x2A41900u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41908u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0x8u));
    MF64((uint32_t)(0x2A41908u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B98u)));
    ST(0) = ST(0) + ST(0);
    ST(0) = MF64((uint32_t)(0x29BFB50u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(ecx*8 + 0x2A419B8u));
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x2A419B8u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(0x2A418C0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B98u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx*8 + 0x2A419B8u));
    MF64((uint32_t)(0x2A41B98u)) = ST(0); fpop(c);
    goto L_292B0B1;
L_292B33F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    (void)sub32(edx, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292B440;
    goto L_292B353;
L_292B353:
    fpush(c, MF64((uint32_t)(0x2A418E0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x2u);
    MF64((uint32_t)(0x2A418E0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A418E8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A418E0u)));
    esi = (uint32_t)(TL32((uint32_t)(0x2A418E4u)));
    TS32((uint32_t)(0x2A418F8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A418FCu), (uint32_t)(esi));
    MF64((uint32_t)(0x2A418E8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A418F0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A418E8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x2A418ECu)));
    TS32((uint32_t)(0x2A41900u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A41904u), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    MF64((uint32_t)(0x2A418F0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B90u)));
    ST(0) = ST(0) + ST(0);
    eax = (uint32_t)(TL32((uint32_t)(0x2A418F0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A418F4u)));
    TS32((uint32_t)(0x2A41908u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A4190Cu), (uint32_t)(ecx));
    ST(0) = MF64((uint32_t)(0x29BFB48u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(edx*8 + 0x2A419B8u));
    ST(0) = ST(0) * MF64((uint32_t)(edx*8 + 0x2A419B8u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418B8u));
    MF64((uint32_t)(0x2A418B8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B90u)));
    ST(0) = ST(0) + MF64((uint32_t)(edx*8 + 0x2A419B8u));
    eax = (uint32_t)(TL32((uint32_t)(0x2A418B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A418BCu)));
    TS32((uint32_t)(0x2A418C0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A418C4u), (uint32_t)(ecx));
    MF64((uint32_t)(0x2A41B90u)) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(0x2A41B90u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A41B94u)));
    TS32((uint32_t)(0x2A41B98u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x2A41B9Cu), (uint32_t)(ecx));
    goto L_292B0AF;
L_292B440:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292B58E;
    goto L_292B459;
L_292B459:
    fpush(c, MF64((uint32_t)(0x2A418C8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0xFFFFFFF8u));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    MF64((uint32_t)(0x2A418C8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A418D0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(0x2A418C8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A418CCu)));
    TS32((uint32_t)(0x2A418E0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A418F8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A418E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A418FCu), (uint32_t)(ecx));
    MF64((uint32_t)(0x2A418D0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A418D8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x8u));
    edx = (uint32_t)(TL32((uint32_t)(0x2A418D0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A418D4u)));
    TS32((uint32_t)(0x2A418E8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A41900u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A418ECu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A41904u), (uint32_t)(ecx));
    MF64((uint32_t)(0x2A418D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B88u)));
    ST(0) = ST(0) + ST(0);
    edx = (uint32_t)(TL32((uint32_t)(0x2A418D8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A418DCu)));
    TS32((uint32_t)(0x2A418F0u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    ST(0) = MF64((uint32_t)(0x29BEA88u)) - ST(0);
    TS32((uint32_t)(0x2A418F4u), (uint32_t)(eax));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(0x2A41908u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A4190Cu), (uint32_t)(edx));
    ST(0) = ST(0) - MF64((uint32_t)(ebx*8 + 0x2A419B8u));
    ST(0) = ST(0) * MF64((uint32_t)(ebx*8 + 0x2A419B8u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418B0u));
    MF64((uint32_t)(0x2A418B0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41B88u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx*8 + 0x2A419B8u));
    eax = (uint32_t)(TL32((uint32_t)(0x2A418B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A418B4u)));
    TS32((uint32_t)(0x2A418B8u), (uint32_t)(eax));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(0x2A418BCu), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    MF64((uint32_t)(0x2A41B88u)) = ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A41B88u)));
    TS32((uint32_t)(0x2A418C0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(0x2A41B8Cu)));
    TS32((uint32_t)(0x2A418C4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A41B90u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(0x2A41B98u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x2A41B94u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A41B9Cu), (uint32_t)(ecx));
    goto L_292B0A9;
L_292B58E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(add32(edx, ebx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x88u)), esi, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    if (!f.zf) goto L_292B5F7;
    goto L_292B5CD;
L_292B5CD:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_292B5F7;
    goto L_292B5D1;
L_292B5D1:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_292B5DE;
    goto L_292B5D5;
L_292B5D5:
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(ecx);
    goto L_292B5F7;
L_292B5DE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x88u)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_292B5F7;
    goto L_292B5E9;
L_292B5E9:
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
L_292B5F7:
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x2A41B98u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    ebx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x2A41908u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    MF64((uint32_t)(0x2A41900u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    MF64((uint32_t)(0x2A418F8u)) = ST(0);
L_292B637:
    edx = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x88u)));
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_292B680;
    goto L_292B642;
L_292B642:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x2A3D610u));
L_292B650:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x2A419B8u));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    { double v_ = ST(0); fpush(c, v_); }
    ST(6) = ST(6) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    ST(6) = ST(6) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE8u));
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF0u));
    ST(4) = ST(4) + ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292B650;
    goto L_292B67E;
L_292B67E:
    ST(0) = ST(0); fpop(c);
L_292B680:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_292B637;
    goto L_292B694;
L_292B694:
    MF64((uint32_t)(0x2A418F8u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(0x2A41B98u)) = ST(0);
    ST(3) = ST(0); fpop(c);
    MF64((uint32_t)(0x2A41900u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    MF64((uint32_t)(0x2A41908u)) = ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x18u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)((uint32_t)0x2A418F8u);
    ST(0) = ST(2) - ST(0);
    edx = (uint32_t)(sub32(edx, eax, &f));
    MF64((uint32_t)(0x2A418C0u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0);
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(esp + 0x70u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A418C0u));
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    fpush(c, MF64((uint32_t)(0x29BEA88u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
L_292B757:
    fpush(c, MF64((uint32_t)(0x2A418C0u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + edi));
    fpush(c, MF64((uint32_t)(0x2A418C0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + ecx));
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x48u)) = ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x40u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x38u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x80u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x40u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x38u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    ST(0) = ST(1) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x2A41910u, &f);
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF8u)));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A418C0u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(7);
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(5) = ST(5) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x48u));
    ST(0) = ST(0) / MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / MF64((uint32_t)(0x2A418C0u));
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + edx + 0xFFFFFFF8u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + edx + 0xFFFFFFFCu), (uint32_t)(ebx));
    if ((f.sf != f.of)) goto L_292B757;
    goto L_292B8C3;
L_292B8C3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_292B8D4;
    goto L_292B8D0;
L_292B8D0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_292B8D4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A418C0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ST(0) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292B8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292B8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A42030u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292BA6F;
    goto L_292B909;
L_292B909:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x2A42030u), (uint32_t)((uint32_t)0x1u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
L_292B919:
    edi = (uint32_t)(TL32((uint32_t)(edx*4 + 0x2A22EC0u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if ((f.sf != f.of)) goto L_292BA61;
    goto L_292B940;
L_292B940:
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292BA52;
    goto L_292B94C;
L_292B94C:
    esi = (uint32_t)((uint32_t)0x8u);
    edx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, edi, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edi + edi + 0xFFFFFFF8u));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    goto L_292B977;
L_292B96B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
L_292B977:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(edi + edi + 0xFFFFFFF8u));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)0x2A22ECCu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    goto L_292B998;
L_292B994:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_292B998:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(edi + 0xCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + esi*2 + 0x2A3FD20u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292B9F9;
    goto L_292B9CD;
L_292B9CD:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + esi*2 + 0x2A3FD21u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + esi*2 + 0x2A3FD22u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edx), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_292BA1F;
    goto L_292B9F9;
L_292B9F9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(esi + esi*2 + 0x2A3FD20u), (uint8_t)((uint8_t)0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    TS8((uint32_t)(esi + esi*2 + 0x2A3FD21u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + esi*2 + 0x2A3FD22u), (uint8_t)(((uint8_t)eax)));
L_292BA1F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edi, (uint32_t)0x2A22EFCu, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_292B994;
    goto L_292BA37;
L_292BA37:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (!f.sf) goto L_292B96B;
    goto L_292BA4A;
L_292BA4A:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
L_292BA52:
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if (!f.sf) goto L_292B940;
    goto L_292BA5D;
L_292BA5D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_292BA61:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_292B919;
    goto L_292BA6F;
L_292BA6F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292BD0B;
    goto L_292BA85;
L_292BA85:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x2A3FCF8u);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    goto L_292BAA8;
L_292BAA4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_292BAA8:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    goto L_292BAC8;
L_292BAC4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_292BAC8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ST(0) = ST(0) / MF64((uint32_t)(edx + eax));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292BAE8u; SPILL(); f_29A2150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x292BAF0u; SPILL(); f_29A4280(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    if ((f.sf == f.of)) goto L_292BAFE;
    goto L_292BAFA;
L_292BAFA:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_292BB0B;
L_292BAFE:
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_292BB0F;
    goto L_292BB06;
L_292BB06:
    ebx = (uint32_t)((uint32_t)0xFFu);
L_292BB0B:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
L_292BB0F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(eax + ebx*2));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + eax*2 + 0x2A3FD20u)));
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x2A419A8u);
L_292BB44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    ecx = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if (f.zf) goto L_292BB7C;
    goto L_292BB52;
L_292BB52:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ST(0) = ST(0) / MF64((uint32_t)(eax + edi));
    ST(0) = ST(0) * MF64((uint32_t)(edi));
    ST(0) = ST(0) - (double)(int32_t)M32((uint32_t)(esp + 0x28u));
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(esp + 0x38u));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292BBD8;
    goto L_292BB7C;
L_292BB7C:
    ecx = (uint32_t)((uint32_t)(esi + ebx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_292BB8B;
    goto L_292BB87;
L_292BB87:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_292BB98;
L_292BB8B:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_292BB9C;
    goto L_292BB93;
L_292BB93:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_292BB98:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_292BB9C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)((uint32_t)(edi + eax*2));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub8(TL8((uint32_t)(eax + eax*2 + 0x2A3FD20u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0x2A3FD20u));
    if (!f.zf) goto L_292BBD4;
    goto L_292BBC1;
L_292BBC1:
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(edi + edi*8));
L_292BBC7:
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292BBC7;
    goto L_292BBD0;
L_292BBD0:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_292BBD4:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_292BBD8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_292BC2B;
    goto L_292BBEC;
L_292BBEC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
L_292BBF9:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + edi));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF938u));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ST(1) = ST(1) - ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(edx));
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_292BBF9;
    goto L_292BC25;
L_292BC25:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0); fpop(c);
L_292BC2B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    esi = (uint32_t)(neg32(esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x2A419B8u, &f);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_292BB44;
    goto L_292BC4D;
L_292BC4D:
    fpush(c, MF64((uint32_t)(0x2A419A8u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A419B0u))); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A419A8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292BC7A;
    goto L_292BC66;
L_292BC66:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_292BCB6;
L_292BC7A:
    fcompare(c, ST(0), MF64((uint32_t)(0x2A419B0u))); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A419B0u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    if (!f.zf) goto L_292BCA3;
    goto L_292BC97;
L_292BC97:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_292BCB6;
L_292BCA3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_292BCB0;
    goto L_292BCAC;
L_292BCAC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
L_292BCB0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_292BCB6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_292BAC4;
    goto L_292BCDE;
L_292BCDE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_292BAA4;
    goto L_292BD0B;
L_292BD0B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_292BD6C;
    goto L_292BD1A;
L_292BD1A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x2A38DBCu)));
    fpush(c, MF64((uint32_t)(0x2A3FCF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292BD3C;
    goto L_292BD29;
L_292BD29:
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3FD00u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_292BD53;
    goto L_292BD36;
L_292BD36:
    fpush(c, MF64((uint32_t)(0x2A3FCF8u)));
L_292BD3C:
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3FD08u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_292BD66;
    goto L_292BD49;
L_292BD49:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    goto L_292BD94;
L_292BD53:
    fpush(c, MF64((uint32_t)(0x2A3FD00u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3FD08u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_292BD8C;
    goto L_292BD66;
L_292BD66:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    goto L_292BD94;
L_292BD6C:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_292BD94;
    goto L_292BD71;
L_292BD71:
    fpush(c, MF64((uint32_t)(0x2A3FCF8u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3FD00u))); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_292BD94;
    goto L_292BD8C;
L_292BD8C:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_292BD94:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esp + edx*4 + 0x44u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x2A22EC0u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
L_292BDB4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0x2A3FD21u));
L_292BDD6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(ebx + edi)), &f));
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_292BDD6;
    goto L_292BDEF;
L_292BDEF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_292BDB4;
    goto L_292BE0B;
L_292BE0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292BE1E;
    goto L_292BE16;
L_292BE16:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_292BE1E:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_292BE2A;
    goto L_292BE22;
L_292BE22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_292BE2A:
    fpush(c, MF64((uint32_t)(edx*8 + 0x2A3FCF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292BE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292BE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1CCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x4u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292BE87u; SPILL(); f_292C020(c); RELOAD();
    MF64((uint32_t)(0x2A41868u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFEu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_292BFCF;
    goto L_292BEB9;
L_292BEB9:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_292BEBF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2A22EFCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292BFB1;
    goto L_292BEDA;
L_292BEDA:
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x2A41910u);
L_292BEE1:
    ecx = (uint32_t)(logic32(0, &f));
L_292BEE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    eax = (uint32_t)((uint32_t)(edi + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0x2A22F18u));
    fpush(c, MF64((uint32_t)(eax + 0x2A22F20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + ecx*8 + 0x10u));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292BEE3;
    goto L_292BF21;
L_292BF21:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edx, (uint32_t)0x2A41940u, &f);
    if ((f.sf != f.of)) goto L_292BEE1;
    goto L_292BF2A;
L_292BF2A:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    M32((uint32_t)(esp + edi*4 + 0x20u)) = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x58u));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + ecx*8 + 0x2Cu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x2A41910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292BF67u; SPILL(); f_292C020(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)((uint32_t)0x2A41870u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    MF64((uint32_t)(eax + 0x2A41868u)) = ST(0);
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292BF94;
    goto L_292BF87;
L_292BF87:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
L_292BF94:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(ecx*4 + 0x2A22EFCu)), &f);
    if ((f.sf != f.of)) goto L_292BEDA;
    goto L_292BFB1;
L_292BFB1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292BEBF;
    goto L_292BFCF;
L_292BFCF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292BFEC;
    goto L_292BFDD;
L_292BFDD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    esi = (uint32_t)((uint32_t)(esp + edx + 0x58u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_292BFEC:
    edx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    esi = (uint32_t)((uint32_t)(esp + ecx*8 + 0x28u));
    ecx = (uint32_t)((uint32_t)0x6u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(eax*8 + 0x2A41868u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292C020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292C020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xECu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x29BFB28u);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_292C04F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(eax + 0x20u));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
L_292C086:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(ecx + edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_292C0B1;
    goto L_292C09A;
L_292C09A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, MF64((uint32_t)(eax)));
    ST(0) = ST(0) / MF64((uint32_t)(ecx + edx));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF938u));
    MF64((uint32_t)(0x2A3E5C0u)) = ST(0); fpop(c);
    goto L_292C0C5;
L_292C0B1:
    TS32((uint32_t)(0x2A3E5C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3E5C4u), (uint32_t)((uint32_t)0x0u));
L_292C0C5:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3E5C4u)));
    edx = (uint32_t)(TL32((uint32_t)(0x2A3E5C0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292C0D8u; SPILL(); f_29A2150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x292C0E0u; SPILL(); f_29A4280(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf == f.of)) goto L_292C0EA;
    goto L_292C0E6;
L_292C0E6:
    edx = (uint32_t)(logic32(0, &f));
    goto L_292C0F6;
L_292C0EA:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_292C0F6;
    goto L_292C0F2;
L_292C0F2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_292C0F6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3E5C0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292C127;
    goto L_292C11F;
L_292C11F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (f.sf) goto L_292C127;
    goto L_292C125;
L_292C125:
    edx = (uint32_t)(eax);
L_292C127:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFD0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + edi));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_292C13E;
    goto L_292C13C;
L_292C13C:
    edx = (uint32_t)(eax);
L_292C13E:
    eax = (uint32_t)(edx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (!f.zf) goto L_292C086;
    goto L_292C178;
L_292C178:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x29BFB34u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_292C04F;
    goto L_292C1A1;
L_292C1A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_292C3CD;
    goto L_292C1AD;
L_292C1AD:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x38u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x2A38DD0u);
    esi = (uint32_t)((uint32_t)0x2A3E3E0u);
L_292C1C1:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x4u);
L_292C1CD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
L_292C1E8:
    fpush(c, (double)(int32_t)M32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(ebx + edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_292C1E8;
    goto L_292C20A;
L_292C20A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292C26B;
    goto L_292C217;
L_292C217:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
L_292C21C:
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(esi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x8u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x10u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292C21C;
    goto L_292C267;
L_292C267:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_292C26B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x600u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (!f.zf) goto L_292C1CD;
    goto L_292C28E;
L_292C28E:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x2A3E560u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    eax = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_292C1C1;
    goto L_292C2A3;
L_292C2A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    fpush(c, MF64((uint32_t)(eax)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFB58u));
    MF64((uint32_t)(0x2A3D600u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_292C2DE:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x4u, &f));
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x9u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x9u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2A38DD0u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2A3A5D0u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2A3BDD0u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_292C3AD;
    goto L_292C326;
L_292C326:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x3u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFF8u));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edi = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFF0u));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)((uint32_t)(eax + edx + 0xFFFFFFE8u));
L_292C355:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    fpush(c, MF64((uint32_t)(eax + ebx)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x18u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x18u));
    fpush(c, MF64((uint32_t)(edi + esi + 0x18u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    ST(0) = ST(0) + MF64((uint32_t)(edi + 0x18u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(2);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x28u)));
    ST(0) = ST(0) + MF64((uint32_t)(edi + 0x20u));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x18u));
    ST(0) = ST(0) + ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_292C355;
    goto L_292C3A9;
L_292C3A9:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_292C3AD:
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3D600u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292C661;
    goto L_292C3BE;
L_292C3BE:
    MF64((uint32_t)(0x2A3D600u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    goto L_292C663;
L_292C3CD:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_292C671;
    goto L_292C3D6;
L_292C3D6:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)(esp + 0x3Cu));
    eax = (uint32_t)((uint32_t)0x2A38DD0u);
    edx = (uint32_t)((uint32_t)0x2A3E3E0u);
L_292C3EC:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x4u);
L_292C3FA:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)((uint32_t)(eax + ebx*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    ebx = (uint32_t)((uint32_t)(ebx + eax*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(esi);
L_292C43D:
    fpush(c, (double)(int32_t)M32((uint32_t)(eax)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_292C43D;
    goto L_292C460;
L_292C460:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_292C4DF;
    goto L_292C471;
L_292C471:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(add32(edx, ebx, &f));
L_292C47A:
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(esi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8));
    ecx = (uint32_t)(inc32(ecx, &f));
    MF64((uint32_t)(eax + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x8u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x10u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x18u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292C47A;
    goto L_292C4DB;
L_292C4DB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_292C4DF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x600u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (!f.zf) goto L_292C3FA;
    goto L_292C501;
L_292C501:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(edx, (uint32_t)0x2A3E560u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_292C3EC;
    goto L_292C51A;
L_292C51A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    fpush(c, MF64((uint32_t)(eax)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFB58u));
    MF64((uint32_t)(0x2A3D600u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_292C555:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x4u, &f));
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x9u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x9u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2A38DD0u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2A3A5D0u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2A3BDD0u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_292C636;
    goto L_292C59D;
L_292C59D:
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + edi + 0xFFFFFFF8u));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx + 0xFFFFFFE8u));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFE0u));
L_292C5C9:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x20u, &f));
    fpush(c, MF64((uint32_t)(ebx + eax)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + eax));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x20u));
    fpush(c, MF64((uint32_t)(edi + ecx + 0x20u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x28u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x20u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(2);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x30u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x28u));
    ST(0) = ST(0) + MF64((uint32_t)(edx + 0x18u));
    fpush(c, MF64((uint32_t)(eax + 0x38u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x30u));
    ST(0) = ST(0) + MF64((uint32_t)(edx + 0x20u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(2);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_292C5C9;
    goto L_292C632;
L_292C632:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_292C636:
    fcompare(c, ST(0), MF64((uint32_t)(0x2A3D600u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292C64F;
    goto L_292C643;
L_292C643:
    MF64((uint32_t)(0x2A3D600u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    goto L_292C651;
L_292C64F:
    ST(0) = ST(0); fpop(c);
L_292C651:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_292C555;
    goto L_292C65F;
L_292C65F:
    goto L_292C671;
L_292C661:
    ST(0) = ST(0); fpop(c);
L_292C663:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_292C2DE;
    goto L_292C671;
L_292C671:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2A3E3E0u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2A3E460u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2A3E4E0u, &f));
    ecx = (uint32_t)((uint32_t)0x29BFB28u);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
L_292C6BF:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    edx = (uint32_t)(sar32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esp + eax + 0x38u));
L_292C6DC:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx + esi)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_292C6DC;
    goto L_292C6F9;
L_292C6F9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292C6BF;
    goto L_292C70A;
L_292C70A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_292C7F8;
    goto L_292C723;
L_292C723:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
L_292C734:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    fpush(c, MF64((uint32_t)(eax)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) + ST(0);
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_292C7CA;
    goto L_292C768;
L_292C768:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
L_292C778:
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(edi + ecx));
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx));
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFF8u)));
    ST(0) = ST(0) - MF64((uint32_t)(ebx + ecx));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292C7BB;
    goto L_292C7B1;
L_292C7B1:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
L_292C7BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_292C778;
    goto L_292C7C6;
L_292C7C6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_292C7CA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    TS32((uint32_t)(edi + eax*4), (uint32_t)(esi));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_292C734;
    goto L_292C7F8;
L_292C7F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292C800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292C800:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x458u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(ecx);
    ebp = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x70u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebp);
    if ((f.zf || f.sf != f.of)) goto L_292C928;
    goto L_292C881;
L_292C881:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
L_292C884:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF64((uint32_t)(eax*8 + 0x2A3E8D0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    MF64((uint32_t)(esi*8 + 0x2A3EA50u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_292C8BD;
    goto L_292C8AB;
L_292C8AB:
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(eax*8 + 0x2A3EBD0u)) = ST(0); fpop(c);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_292C8BD:
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BEA88u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_292C8D6;
    goto L_292C8CC;
L_292C8CC:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF64((uint32_t)(ebp*8 + 0x2A3ED50u)) = ST(0); fpop(c);
    ebp = (uint32_t)(inc32(ebp, &f));
L_292C8D6:
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_292C8FE;
    goto L_292C8E5;
L_292C8E5:
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BEA88u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_292C8FE;
    goto L_292C8F4;
L_292C8F4:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF64((uint32_t)(ecx*8 + 0x2A3EED0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(inc32(ecx, &f));
L_292C8FE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if ((f.sf != f.of)) goto L_292C884;
    goto L_292C915;
L_292C915:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
L_292C928:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_292C93E;
    goto L_292C932;
L_292C932:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_292C946;
    goto L_292C93E;
L_292C93E:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x0u);
L_292C946:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0xC8u)), edi, &f);
    if (f.zf) goto L_292C958;
    goto L_292C950;
L_292C950:
    (void)sub32(eax, ebp, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_292C95C;
    goto L_292C958;
L_292C958:
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
L_292C95C:
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    ebx = (uint32_t)((uint32_t)0x2A3E8D0u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, esi, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0xA8u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_292C99B:
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292CA2B;
    goto L_292C9A7;
L_292C9A7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + esi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x58u)));
    ebp = (uint32_t)((uint32_t)(esp + edi + 0x80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292C9C4u; SPILL(); f_292CB50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF64((uint32_t)(edi + 0x2A41840u)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + esi + 0x30u)) = (uint32_t)(ecx);
    if (f.zf) goto L_292CA03;
    goto L_292C9DE;
L_292C9DE:
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292CA03;
    goto L_292C9E6;
L_292C9E6:
    (void)sub32(TL32((uint32_t)(ebp)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_292C9FB;
    goto L_292C9EC;
L_292C9EC:
    eax = (uint32_t)(M32((uint32_t)(esp + edi + 0x84u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292C9FB;
    goto L_292C9F7;
L_292C9F7:
    eax = (uint32_t)(logic32(0, &f));
    goto L_292C9FD;
L_292C9FB:
    eax = (uint32_t)(ecx);
L_292C9FD:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    M32((uint32_t)(esp + esi + 0x30u)) = (uint32_t)(eax);
L_292CA03:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292CA2B;
    goto L_292CA0B;
L_292CA0B:
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292CA2B;
    goto L_292CA13;
L_292CA13:
    (void)sub32(TL32((uint32_t)(ebp)), ecx, &f);
    if (f.zf) goto L_292CA25;
    goto L_292CA18;
L_292CA18:
    (void)sub32(M32((uint32_t)(esp + edi + 0x84u)), ecx, &f);
    if (f.zf) goto L_292CA25;
    goto L_292CA21;
L_292CA21:
    eax = (uint32_t)(logic32(0, &f));
    goto L_292CA27;
L_292CA25:
    eax = (uint32_t)(ecx);
L_292CA27:
    M32((uint32_t)(esp + esi + 0x30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + esi + 0x30u)) & eax), &f));
L_292CA2B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x180u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xC0u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0x2A3F050u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292C99B;
    goto L_292CA50;
L_292CA50:
    ecx = (uint32_t)(logic32(0, &f));
L_292CA52:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292CA60;
    goto L_292CA5A;
L_292CA5A:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_292CA52;
    goto L_292CA60;
L_292CA60:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_292CA9B;
    goto L_292CA68;
L_292CA68:
    edi = (uint32_t)((uint32_t)(edx*8));
L_292CA6F:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292CA95;
    goto L_292CA77;
L_292CA77:
    esi = (uint32_t)((uint32_t)(ecx*8));
    fpush(c, MF64((uint32_t)(esi + 0x2A41840u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x2A41840u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292CA95;
    goto L_292CA91;
L_292CA91:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
L_292CA95:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_292CA6F;
    goto L_292CA9B;
L_292CA9B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x58u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*8 + 0x80u)));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*8 + 0x84u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_292CB3D;
    goto L_292CAD0;
L_292CAD0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xD8u, &f));
L_292CAD6:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF2Cu)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_292CAF9;
    goto L_292CAE9;
L_292CAE9:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292CAF9;
    goto L_292CAF1;
L_292CAF1:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x6u));
    goto L_292CB2E;
L_292CAF9:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF2Cu)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BEA88u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_292CB1C;
    goto L_292CB0C;
L_292CB0C:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292CB1C;
    goto L_292CB14;
L_292CB14:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x7u));
    goto L_292CB2E;
L_292CB1C:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0xA8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_292CB2E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if ((f.sf != f.of)) goto L_292CAD6;
    goto L_292CB3D;
L_292CB3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x458u, &f));
    esp += 4; SPILL(); return;
}

void f_292CB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292CB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x114u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)((uint32_t)0x40u);
    if (!f.zf) goto L_292CB7B;
    goto L_292CB6E;
L_292CB6E:
    fpush(c, MF64((uint32_t)(0x29BF930u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292CB7B:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    MF64((uint32_t)(0x2A3F6A8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BEA88u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x2A3F6A8u));
    (void)sub32(edi, ecx, &f);
    MF64((uint32_t)(0x2A3D5D0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx)));
    MF64((uint32_t)(0x2A3F4E0u)) = ST(0);
    MF64((uint32_t)(0x2A3F4D8u)) = ST(0);
    MF64((uint32_t)(0x2A3E748u)) = ST(0); fpop(c);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_292CC0D;
    goto L_292CBBF;
L_292CBBF:
    fpush(c, MF64((uint32_t)(0x2A3F4D8u)));
    fcompare(c, ST(0), MF64((uint32_t)(edx + ecx*8))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292CBDA;
    goto L_292CBD1;
L_292CBD1:
    fpush(c, MF64((uint32_t)(edx + ecx*8)));
    MF64((uint32_t)(0x2A3F4D8u)) = ST(0); fpop(c);
L_292CBDA:
    fpush(c, MF64((uint32_t)(0x2A3F4E0u)));
    fcompare(c, ST(0), MF64((uint32_t)(edx + ecx*8))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292CBF3;
    goto L_292CBEA;
L_292CBEA:
    fpush(c, MF64((uint32_t)(edx + ecx*8)));
    MF64((uint32_t)(0x2A3F4E0u)) = ST(0); fpop(c);
L_292CBF3:
    fpush(c, MF64((uint32_t)(0x2A3E748u)));
    ST(0) = ST(0) + MF64((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    MF64((uint32_t)(0x2A3E748u)) = ST(0); fpop(c);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_292CBBF;
    goto L_292CC0D;
L_292CC0D:
    fpush(c, MF64((uint32_t)(0x2A3E748u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3D5D0u));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    MF64((uint32_t)(0x2A3E748u)) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_292CC44;
    goto L_292CC25;
L_292CC25:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2A3E750u, &f));
L_292CC2B:
    fpush(c, MF64((uint32_t)(edx + eax*8 + 0x2A3E750u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x2A3E748u));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    MF64((uint32_t)(eax*8 + 0x2A3E748u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292CC2B;
    goto L_292CC44;
L_292CC44:
    fpush(c, MF64((uint32_t)(0x2A3F4D8u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x2A3E748u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    MF64((uint32_t)(0x2A3F4D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F4E0u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x2A3E748u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF64((uint32_t)(0x2A3F4E0u)) = ST(0); fpop(c);
    goto L_292CC77;
L_292CC74:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_292CC77:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_292CCD0;
    goto L_292CC8A;
L_292CC8A:
    fpush(c, MF64((uint32_t)(0x2A3F4E0u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x2A3F4D8u));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x24u));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x90u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_292CCA5:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edx);
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F4D8u));
    MF64((uint32_t)(edx*8 + 0x2A3F660u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292CCA5;
    goto L_292CCCB;
L_292CCCB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0); fpop(c);
L_292CCD0:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, edx, &f);
    M32((uint32_t)(esp + esi*4 + 0x8Cu)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_292CD30;
    goto L_292CCDD;
L_292CCDD:
    esi = (uint32_t)((uint32_t)0x2A3E750u);
L_292CCE2:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_292CD01;
    goto L_292CCEC;
L_292CCEC:
    fpush(c, MF64((uint32_t)(esi)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x2A3F668u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_292CD01;
    goto L_292CCFC;
L_292CCFC:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_292CCEC;
    goto L_292CD01;
L_292CD01:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x90u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + ecx*4 + 0x90u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + edx*4)), ecx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    eax = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_292CCE2;
    goto L_292CD2D;
L_292CD2D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_292CD30:
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_292CD5E;
    goto L_292CD3C;
L_292CD3C:
    edx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x90u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(add32(edi, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_292CD3C;
    goto L_292CD51;
L_292CD51:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edi);
    if (f.zf) goto L_292D3D4;
    goto L_292CD5E;
L_292CD5E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    TS32((uint32_t)(0x2A3F6A0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3F6A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3FD18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A3FD1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A41838u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x2A4183Cu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_292CDE8;
    goto L_292CDA3;
L_292CDA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(eax*8 + 0x2A3E748u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A41838u));
    MF64((uint32_t)(0x2A41838u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3FD18u));
    MF64((uint32_t)(0x2A3FD18u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F6A0u));
    MF64((uint32_t)(0x2A3F6A0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292CDA3;
    goto L_292CDE8;
L_292CDE8:
    fpush(c, MF64((uint32_t)(0x2A3FD18u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3D5D0u));
    MF64((uint32_t)(0x2A3FD18u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3FD18u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6A8u));
    ST(0) = MF64((uint32_t)(0x2A3F6A0u)) - ST(0);
    MF64((uint32_t)(0x2A3F6A0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3FD18u)));
    ST(0) = -ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x29BEA88u));
    MF64((uint32_t)(esp + 0x88u)) = ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(0x2A3FD18u));
    fpush(c, MF64((uint32_t)(0x2A3F6A8u)));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F6A0u));
    fpush(c, MF64((uint32_t)(0x2A3F6A8u)));
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F6A0u));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3F6A0u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x88u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(esp + 0xB0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0xB0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6A0u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6A0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E748u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x29BEA88u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x2A3E748u));
    MF64((uint32_t)(esp + 0xC0u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6A0u));
    fpush(c, MF64((uint32_t)(0x2A41838u)));
    ST(0) = ST(0) * ST(6);
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x2A41838u)));
    ST(0) = ST(0) * ST(6);
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) * ST(3);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x18u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3F4D8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x2A3F4DCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A3F4E0u)));
    TS32((uint32_t)(0x2A3D5D8u), (uint32_t)(ecx));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A3F4E4u)));
    TS32((uint32_t)(0x2A3D5DCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3D5E0u), (uint32_t)(eax));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(2) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x28u));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x18u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x28u));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x40u));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(1);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6A0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(0x2A3F6A8u)));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A41838u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A41838u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(0x2A419A0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3F6A0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(0x2A3DA88u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BEA88u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x30u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x7Cu)));
    TS32((uint32_t)(0x2A3D5E4u), (uint32_t)(ecx));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(0x29BEA88u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x2A3F6A0u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x28u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x2A3F4D8u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x2A3F4E0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_292D3D4;
    goto L_292D083;
L_292D083:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_292CC74;
    goto L_292D08B;
L_292D08B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_292D09D;
    goto L_292D08F;
L_292D08F:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)((uint32_t)(esp + 0xE0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_292D09D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_292D113;
    goto L_292D0A6;
L_292D0A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0xE0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    esi = (uint32_t)((uint32_t)(esp + edx*4 + 0xE0u));
    if (!f.zf) goto L_292D0CA;
    goto L_292D0BF;
L_292D0BF:
    M32((uint32_t)(esp + edx*4 + 0x100u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_292D108;
L_292D0CA:
    fpush(c, MF64((uint32_t)(eax*8 + 0x2A3E750u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x2A3E750u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292D0E3;
    goto L_292D0E1;
L_292D0E1:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_292D0E3:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x100u)));
    edx = (uint32_t)((uint32_t)(esp + edx*4 + 0x100u));
    fpush(c, MF64((uint32_t)(eax*8 + 0x2A3E750u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x2A3E750u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_292D108;
    goto L_292D106;
L_292D106:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_292D108:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_292D0A6;
    goto L_292D110;
L_292D110:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_292D113:
    fpush(c, MF64((uint32_t)(0x2A3F6A0u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BEA88u));
    edx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(esp + 0xD0u)) = ST(0); fpop(c);
L_292D128:
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)((uint32_t)0x3FF00000u);
    if (f.zf) goto L_292D144;
    goto L_292D13C;
L_292D13C:
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)((uint32_t)0xBFF00000u);
L_292D144:
    fpush(c, MF64((uint32_t)(0x2A3D5D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A3FD18u));
    (void)sub32(edx, eax, &f);
    MF64((uint32_t)(esp + 0xB8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A3FD18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + ST(0);
    ST(0) = MF64((uint32_t)(esp + 0xD0u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(0x2A3D5D0u));
    MF64((uint32_t)(esp + 0xD8u)) = ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_292D3CA;
    goto L_292D18F;
L_292D18F:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x90u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292D3B9;
    goto L_292D19E;
L_292D19E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_292D1AE;
    goto L_292D1A3;
L_292D1A3:
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_292D3B9;
    goto L_292D1AE;
L_292D1AE:
    fpush(c, MF64((uint32_t)(esp + 0x70u)));
    eax = (uint32_t)((uint32_t)(edx*8));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x100u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax*8 + 0x2A3E750u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A41838u));
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD8u));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0xB8u)));
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x88u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0xB8u));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6A8u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6A8u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6A8u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    ST(0) = ST(0) * ST(2);
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0xB0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3E748u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(esp + 0xC0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x18u));
    ST(0) = ST(0) * ST(3);
    MF64((uint32_t)(esp + 0xC8u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x18u));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x28u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x48u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(2) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0xC8u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xC8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(1);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x28u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x48u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x18u));
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(1) = ST(1) - ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3F6A8u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    MF64((uint32_t)(esp + 0x30u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A419A0u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x2A3DA88u));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_292D411;
    goto L_292D3B7;
L_292D3B7:
    ST(0) = ST(0); fpop(c);
L_292D3B9:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + esi + 0xFFFFFFFFu));
    (void)sub32(ecx, eax, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_292D18F;
    goto L_292D3CA;
L_292D3CA:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_292D128;
    goto L_292D3D4;
L_292D3D4:
    edi = (uint32_t)((uint32_t)(esp + 0x90u));
    esi = (uint32_t)((uint32_t)0x2A3F4D8u);
L_292D3E0:
    fpush(c, MF64((uint32_t)(0x2A3E748u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF938u));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292D3FFu; SPILL(); f_29A2150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x292D407u; SPILL(); f_29A4280(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(edi), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_292D478;
    goto L_292D40D;
L_292D40D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_292D484;
L_292D411:
    fpush(c, MF64((uint32_t)(0x29BEA88u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x68u));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    TS32((uint32_t)(0x2A3DA88u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3DA8Cu), (uint32_t)(edx));
    fpush(c, MF64((uint32_t)(0x29BEA88u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x2A3F4D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x2A3F4E0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(0x2A419A0u)) = ST(0); fpop(c);
    goto L_292CC74;
L_292D478:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_292D484;
    goto L_292D47F;
L_292D47F:
    eax = (uint32_t)((uint32_t)0xFFu);
L_292D484:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x2A3F4E8u, &f);
    if ((f.sf != f.of)) goto L_292D3E0;
    goto L_292D498;
L_292D498:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x2u);
    (void)sub32(esi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_292D4E0;
    goto L_292D4A4;
L_292D4A4:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFEu, &f));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
L_292D4B0:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(esp + 0x94u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0x90u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, edx, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(esp + 0x24u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(esp + ecx*4 + 0x8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_292D4B0;
    goto L_292D4E0;
L_292D4E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x94u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x2A41B80u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(0x2A41B84u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_292D5A2;
    goto L_292D517;
L_292D517:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_292D569;
    goto L_292D525;
L_292D525:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(eax + ebx*8)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF938u));
L_292D533:
    edx = (uint32_t)((uint32_t)(ecx*4));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + edx + 0x90u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + edi + 0x90u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_292D55F;
    goto L_292D55B;
L_292D55B:
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(edx);
L_292D55F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_292D533;
    goto L_292D567;
L_292D567:
    ST(0) = ST(0); fpop(c);
L_292D569:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + esi*4 + 0x90u)));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(esi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(edx + ebx*8)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF938u));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, eax, &f);
    ST(1) = ST(1) - ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x2A41B80u));
    MF64((uint32_t)(0x2A41B80u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292D517;
    goto L_292D5A2;
L_292D5A2:
    fpush(c, MF64((uint32_t)(0x2A41B80u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292D5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292D5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292D5D6u; SPILL(); f_2948590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_292D5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292D5E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292D5EAu; SPILL(); f_292DAD0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFB70u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292D600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292D600:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFB70u));
    { SPILL(); f_292DAF0(c); return; }
}

void f_292D610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292D610:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2ACu, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    if (!f.zf) goto L_292D888;
    goto L_292D638;
L_292D638:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_292D888;
    goto L_292D644;
L_292D644:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292D664u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292D673;
    goto L_292D669;
L_292D669:
    (void)sub8(TL8((uint32_t)(edi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292D678;
    goto L_292D673;
L_292D673:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_292D678:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292D867;
    goto L_292D686;
L_292D686:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_292D690:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_292D7EF;
    goto L_292D698;
L_292D698:
    edi = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
L_292D6A1:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292D752;
    goto L_292D6AC;
L_292D6AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292D6C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_292D6D0;
L_292D6D0:
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x3Eu)));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x3Du)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x41u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x7Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x42u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x45u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x80u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x46u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x49u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x4Au)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x88u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (f.cf) goto L_292D6D0;
    goto L_292D739;
L_292D739:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x84u));
    goto L_292D7BE;
L_292D752:
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1BCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292D76Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    eax = (uint32_t)(logic32(0, &f));
L_292D771:
    MF32((uint32_t)(esp + eax + 0xC4u)) = (float)ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0x1B4u)));
    MF32((uint32_t)(esp + eax + 0xB8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + eax + 0xACu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0x1B0u)));
    MF32((uint32_t)(esp + eax + 0xB0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_292D771;
    goto L_292D7A5;
L_292D7A5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC4u));
L_292D7BE:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292D7C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2C4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292D7DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292D6A1;
    goto L_292D7E7;
L_292D7E7:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_292D7EF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292D850;
    goto L_292D7FA;
L_292D7FA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2D0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2CCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_292D81C;
    goto L_292D816;
L_292D816:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292D81C:
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFBF0u));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    if ((f.sf == f.of)) goto L_292D839;
    goto L_292D833;
L_292D833:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292D839:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292D849u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292D876;
    goto L_292D850;
L_292D850:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_292D690;
    goto L_292D867;
L_292D867:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
L_292D876:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
L_292D888:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
}

void f_292D8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292D8A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2A8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_292DA7D;
    goto L_292D8C8;
L_292D8C8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_292DA7D;
    goto L_292D8D4;
L_292D8D4:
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
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292D8F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292D902;
    goto L_292D8F8;
L_292D8F8:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292D907;
    goto L_292D902;
L_292D902:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_292D907:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292DA6E;
    goto L_292D915;
L_292D915:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_292DA5F;
    goto L_292D91D;
L_292D91D:
    ebp = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(edi);
L_292D930:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2BCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292D94Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_292D9C1;
    goto L_292D95A;
L_292D95A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292D964u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    goto L_292D970;
L_292D970:
    ecx = (uint32_t)(M8((uint32_t)(esp + esi + 0x7Bu)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x79u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + esi + 0x38u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x39u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + esi + 0x3Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292D99Du; SPILL(); f_2923200(c); RELOAD();
    edx = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(esp + esi + 0x40u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + esi + 0x40u)) | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_292D970;
    goto L_292D9AF;
L_292D9AF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_292DA37;
L_292D9C1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292D9CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
L_292D9D0:
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + esi + 0x1C8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    MF32((uint32_t)(esp + esi + 0x1C4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xCCu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292DA09u; SPILL(); f_2923310(c); RELOAD();
    MF32((uint32_t)(esp + esi + 0x1C0u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    fpush(c, 1.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x100u, &f);
    MF32((uint32_t)(esp + esi + 0x1B4u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_292D9D0;
    goto L_292DA27;
L_292DA27:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1B8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_292DA37:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DA41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292D930;
    goto L_292DA53;
L_292DA53:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_292DA5F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_292D915;
    goto L_292DA6E;
L_292DA6E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2A8u, &f));
    esp += 12; SPILL(); return;
L_292DA7D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2A8u, &f));
    esp += 12; SPILL(); return;
}

void f_292DA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292DA90:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_292DAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292DAA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFB70u));
    esp -= 4; M32(esp) = 0x292DAAEu; SPILL(); f_292DAF0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292DABE;
    goto L_292DAB5;
L_292DAB5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292DABBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292DABE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292DAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292DAD0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292DADDu; SPILL(); f_2933330(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFBF8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292DAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292DAF0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFBF8u));
    { SPILL(); f_29333D0(c); return; }
}

void f_292DB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292DB00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    if (!f.zf) goto L_292DD62;
    goto L_292DB41;
L_292DB41:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_292DD62;
    goto L_292DB4D;
L_292DB4D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ebp = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebp);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292DB6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292DB86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292DB9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292DBAC;
    goto L_292DBA2;
L_292DBA2:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292DBB1;
    goto L_292DBAC;
L_292DBAC:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_292DBB1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292DD3E;
    goto L_292DBBF;
L_292DBBF:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_292DBC3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_292DCC9;
    goto L_292DBCB;
L_292DBCB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    ebp = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_292DBE0:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292DC46;
    goto L_292DBE7;
L_292DBE7:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DBFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DC18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DC2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    goto L_292DC97;
L_292DC46:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DC5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DC71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DC85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
L_292DC97:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DC9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292DCB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292DBE0;
    goto L_292DCC1;
L_292DCC1:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_292DCC9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292DD27;
    goto L_292DCD1;
L_292DCD1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xACu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_292DCF3;
    goto L_292DCED;
L_292DCED:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292DCF3:
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFBF0u));
    edx = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_292DD10;
    goto L_292DD0A;
L_292DD0A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292DD10:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292DD20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292DD5B;
    goto L_292DD27;
L_292DD27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebp, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_292DBC3;
    goto L_292DD3E;
L_292DD3E:
    eax = (uint32_t)(logic32(0, &f));
L_292DD40:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_292DD42:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292DD52u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8Cu, &f));
    esp += 24; SPILL(); return;
L_292DD5B:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_292DD40;
L_292DD62:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_292DD42;
}

void f_292DD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292DD70:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x174u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x170u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_292E019;
    goto L_292DDA6;
L_292DDA6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_292E019;
    goto L_292DDB2;
L_292DDB2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DDD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DDEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DE02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292DE11;
    goto L_292DE07;
L_292DE07:
    (void)sub8(TL8((uint32_t)(edi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292DE16;
    goto L_292DE11;
L_292DE11:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_292DE16:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292E013;
    goto L_292DE24;
L_292DE24:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_292E004;
    goto L_292DE2C;
L_292DE2C:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebp = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_292DE40:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DE57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_292DF35;
    goto L_292DE6F;
L_292DE6F:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0x164u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DE7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x160u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DE93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x154u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DEADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x150u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DEC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x154u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x168u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DEE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DF02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x140u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x144u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x148u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_292DFE0;
L_292DF35:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DF42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DF59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DF70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DF84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DFA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DFBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292DFCDu; SPILL(); f_29A1E40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_292DFE0:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292DFEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292DE40;
    goto L_292DFF8;
L_292DFF8:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_292E004:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if (f.cf) goto L_292DE24;
    goto L_292E013;
L_292E013:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_292E01E;
L_292E019:
    eax = (uint32_t)((uint32_t)0x1u);
L_292E01E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292E02Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x174u, &f));
    esp += 12; SPILL(); return;
}

void f_292E040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E040:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(sub32(edi, esi, &f));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebp = (uint32_t)((uint32_t)0x10u);
    esp = (uint32_t)((uint32_t)(esp));
L_292E060:
    eax = (uint32_t)(TL8((uint32_t)(edi + esi)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292E06Eu; SPILL(); f_2923200(c); RELOAD();
    TS8((uint32_t)(ebx + esi), (uint8_t)(((uint8_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292E060;
    goto L_292E07C;
L_292E07C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_292E090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E090:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(sub32(edi, esi, &f));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebp = (uint32_t)((uint32_t)0x10u);
    esp = (uint32_t)((uint32_t)(esp));
L_292E0B0:
    fpush(c, (double)MF32((uint32_t)(edi + esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292E0C4u; SPILL(); f_2923310(c); RELOAD();
    MF32((uint32_t)(ebx + esi)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292E0B0;
    goto L_292E0D2;
L_292E0D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_292E0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E0E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFBF8u));
    esp -= 4; M32(esp) = 0x292E0EEu; SPILL(); f_29333D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292E0FE;
    goto L_292E0F5;
L_292E0F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292E0FBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292E0FE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292E110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E110:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292E11Du; SPILL(); f_2933330(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFC78u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292E130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E130:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFC78u));
    { SPILL(); f_29333D0(c); return; }
}

void f_292E140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E140:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292E15Bu; SPILL(); f_2923450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_292E170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x80u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_292E340;
    goto L_292E1AE;
L_292E1AE:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_292E340;
    goto L_292E1BA;
L_292E1BA:
    esi = (uint32_t)((uint32_t)(eax + 0x3u));
    edi = (uint32_t)((uint32_t)(edx + 0x3u));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E1D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292E1EA;
    goto L_292E1DC;
L_292E1DC:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292E1EF;
    goto L_292E1EA;
L_292E1EA:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_292E1EF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292E30B;
    goto L_292E1FD;
L_292E1FD:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_292E201:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_292E29E;
    goto L_292E209;
L_292E209:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_292E21A:
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292E24C;
    goto L_292E221;
L_292E221:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E235u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x80u));
    goto L_292E272;
L_292E24C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E260u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
L_292E272:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E275u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E28Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292E21A;
    goto L_292E296;
L_292E296:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_292E29E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292E2F4;
    goto L_292E2A6;
L_292E2A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_292E2C0;
    goto L_292E2BA;
L_292E2BA:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292E2C0:
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFBF0u));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_292E2DD;
    goto L_292E2D7;
L_292E2D7:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292E2DD:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E2EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292E324;
    goto L_292E2F4;
L_292E2F4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_292E201;
    goto L_292E30B;
L_292E30B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x80u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292E31Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_292E324:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x80u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292E33Au; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_292E340:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x292E356u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_292E360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_292E522;
    goto L_292E391;
L_292E391:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_292E522;
    goto L_292E39D;
L_292E39D:
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E3BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292E3CE;
    goto L_292E3BF;
L_292E3BF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_292E3D3;
    goto L_292E3CE;
L_292E3CE:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_292E3D3:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292E50C;
    goto L_292E3E1;
L_292E3E1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_292E4FD;
    goto L_292E3E9;
L_292E3E9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_292E400:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E417u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_292E483;
    goto L_292E429;
L_292E429:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E433u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E447u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E45Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E475u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    goto L_292E4D8;
L_292E483:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E48Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E4A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E4B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E4CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
L_292E4D8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292E4E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292E400;
    goto L_292E4F1;
L_292E4F1:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_292E4FD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_292E3E1;
    goto L_292E50C;
L_292E50C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292E51Cu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292E522:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x84u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x292E538u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_292E540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E540:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFC78u));
    esp -= 4; M32(esp) = 0x292E54Eu; SPILL(); f_29333D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292E55E;
    goto L_292E555;
L_292E555:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292E55Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292E55E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292E570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E570:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292E57Au; SPILL(); f_2935CE0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFCF0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292E590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E590:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFCF0u));
    { SPILL(); f_2935D00(c); return; }
}

void f_292E5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E5A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E5C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    esi = (uint32_t)((uint32_t)(esp + 0x12u));
    edi = (uint32_t)((uint32_t)(esp + 0x11u));
    ebx = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(ecx));
L_292E5F0:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(edi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292E5F0;
    goto L_292E64E;
L_292E64E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292E660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E660:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x13u));
    esi = (uint32_t)((uint32_t)(esp + 0x17u));
    edi = (uint32_t)((uint32_t)(esp + 0x1Bu));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_292E682:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(edi + eax), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292E682;
    goto L_292E6F1;
L_292E6F1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E712u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292E720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E720:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E74Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)((uint32_t)0x10u);
L_292E767:
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_292E767;
    goto L_292E784;
L_292E784:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292E790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E790:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    fpush(c, 1.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_292E7B4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE8u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(edx + ecx + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_292E7B4;
    goto L_292E7D6;
L_292E7D6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E804u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292E810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E810:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFCF0u));
    esp -= 4; M32(esp) = 0x292E81Eu; SPILL(); f_2935D00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292E82E;
    goto L_292E825;
L_292E825:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292E82Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292E82E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292E840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E840:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292E84Au; SPILL(); f_2935CE0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFD78u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292E860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E860:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFD78u));
    { SPILL(); f_2935D00(c); return; }
}

void f_292E870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E870:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292E898u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebp = (uint32_t)((uint32_t)(esp + 0x14u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebp);
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebx = (uint32_t)((uint32_t)(esp + 0x11u));
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebp);
L_292E8D1:
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    edx = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x14u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL32((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292E8D1;
    goto L_292E95D;
L_292E95D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292E970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292E970:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x13u));
    esi = (uint32_t)((uint32_t)(esp + 0x17u));
    edi = (uint32_t)((uint32_t)(esp + 0x1Bu));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_292E992:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(eax + edx), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + esi), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xDu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292E992;
    goto L_292EA1D;
L_292EA1D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292EA3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292EA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EA50:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292EA7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)((uint32_t)(esp + 0xCu));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_292EA9E:
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_292EA9E;
    goto L_292EABF;
L_292EABF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292EAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EAD0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)0x10u);
L_292EAFB:
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_292EAFB;
    goto L_292EB1E;
L_292EB1E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292EB4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292EB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EB60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFD78u));
    esp -= 4; M32(esp) = 0x292EB6Eu; SPILL(); f_2935D00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292EB7E;
    goto L_292EB75;
L_292EB75:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292EB7Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292EB7E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292EB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EB90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292EB9Au; SPILL(); f_2935CE0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFE00u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292EBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EBB0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFE00u));
    { SPILL(); f_2935D00(c); return; }
}

void f_292EBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EBC0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292EBE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebp);
    esi = (uint32_t)((uint32_t)(esp + 0x11u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebx = (uint32_t)((uint32_t)(esp + 0x10u));
    ebp = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebp);
L_292EC21:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x14u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(edi + eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292EC21;
    goto L_292ECA1;
L_292ECA1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292ECB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292ECB0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11u));
    esi = (uint32_t)((uint32_t)(esp + 0x15u));
    edi = (uint32_t)((uint32_t)(esp + 0x19u));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_292ECD2:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292ECD2;
    goto L_292ED5D;
L_292ED5D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292ED7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292ED90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292ED90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292EDBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_292EDDE:
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_292EDDE;
    goto L_292EDFF;
L_292EDFF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292EE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EE10:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_292EE32:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_292EE32;
    goto L_292EE53;
L_292EE53:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292EE7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292EE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EE90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292EEA3u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292EEBB;
    goto L_292EEAA;
L_292EEAA:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292EEBB:
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292EEC6u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292EEDE;
    goto L_292EECD;
L_292EECD:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292EEDE:
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292EEE9u; SPILL(); f_29A448A(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292EF01;
    goto L_292EEF4;
L_292EEF4:
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292EF01:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292EF0Du; SPILL(); f_29335D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_292EF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EF20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292EF33u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292EF4A;
    goto L_292EF3A;
L_292EF3A:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292EF4A:
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292EF55u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292EF6C;
    goto L_292EF5C;
L_292EF5C:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292EF6C:
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292EF77u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292EF8E;
    goto L_292EF7E;
L_292EF7E:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292EF8E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292EF9Bu; SPILL(); f_2933680(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_292EFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EFA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFE00u));
    esp -= 4; M32(esp) = 0x292EFAEu; SPILL(); f_2935D00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292EFBE;
    goto L_292EFB5;
L_292EFB5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292EFBBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292EFBE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292EFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EFD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292EFDAu; SPILL(); f_2935CE0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFE88u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292EFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292EFF0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFE88u));
    { SPILL(); f_2935D00(c); return; }
}

void f_292F000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F000:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F028u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x15u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(esp + 0x16u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(esp + 0x11u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebx);
L_292F061:
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x11u))) << 8);
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFE8u), (uint32_t)(edx));
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x5u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax + 0xFFFFFFF0u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u))) << 8);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)(edx));
    if (f.cf) goto L_292F061;
    goto L_292F0E0;
L_292F0E0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292F0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F0F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11u));
    esi = (uint32_t)((uint32_t)(esp + 0x15u));
    edi = (uint32_t)((uint32_t)(esp + 0x19u));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_292F112:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(eax + edx), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + esi), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292F112;
    goto L_292F19D;
L_292F19D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F1BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292F1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F1D0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F1FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_292F21E:
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_292F21E;
    goto L_292F23F;
L_292F23F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292F250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F250:
    fpush(c, 1.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_292F272:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_292F272;
    goto L_292F293;
L_292F293:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F2BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292F2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F2D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292F2E3u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292F2FB;
    goto L_292F2EA;
L_292F2EA:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292F2FB:
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292F306u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292F31E;
    goto L_292F30D;
L_292F30D:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292F31E:
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292F329u; SPILL(); f_29A448A(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292F341;
    goto L_292F334;
L_292F334:
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292F341:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292F34Du; SPILL(); f_29335D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_292F360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F360:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292F373u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292F38A;
    goto L_292F37A;
L_292F37A:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292F38A:
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292F395u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292F3AC;
    goto L_292F39C;
L_292F39C:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292F3AC:
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292F3B7u; SPILL(); f_29A448A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292F3CE;
    goto L_292F3BE;
L_292F3BE:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_292F3CE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292F3DBu; SPILL(); f_2933680(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_292F3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F3E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFE88u));
    esp -= 4; M32(esp) = 0x292F3EEu; SPILL(); f_2935D00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292F3FE;
    goto L_292F3F5;
L_292F3F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292F3FBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292F3FE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292F410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F410:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292F41Au; SPILL(); f_2935CE0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFF10u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292F430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F430:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFF10u));
    { SPILL(); f_2935D00(c); return; }
}

void f_292F440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F440:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F468u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x15u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(esp + 0x16u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(esp + 0x11u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebx);
L_292F4A1:
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x11u))) << 8);
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x4u)));
    TS32((uint32_t)(eax + 0xFFFFFFE8u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x5u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax + 0xFFFFFFF0u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u))) << 8);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)(edx));
    if (f.cf) goto L_292F4A1;
    goto L_292F514;
L_292F514:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292F520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F520:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11u));
    esi = (uint32_t)((uint32_t)(esp + 0x15u));
    edi = (uint32_t)((uint32_t)(esp + 0x19u));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_292F542:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292F542;
    goto L_292F5CD;
L_292F5CD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F5EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292F600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F600:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F62Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_292F64E:
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_292F64E;
    goto L_292F66F;
L_292F66F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292F680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F680:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_292F6A2:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_292F6A2;
    goto L_292F6C3;
L_292F6C3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F6EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292F700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F700:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFF10u));
    esp -= 4; M32(esp) = 0x292F70Eu; SPILL(); f_2935D00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292F71E;
    goto L_292F715;
L_292F715:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292F71Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292F71E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292F730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F730:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292F73Au; SPILL(); f_2935CE0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFF98u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292F750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F750:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BFF98u));
    { SPILL(); f_2935D00(c); return; }
}

void f_292F760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F760:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F788u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebp = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebp);
    esi = (uint32_t)((uint32_t)(esp + 0x12u));
    edi = (uint32_t)((uint32_t)(esp + 0x11u));
    ebx = (uint32_t)((uint32_t)(esp + 0x10u));
    ebp = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebp);
L_292F7C1:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x14u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(edi + eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292F7C1;
    goto L_292F841;
L_292F841:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292F850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F850:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x13u));
    esi = (uint32_t)((uint32_t)(esp + 0x17u));
    edi = (uint32_t)((uint32_t)(esp + 0x1Bu));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_292F872:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_292F872;
    goto L_292F8FD;
L_292F8FD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F91Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_292F930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F930:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292F95Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_292F97E:
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_292F97E;
    goto L_292F99F;
L_292F99F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292F9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292F9B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)0x10u);
L_292F9DB:
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_292F9DB;
    goto L_292F9FE;
L_292F9FE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292FA2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_292FA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FA40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFF98u));
    esp -= 4; M32(esp) = 0x292FA4Eu; SPILL(); f_2935D00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292FA5E;
    goto L_292FA55;
L_292FA55:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292FA5Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292FA5E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292FA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FA70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292FA7Au; SPILL(); f_2933330(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29C0020u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292FA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FA90:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29C0020u));
    { SPILL(); f_29333D0(c); return; }
}

void f_292FAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FAA0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_292FC6C;
    goto L_292FAC3;
L_292FAC3:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_292FC6C;
    goto L_292FACF;
L_292FACF:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FAEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292FAFC;
    goto L_292FAF2;
L_292FAF2:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292FB01;
    goto L_292FAFC;
L_292FAFC:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_292FB01:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292FC4B;
    goto L_292FB0F;
L_292FB0F:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_292FB13:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_292FBD3;
    goto L_292FB1B;
L_292FB1B:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_292FB30:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)(ebp);
    if (f.zf) goto L_292FB66;
    goto L_292FB3C;
L_292FB3C:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FB4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x44u, &f));
    esp -= 4; M32(esp) = 0x292FB60u; SPILL(); f_29355D0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    goto L_292FB8E;
L_292FB66:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FB79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x292FB8Au; SPILL(); f_29359B0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
L_292FB8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292FB9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FBB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292FB30;
    goto L_292FBCB;
L_292FBCB:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_292FBD3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292FC34;
    goto L_292FBDE;
L_292FBDE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_292FC00;
    goto L_292FBFA;
L_292FBFA:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292FC00:
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFBF0u));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_292FC1D;
    goto L_292FC17;
L_292FC17:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292FC1D:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292FC2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292FC5A;
    goto L_292FC34;
L_292FC34:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_292FB13;
    goto L_292FC4B;
L_292FC4B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_292FC5A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_292FC6C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_292FC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FC80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x16Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_292FDA9;
    goto L_292FCA4;
L_292FCA4:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_292FDA9;
    goto L_292FCB0;
L_292FCB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FCD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292FCDF;
    goto L_292FCD5;
L_292FCD5:
    (void)sub8(TL8((uint32_t)(ebx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292FCE4;
    goto L_292FCDF;
L_292FCDF:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_292FCE4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292FD9A;
    goto L_292FCF2;
L_292FCF2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_292FD8B;
    goto L_292FCFA;
L_292FCFA:
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_292FD10;
L_292FD10:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FD2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_292FD53;
    goto L_292FD3A;
L_292FD3A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292FD44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_292FD6A;
L_292FD53:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292FD5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_292FD6A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FD75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292FD10;
    goto L_292FD7F;
L_292FD7F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_292FD8B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_292FCF2;
    goto L_292FD9A;
L_292FD9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_292FDA9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_292FDC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FDC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29C0020u));
    esp -= 4; M32(esp) = 0x292FDCEu; SPILL(); f_29333D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_292FDDE;
    goto L_292FDD5;
L_292FDD5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292FDDBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292FDDE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_292FDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FDF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x292FDFAu; SPILL(); f_2933330(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29C0098u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_292FE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FE10:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29C0098u));
    { SPILL(); f_29333D0(c); return; }
}

void f_292FE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_292FE20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_292FFEC;
    goto L_292FE43;
L_292FE43:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_292FFEC;
    goto L_292FE4F;
L_292FE4F:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FE6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292FE7C;
    goto L_292FE72;
L_292FE72:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_292FE81;
    goto L_292FE7C;
L_292FE7C:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_292FE81:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_292FFCB;
    goto L_292FE8F;
L_292FE8F:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_292FE93:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_292FF53;
    goto L_292FE9B;
L_292FE9B:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_292FEB0:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)(ebp);
    if (f.zf) goto L_292FEE6;
    goto L_292FEBC;
L_292FEBC:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FECFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4Cu, &f));
    esp -= 4; M32(esp) = 0x292FEE0u; SPILL(); f_29355D0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    goto L_292FF0E;
L_292FEE6:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FEF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x48u, &f));
    esp -= 4; M32(esp) = 0x292FF0Au; SPILL(); f_29359B0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
L_292FF0E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292FF1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292FF36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_292FEB0;
    goto L_292FF4B;
L_292FF4B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_292FF53:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292FFB4;
    goto L_292FF5E;
L_292FF5E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_292FF80;
    goto L_292FF7A;
L_292FF7A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292FF80:
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFBF0u));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_292FF9D;
    goto L_292FF97;
L_292FF97:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_292FF9D:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292FFADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_292FFDA;
    goto L_292FFB4;
L_292FFB4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_292FE93;
    goto L_292FFCB;
L_292FFCB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_292FFDA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_292FFEC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_2930000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930000:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x16Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_2930129;
    goto L_2930024;
L_2930024:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2930129;
    goto L_2930030;
L_2930030:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2930050u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_293005F;
    goto L_2930055;
L_2930055:
    (void)sub8(TL8((uint32_t)(ebx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_2930064;
    goto L_293005F;
L_293005F:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_2930064:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_293011A;
    goto L_2930072;
L_2930072:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_293010B;
    goto L_293007A;
L_293007A:
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_2930090;
L_2930090:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29300AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_29300D3;
    goto L_29300BA;
L_29300BA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29300C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_29300EA;
L_29300D3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29300DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_29300EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29300F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2930090;
    goto L_29300FF;
L_29300FF:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_293010B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_2930072;
    goto L_293011A;
L_293011A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_2930129:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_2930072(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930072:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_293010B;
    goto L_293007A;
L_293007A:
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_2930090;
L_2930090:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29300AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_29300D3;
    goto L_29300BA;
L_29300BA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29300C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_29300EA;
L_29300D3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29300DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_29300EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29300F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2930090;
    goto L_29300FF;
L_29300FF:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_293010B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_2930072;
    goto L_293011A;
L_293011A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_2930140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930140:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29C0098u));
    esp -= 4; M32(esp) = 0x293014Eu; SPILL(); f_29333D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_293015E;
    goto L_2930155;
L_2930155:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293015Bu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_293015E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2930170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x293017Au; SPILL(); f_2933330(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29C0110u));
    TS8((uint32_t)(esi + 0x28u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x29u), (uint8_t)((uint8_t)0x80u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2930190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2930190:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29C0110u));
    { SPILL(); f_29333D0(c); return; }
}

void f_29301A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29301A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29301BBu; SPILL(); f_2923450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_29301D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29301D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x16Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_29303D5;
    goto L_29301F3;
L_29301F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_29303D5;
    goto L_29301FF;
L_29301FF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293021Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_293022B;
    goto L_2930221;
L_2930221:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_2930230;
    goto L_293022B;
L_293022B:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_2930230:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), eax, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_29303BC;
    goto L_2930256;
L_2930256:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_293025A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_293034C;
    goto L_2930262;
L_2930262:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_2930276;
L_2930272:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2930276:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    if (f.zf) goto L_29302CC;
    goto L_293027F;
L_293027F:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2930294u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3Cu, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29302B5u; SPILL(); f_29355D0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29302CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2930318;
L_29302CC:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29302E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2930301u; SPILL(); f_29359B0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2930315u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2930318:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x293033Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2930272;
    goto L_2930348;
L_2930348:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_293034C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29303A3;
    goto L_2930353;
L_2930353:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_293036D;
    goto L_2930367;
L_2930367:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_293036D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFBF0u));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_293038C;
    goto L_2930386;
L_2930386:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_293038C:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x293039Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29303C7;
    goto L_29303A3;
L_29303A3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0x24u)), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_293025A;
    goto L_29303BC;
L_29303BC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_29303C7:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_29303D5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}


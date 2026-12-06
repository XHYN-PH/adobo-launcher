#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_270CB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270CB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CB32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270CB51;
    goto L_270CB38;
L_270CB38:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    goto L_270CB40;
L_270CB40:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CB4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270CB40;
    goto L_270CB51;
L_270CB51:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CB5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270CB73;
    goto L_270CB5F;
L_270CB5F:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
L_270CB62:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x20u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CB6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270CB62;
    goto L_270CB73;
L_270CB73:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CB7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270CB95;
    goto L_270CB81;
L_270CB81:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
L_270CB84:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x24u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CB91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270CB84;
    goto L_270CB95;
L_270CB95:
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x270CB9Du; SPILL(); f_2708ED0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270CC85;
    goto L_270CBB1;
L_270CBB1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_270CBB2:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xCu)));
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), ebx, &f);
    if (f.zf) goto L_270CC46;
    goto L_270CBC8;
L_270CBC8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_270CBF6;
    goto L_270CBCF;
L_270CBCF:
L_270CBD0:
    edx = (uint32_t)((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270CBE3u; SPILL(); f_27058C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CBEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_270CBD0;
    goto L_270CBF6;
L_270CBF6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_270CC28;
    goto L_270CBFD;
L_270CBFD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_270CC00:
    edx = (uint32_t)((uint32_t)(edi + 0x74u));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270CC15u; SPILL(); f_27058C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CC21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_270CC00;
    goto L_270CC28;
L_270CC28:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270CC31u; SPILL(); f_27058C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CC3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(logic32(0, &f));
L_270CC46:
    (void)sub32(TL32((uint32_t)(edi + 0x70u)), ebx, &f);
    if (f.zf) goto L_270CC64;
    goto L_270CC4B;
L_270CC4B:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270CC54u; SPILL(); f_27058C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CC61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x70u), (uint32_t)(ebx));
L_270CC64:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x270CC70u; SPILL(); f_2708FA0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_270CBB2;
    goto L_270CC84;
L_270CC84:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_270CC85:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270CC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270CC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CC9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x273DE94u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x273DE04u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    if (!f.zf) goto L_270CCC9;
    goto L_270CCB9;
L_270CCB9:
    edx = (uint32_t)(TL32((uint32_t)(0x273DFF4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_270CCCD;
    goto L_270CCC9;
L_270CCC9:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_270CCCD:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_270CCDA;
    goto L_270CCD1;
L_270CCD1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_270CD57;
    goto L_270CCDA;
L_270CCDA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270CCE4u; SPILL(); f_2708ED0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270CD55;
    goto L_270CCF1;
L_270CCF1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270CD15;
    goto L_270CCF7;
L_270CCF7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x6Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_270CD15;
    goto L_270CD09;
L_270CD09:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270CD15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270CD15:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270CD3F;
    goto L_270CD1B;
L_270CD1B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_270CD3F;
    goto L_270CD2D;
L_270CD2D:
    (void)sub32(TL32((uint32_t)(eax + 0x70u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_270CD3F;
    goto L_270CD33;
L_270CD33:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CD3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270CD3F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270CD48u; SPILL(); f_2708FA0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_270CCF1;
    goto L_270CD55;
L_270CD55:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_270CD57:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x270CD5Eu; SPILL(); f_2705AA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270CD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270CD70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270CE95;
    goto L_270CD8D;
L_270CD8D:
    esi = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ebx + 0x28u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_270CE95;
    goto L_270CD9B;
L_270CD9B:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_270CE95;
    goto L_270CDA4;
L_270CDA4:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_270CE95;
    goto L_270CDAE;
L_270CDAE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270CDB4u; SPILL(); f_2707950(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270CE95;
    goto L_270CDC2;
L_270CDC2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_270CE95;
    goto L_270CDD7;
L_270CDD7:
    { jt_ = TL32((uint32_t)(eax*4 + 0x270CEA0u)); goto L_dispatch; }
L_270CDDE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CDEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_270CDF4:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_270CE04:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_270CE16:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_270CE29:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270CE95;
    goto L_270CE30;
L_270CE30:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_270CE62;
    goto L_270CE36;
L_270CE36:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)sub32(TL32((uint32_t)(eax + ebx*4)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + ebx*4));
    if (f.zf) goto L_270CE95;
    goto L_270CE42;
L_270CE42:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270CE4Cu; SPILL(); f_27058C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270CE58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270CE95;
    goto L_270CE5C;
L_270CE5C:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x38u)), &f);
    if ((f.sf != f.of)) goto L_270CE36;
    goto L_270CE62;
L_270CE62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_270CE6D:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_270CE7E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270CE8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_270CE95:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x270CD70u: goto L_270CD70; case 0x270CD8Du: goto L_270CD8D; case 0x270CD9Bu: goto L_270CD9B; case 0x270CDA4u: goto L_270CDA4; case 0x270CDAEu: goto L_270CDAE; case 0x270CDC2u: goto L_270CDC2; case 0x270CDD7u: goto L_270CDD7; case 0x270CDDEu: goto L_270CDDE; case 0x270CDF4u: goto L_270CDF4; case 0x270CE04u: goto L_270CE04; case 0x270CE16u: goto L_270CE16; case 0x270CE29u: goto L_270CE29; case 0x270CE30u: goto L_270CE30; case 0x270CE36u: goto L_270CE36; case 0x270CE42u: goto L_270CE42; case 0x270CE5Cu: goto L_270CE5C; case 0x270CE62u: goto L_270CE62; case 0x270CE6Du: goto L_270CE6D; case 0x270CE7Eu: goto L_270CE7E; case 0x270CE95u: goto L_270CE95; default: SPILL(); rt_call(c, jt_); return; }
}

void f_270CEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270CEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x270CECEu; SPILL(); f_2707760(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_270CEDA;
    goto L_270CED4;
L_270CED4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270CEDA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x270CEE4u; SPILL(); f_270BF10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270CF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270CF10:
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
    esp -= 4; M32(esp) = 0x270CF3Du; SPILL(); f_2707A10(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270CF44u; SPILL(); f_2707B00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270CF57u; SPILL(); f_270A390(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270CF75;
    goto L_270CF6A;
L_270CF6A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_270CF75:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_270CF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270CF80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (f.sf) goto L_270D1DE;
    goto L_270CF94;
L_270CF94:
    eax = (uint32_t)((uint32_t)(ebx + ebx*8));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
L_270CFA1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x84u)), edi, &f);
    if ((f.sf != f.of)) goto L_270CFD3;
    goto L_270CFB3;
L_270CFB3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270CFCD;
    goto L_270CFBA;
L_270CFBA:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270CFCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edi));
L_270CFCD:
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(edi));
L_270CFD3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x84u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D001;
    goto L_270CFE4;
L_270CFE4:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270CFFB;
    goto L_270CFE8;
L_270CFE8:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270CFF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edi));
L_270CFFB:
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(edi));
L_270D001:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x70u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D026;
    goto L_270D009;
L_270D009:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D023;
    goto L_270D010;
L_270D010:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D020u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
L_270D023:
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
L_270D026:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x70u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D04B;
    goto L_270D031;
L_270D031:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D048;
    goto L_270D035;
L_270D035:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D045u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
L_270D048:
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
L_270D04B:
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_270D070;
    goto L_270D053;
L_270D053:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D06D;
    goto L_270D05A;
L_270D05A:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D06Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(edi));
L_270D06D:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
L_270D070:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_270D095;
    goto L_270D07B;
L_270D07B:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D092;
    goto L_270D07F;
L_270D07F:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D08Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(edi));
L_270D092:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
L_270D095:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D0BA;
    goto L_270D09D;
L_270D09D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D0B7;
    goto L_270D0A4;
L_270D0A4:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D0B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
L_270D0B7:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(edi));
L_270D0BA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D0DF;
    goto L_270D0C5;
L_270D0C5:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D0DC;
    goto L_270D0C9;
L_270D0C9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D0D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
L_270D0DC:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(edi));
L_270D0DF:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D104;
    goto L_270D0E7;
L_270D0E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D101;
    goto L_270D0EE;
L_270D0EE:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D0FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
L_270D101:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
L_270D104:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D129;
    goto L_270D10F;
L_270D10F:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D126;
    goto L_270D113;
L_270D113:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D123u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
L_270D126:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
L_270D129:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D14E;
    goto L_270D131;
L_270D131:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D14B;
    goto L_270D138;
L_270D138:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D148u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_270D14B:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_270D14E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_270D173;
    goto L_270D159;
L_270D159:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D170;
    goto L_270D15D;
L_270D15D:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D16Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_270D170:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_270D173:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_270D198;
    goto L_270D17B;
L_270D17B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D195;
    goto L_270D182;
L_270D182:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D192u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_270D195:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_270D198:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_270D1BD;
    goto L_270D1A3;
L_270D1A3:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270D1BA;
    goto L_270D1A7;
L_270D1A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D1B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_270D1BA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_270D1BD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x90u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(ebx, edi, &f);
    if ((f.sf == f.of)) goto L_270CFA1;
    goto L_270D1D4;
L_270D1D4:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_270D1DE:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270D1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DF08u);
    esp -= 4; M32(esp) = 0x270D201u; SPILL(); f_270C830(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270D210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270D225u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edi = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(add32(edi, edi, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_270D268;
    goto L_270D235;
L_270D235:
    ecx = (uint32_t)((uint32_t)(ebx + 0x58u));
    esp -= 4; M32(esp) = 0x270D23Du; SPILL(); f_270B7E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x40u));
    esp -= 4; M32(esp) = 0x270D245u; SPILL(); f_2708B90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    esp -= 4; M32(esp) = 0x270D24Du; SPILL(); f_2703570(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270D253u; SPILL(); f_2706160(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx + edi*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270D268:
    edx = (uint32_t)(eax);
    TS32((uint32_t)(edx + edi*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270D280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D280:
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
    esp -= 4; M32(esp) = 0x270D2ADu; SPILL(); f_2707330(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270D2B4u; SPILL(); f_2707660(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270D2C7u; SPILL(); f_270BBD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270D2E5;
    goto L_270D2DA;
L_270D2DA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_270D2E5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_270D2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270D30Du; SPILL(); f_2708C00(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270D350;
    goto L_270D31A;
L_270D31A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270D322u; SPILL(); f_270BC50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270D350:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270D360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_270D3A5;
    goto L_270D36E;
L_270D36E:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_270D373:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_270D373;
    goto L_270D37A;
L_270D37A:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D38Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270D3A5;
    goto L_270D391;
L_270D391:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_270D398:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_270D398;
    goto L_270D3A2;
L_270D3A2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_270D3A7;
L_270D3A5:
    eax = (uint32_t)(logic32(0, &f));
L_270D3A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x270D3B9u; SPILL(); f_270CF10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_270D3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    edi = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270D3E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_270D418;
    goto L_270D3F0;
L_270D3F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270D3F8u; SPILL(); f_270BFA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(ecx + edi*8), (uint16_t)(((uint16_t)ebx)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + edi*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)ecx), &f)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ebx)));
L_270D418:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270D420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270D42Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x273DC58u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_270D448;
    goto L_270D435;
L_270D435:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0x273DC58u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270D450;
    goto L_270D448;
L_270D448:
    TS32((uint32_t)(0x273DC5Cu), (uint32_t)(inc32(TL32((uint32_t)(0x273DC5Cu)), &f)));
    goto L_270D460;
L_270D450:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DC58u);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270D460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270D460:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0x10u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(0x27322B0u)), &f);
    if (!f.zf) goto L_270D491;
    goto L_270D481;
L_270D481:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x27322B4u);
    esp -= 4; M32(esp) = 0x270D48Fu; SPILL(); f_270D2F0(c); RELOAD();
    goto L_270D4A3;
L_270D491:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x27322B4u);
    esp -= 4; M32(esp) = 0x270D4A3u; SPILL(); f_270D280(c); RELOAD();
L_270D4A3:
    TS32((uint32_t)(0x273DC5Cu), (uint32_t)(dec32(TL32((uint32_t)(0x273DC5Cu)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(0x273DC5Cu)));
    if (!f.zf) goto L_270D4BA;
    goto L_270D4B1;
L_270D4B1:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x273DC58u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_270D4BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270D4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D4D0:
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x272A8F8u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x272A918u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x272AD14u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x272ACF4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x272ACE8u));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x38u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x3Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x3Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x3Eu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x28u)), ecx, &f);
    if (!f.zf) goto L_270D534;
    goto L_270D52D;
L_270D52D:
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0x2705170u));
L_270D534:
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x84u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0xF8u), &f)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_270D590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D5A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270D5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_270D5B0;
L_2705910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A8B0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2705921u; SPILL(); f_2719A90(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A8B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705931u; SPILL(); f_2719B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270594D;
    goto L_2705938;
L_2705938:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2705945;
    goto L_270593C;
L_270593C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2705945:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270594D:
    { uint32_t v_ = 0x272A8A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705957u; SPILL(); f_2719A90(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A8A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705964u; SPILL(); f_2719B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270D5B0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_2705910;
}

void f_270D5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_270D5C0;
L_27085E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x84u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_27086D3;
    goto L_27085F6;
L_27085F6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x273F024u)), ebx, &f);
    if (f.zf) goto L_2708611;
    goto L_2708602;
L_2708602:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2708611;
    goto L_2708607;
L_2708607:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270860Eu; SPILL(); f_2718DB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2708611:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_2708649;
    goto L_2708619;
L_2708619:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x272AA34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708646u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
L_2708649:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2708690;
    goto L_270864E;
L_270864E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x272AA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708675u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708681u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270868Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_2708690:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if (!f.zf) goto L_27086BF;
    goto L_2708695;
L_2708695:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x272AA1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27086BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_27086BF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x84u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFEu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x4u), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x84u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_27086D3:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_270D5C0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_27085E0;
}

void f_270D5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x84u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_270D7C8;
    goto L_270D5E7;
L_270D5E7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFBu), &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x84u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_270D600;
    goto L_270D5F7;
L_270D5F7:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    if (f.zf) goto L_270D799;
    goto L_270D600;
L_270D600:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D609u; SPILL(); f_2708ED0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270D758;
    goto L_270D61D;
L_270D61D:
    goto L_270D623;
L_270D620:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_270D623:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D62Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_270D731;
    goto L_270D647;
L_270D647:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D66C;
    goto L_270D64F;
L_270D64F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D669;
    goto L_270D656;
L_270D656:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D666u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
L_270D669:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
L_270D66C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D691;
    goto L_270D677;
L_270D677:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D68E;
    goto L_270D67B;
L_270D67B:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D68Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
L_270D68E:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
L_270D691:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D6B6;
    goto L_270D699;
L_270D699:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D6B3;
    goto L_270D6A0;
L_270D6A0:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D6B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
L_270D6B3:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
L_270D6B6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D6DB;
    goto L_270D6C1;
L_270D6C1:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D6D8;
    goto L_270D6C5;
L_270D6C5:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D6D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
L_270D6D8:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
L_270D6DB:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D700;
    goto L_270D6E3;
L_270D6E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D6FD;
    goto L_270D6EA;
L_270D6EA:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D6FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
L_270D6FD:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
L_270D700:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D725;
    goto L_270D70B;
L_270D70B:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D722;
    goto L_270D70F;
L_270D70F:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D71Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
L_270D722:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
L_270D725:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270D72Bu; SPILL(); f_2706160(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_270D731:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D744u; SPILL(); f_2708FA0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_270D620;
    goto L_270D758;
L_270D758:
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D760u; SPILL(); f_270C480(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f);
    if (f.zf) goto L_270D77D;
    goto L_270D766;
L_270D766:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA34u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D77Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
L_270D77D:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    if (f.zf) goto L_270D799;
    goto L_270D782;
L_270D782:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D796u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
L_270D799:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ebx, &f);
    if (f.zf) goto L_270D7B5;
    goto L_270D79E;
L_270D79E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D7B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
L_270D7B5:
    (void)sub32(TL32((uint32_t)(0x273F024u)), ebx, &f);
    if (f.zf) goto L_270D7C7;
    goto L_270D7BD;
L_270D7BD:
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_270D7C7;
    goto L_270D7C2;
L_270D7C2:
    esp -= 4; M32(esp) = 0x270D7C7u; SPILL(); f_2718E60(c); RELOAD();
L_270D7C7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_270D7C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270D7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x270D7FDu; SPILL(); f_2719D30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270D80Bu; SPILL(); f_271A100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x274040Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_270D845;
    goto L_270D818;
L_270D818:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270D828u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_270D845;
    goto L_270D82C;
L_270D82C:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x272AB24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270D842u; SPILL(); f_2719D30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_270D845:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D860u; SPILL(); f_2708DD0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_270D898;
    goto L_270D86D;
L_270D86D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x270D88Du; SPILL(); f_270D360(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x270D898u; SPILL(); f_270C4E0(c); RELOAD();
L_270D898:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270D8A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x270D8B2u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270D8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x84u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_270D8D6;
    goto L_270D8CF;
L_270D8CF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270D8D6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xCu));
    if (!f.zf) goto L_270D8F5;
    goto L_270D8ED;
L_270D8ED:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270D8F5:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(dec16(TL16((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_270D915;
    goto L_270D904;
L_270D904:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x270D90Cu; SPILL(); f_270D210(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D915u; SPILL(); f_270D3C0(c); RELOAD();
L_270D915:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270D920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270D920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270D93Eu; SPILL(); f_270C260(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, TL32((uint32_t)(0x27322B0u)), &f);
    if (f.zf) goto L_270DA77;
    goto L_270D94F;
L_270D94F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x7Cu, &f));
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270D959u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_270D96F;
    goto L_270D961;
L_270D961:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270D974;
    goto L_270D96F;
L_270D96F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_270D981;
L_270D974:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270D981u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270D981:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_270D98F;
    goto L_270D989;
L_270D989:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(esi);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_270D98F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270DA0C;
    goto L_270D995;
L_270D995:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270D9F3;
    goto L_270D99B;
L_270D99B:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D9ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270D9C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270D9F3;
    goto L_270D9CB;
L_270D9CB:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f);
    if (f.zf) goto L_270D9E7;
    goto L_270D9D1;
L_270D9D1:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D9E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_270D9F3;
L_270D9E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270D9F0u; SPILL(); f_2706200(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_270D9F3:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DA06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_270DA0C:
    eax = (uint32_t)(TL32((uint32_t)(0x27322B0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270DA23u; SPILL(); f_270D420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270DA2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_270DA42;
    goto L_270DA34;
L_270DA34:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270DA47;
    goto L_270DA42;
L_270DA42:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_270DA54;
L_270DA47:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270DA54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270DA54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x48u, &f));
    esp -= 4; M32(esp) = 0x270DA60u; SPILL(); f_270B9A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_270DA6D;
    goto L_270DA69;
L_270DA69:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_270DA6D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_270DA77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_270DA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270DA90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x270DA98u; SPILL(); f_270CF80(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_270DAC1;
    goto L_270DA9E;
L_270DA9E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270DABA;
    goto L_270DAA4;
L_270DAA4:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270DAB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_270DABA:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_270DAC1:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_270DAED;
    goto L_270DACC;
L_270DACC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270DAE6;
    goto L_270DAD0;
L_270DAD0:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270DAE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_270DAE6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_270DAED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270DAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_270DAF0;
L_270D5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x84u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_270D7C8;
    goto L_270D5E7;
L_270D5E7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFBu), &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x84u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_270D600;
    goto L_270D5F7;
L_270D5F7:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    if (f.zf) goto L_270D799;
    goto L_270D600;
L_270D600:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D609u; SPILL(); f_2708ED0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270D758;
    goto L_270D61D;
L_270D61D:
    goto L_270D623;
L_270D620:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_270D623:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D62Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_270D731;
    goto L_270D647;
L_270D647:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D66C;
    goto L_270D64F;
L_270D64F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D669;
    goto L_270D656;
L_270D656:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D666u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
L_270D669:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
L_270D66C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D691;
    goto L_270D677;
L_270D677:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D68E;
    goto L_270D67B;
L_270D67B:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D68Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
L_270D68E:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
L_270D691:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D6B6;
    goto L_270D699;
L_270D699:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D6B3;
    goto L_270D6A0;
L_270D6A0:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D6B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
L_270D6B3:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
L_270D6B6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D6DB;
    goto L_270D6C1;
L_270D6C1:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D6D8;
    goto L_270D6C5;
L_270D6C5:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D6D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
L_270D6D8:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
L_270D6DB:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D700;
    goto L_270D6E3;
L_270D6E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D6FD;
    goto L_270D6EA;
L_270D6EA:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D6FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
L_270D6FD:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
L_270D700:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.sf != f.of)) goto L_270D725;
    goto L_270D70B;
L_270D70B:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_270D722;
    goto L_270D70F;
L_270D70F:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D71Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
L_270D722:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
L_270D725:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270D72Bu; SPILL(); f_2706160(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_270D731:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D744u; SPILL(); f_2708FA0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_270D620;
    goto L_270D758;
L_270D758:
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x270D760u; SPILL(); f_270C480(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f);
    if (f.zf) goto L_270D77D;
    goto L_270D766;
L_270D766:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA34u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D77Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
L_270D77D:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    if (f.zf) goto L_270D799;
    goto L_270D782;
L_270D782:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D796u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
L_270D799:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ebx, &f);
    if (f.zf) goto L_270D7B5;
    goto L_270D79E;
L_270D79E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270D7B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
L_270D7B5:
    (void)sub32(TL32((uint32_t)(0x273F024u)), ebx, &f);
    if (f.zf) goto L_270D7C7;
    goto L_270D7BD;
L_270D7BD:
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_270D7C7;
    goto L_270D7C2;
L_270D7C2:
    esp -= 4; M32(esp) = 0x270D7C7u; SPILL(); f_2718E60(c); RELOAD();
L_270D7C7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_270D7C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_270DAF0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_270D5D0;
}

void f_270DB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270DB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(edi + 0x38u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_270DBE1;
    goto L_270DB26;
L_270DB26:
    goto L_270DB33;
L_270DB30:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_270DB33:
    edx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270DB4E;
    goto L_270DB3F;
L_270DB3F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272ADD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x270DB4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_270DB4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270DB5Eu; SPILL(); f_270D920(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + ebx*4)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + ebx*4));
    if (f.zf) goto L_270DBD7;
    goto L_270DB6A;
L_270DB6A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270DBD7;
    goto L_270DB73;
L_270DB73:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270DB80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270DBD7;
    goto L_270DB84;
L_270DB84:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DB91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270DBA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(0x273DDE0u)), &f);
    if (f.cf) goto L_270DBC6;
    goto L_270DBB1;
L_270DBB1:
    (void)sub32(eax, TL32((uint32_t)(0x273DDE4u)), &f);
    if (!f.cf) goto L_270DBC6;
    goto L_270DBB9;
L_270DBB9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DDD8u);
    esp -= 4; M32(esp) = 0x270DBC4u; SPILL(); f_2701000(c); RELOAD();
    goto L_270DBD7;
L_270DBC6:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x150u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270DBD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270DBD7:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x38u)), &f);
    if ((f.sf != f.of)) goto L_270DB30;
    goto L_270DBE1;
L_270DBE1:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(edi + 0x34u)), ecx, &f);
    if ((f.sf != f.of)) goto L_270DC0E;
    goto L_270DBEB;
L_270DBEB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_270DC09;
    goto L_270DBF2;
L_270DBF2:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270DC02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
L_270DC09:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(ecx));
L_270DC0E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(edi + 0x48u)), ecx, &f);
    if ((f.sf != f.of)) goto L_270DC50;
    goto L_270DC1C;
L_270DC1C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_270DC3A;
    goto L_270DC23;
L_270DC23:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270DC33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x0u));
L_270DC3A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270DC50:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270DC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270DC60:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xA0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_270DD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270DD00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS8((uint32_t)(esi + 0x84u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x84u)) & (uint8_t)0xFEu), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DD19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270DD35;
    goto L_270DD1D;
L_270DD1D:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_270DD24:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x20u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DD31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270DD24;
    goto L_270DD35;
L_270DD35:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DD3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270DD61;
    goto L_270DD43;
L_270DD43:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_270DD50:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x24u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DD5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270DD50;
    goto L_270DD61;
L_270DD61:
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x270DD69u; SPILL(); f_2708ED0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_270DE3A;
    goto L_270DD7A;
L_270DD7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_270DD84:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270DD99u; SPILL(); f_27058C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DDA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_270DE0F;
    goto L_270DDAE;
L_270DDAE:
    eax = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x272A11Cu)));
    if (f.zf) goto L_270DDC9;
    goto L_270DDBF;
L_270DDBF:
    { uint32_t v_ = 0x272AE20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x270DDC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_270DDC9:
    ecx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270DDDF;
    goto L_270DDD5;
L_270DDD5:
    { uint32_t v_ = 0x272AE0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x270DDDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_270DDDF:
    edx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270DDF5;
    goto L_270DDEB;
L_270DDEB:
    { uint32_t v_ = 0x272ADF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x270DDF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_270DDF5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270DE03u; SPILL(); f_270D920(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DE0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270DE0F:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270DE1F;
    goto L_270DE15;
L_270DE15:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DE1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270DE1F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x270DE28u; SPILL(); f_2708FA0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_270DD84;
    goto L_270DE39;
L_270DE39:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_270DE3A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270DE41u; SPILL(); f_2705AA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270DE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270DE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A10Cu)); esp -= 4; M32(esp) = 0x270DE63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270DF96;
    goto L_270DE6B;
L_270DE6B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(0x27322B0u)), &f);
    if (f.zf) goto L_270DF96;
    goto L_270DE7A;
L_270DE7A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x7Cu, &f));
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270DE8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_270DEA2;
    goto L_270DE94;
L_270DE94:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270DEA7;
    goto L_270DEA2;
L_270DEA2:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_270DEB4;
L_270DEA7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270DEB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270DEB4:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_270DEC0;
    goto L_270DEBC;
L_270DEBC:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_270DEC0:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DEDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_270DEEE;
    goto L_270DEE3;
L_270DEE3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270DEEE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x270DF09u; SPILL(); f_270D920(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_270DF88;
    goto L_270DF11;
L_270DF11:
    { jt_ = TL32((uint32_t)(eax*4 + 0x270DFA4u)); goto L_dispatch; }
L_270DF18:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270DF37u; SPILL(); f_270F700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x150u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270DF4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270DF59:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270DF78u; SPILL(); f_270F700(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_270DF88;
    goto L_270DF7C;
L_270DF7C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270DF85u; SPILL(); f_2706200(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_270DF88:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270DF96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x270DE50u: goto L_270DE50; case 0x270DE6Bu: goto L_270DE6B; case 0x270DE7Au: goto L_270DE7A; case 0x270DE94u: goto L_270DE94; case 0x270DEA2u: goto L_270DEA2; case 0x270DEA7u: goto L_270DEA7; case 0x270DEB4u: goto L_270DEB4; case 0x270DEBCu: goto L_270DEBC; case 0x270DEC0u: goto L_270DEC0; case 0x270DEE3u: goto L_270DEE3; case 0x270DEEEu: goto L_270DEEE; case 0x270DF11u: goto L_270DF11; case 0x270DF18u: goto L_270DF18; case 0x270DF59u: goto L_270DF59; case 0x270DF7Cu: goto L_270DF7C; case 0x270DF88u: goto L_270DF88; case 0x270DF96u: goto L_270DF96; default: SPILL(); rt_call(c, jt_); return; }
}

void f_270DFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270DFC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A10Cu)); esp -= 4; M32(esp) = 0x270DFD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_270E065;
    goto L_270DFD8;
L_270DFD8:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270E065;
    goto L_270DFE2;
L_270DFE2:
    (void)sub8(TL8((uint32_t)(0x273E050u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_270E065;
    goto L_270DFEB;
L_270DFEB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x273E050u), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)((uint32_t)(esi + 0x7Cu));
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270DFFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_270E013;
    goto L_270E005;
L_270E005:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270E018;
    goto L_270E013;
L_270E013:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_270E025;
L_270E018:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270E025u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270E025:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270E050;
    goto L_270E02C;
L_270E02C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_270E030:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_270E03D;
    goto L_270E038;
L_270E038:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_270E04A;
    goto L_270E03D;
L_270E03D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E046u; SPILL(); f_270DE50(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_270E050;
    goto L_270E04A;
L_270E04A:
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_270E030;
    goto L_270E050;
L_270E050:
    TS8((uint32_t)(0x273E050u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_270E063;
    goto L_270E05F;
L_270E05F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_270E063:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_270E065:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270E070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270E070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x228u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x158u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x10u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(esi);
    if (f.zf) goto L_270E0CC;
    goto L_270E0B7;
L_270E0B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x270E0C6u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270E0CC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E0D6u; SPILL(); f_270C260(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(0x27322B0u)), &f);
    if (!f.zf) goto L_270E231;
    goto L_270E0E5;
L_270E0E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E100u; SPILL(); f_2719F90(c); RELOAD();
    { uint32_t v_ = 0x272AB1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A898u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E122u; SPILL(); f_2719D60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E130u; SPILL(); f_271A0D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), esi, &f);
    if (f.zf) goto L_270E155;
    goto L_270E140;
L_270E140:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x270E152u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_270E155:
    ecx = (uint32_t)(TL32((uint32_t)(0x273DE04u)));
    M16((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint16_t)(((uint16_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), esi, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AAB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x270E19Cu; SPILL(); f_2706240(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x7Cu));
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270E1A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_270E1BB;
    goto L_270E1AD;
L_270E1AD:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270E1C0;
    goto L_270E1BB;
L_270E1BB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_270E1CD;
L_270E1C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270E1CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270E1CD:
    ecx = (uint32_t)((uint32_t)(edi + 0x48u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E1D7u; SPILL(); f_2707760(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_270E20B;
    goto L_270E1DD;
L_270E1DD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x48u));
    esp -= 4; M32(esp) = 0x270E1E8u; SPILL(); f_270BF10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
L_270E20B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E21Cu; SPILL(); f_270D420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_270E22B;
    goto L_270E227;
L_270E227:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_270E22B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
L_270E231:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x270E239u; SPILL(); f_270DE50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273DE04u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_270E26C;
    goto L_270E245;
L_270E245:
    eax = (uint32_t)(TL32((uint32_t)(0x273DFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_270E26C;
    goto L_270E250;
L_270E250:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ebx = (uint32_t)((uint32_t)(edx + esi + 0xCu));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270E267u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(eax));
L_270E26C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270E285u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x270E292u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270E2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270E2A0:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E2A7u; SPILL(); f_270DFC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_270E2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270E2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DF08u);
    esp -= 4; M32(esp) = 0x270E2C1u; SPILL(); f_270DD00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_270E2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270E2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x84u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_270E376;
    goto L_270E2E6;
L_270E2E6:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    if (f.zf) goto L_270E32F;
    goto L_270E2F9;
L_270E2F9:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E304u; SPILL(); f_271A4F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270E32F;
    goto L_270E30D;
L_270E30D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E318u; SPILL(); f_271C140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270E32F;
    goto L_270E321;
L_270E321:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E32Cu; SPILL(); f_271C390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_270E32F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AE5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x270E338u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x84u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x84u)) | (uint8_t)0x2u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x27403E4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x273DA38u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_270E376;
    goto L_270E352;
L_270E352:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = 0x270D1F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270E361u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x27403E4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = 0x270E2B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270E376u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270E376:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_270E380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270E380:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x27403E4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_270E3C1;
    goto L_270E38D;
L_270E38D:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x84u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_270E3C1;
    goto L_270E396;
L_270E396:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = 0x270D1F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270E3A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x27403E4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = 0x270E2B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270E3BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x84u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x84u)) & (uint8_t)0xFDu), &f)));
L_270E3C1:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270E3DB;
    goto L_270E3C7;
L_270E3C7:
    esp -= 4; M32(esp) = 0x270E3CCu; SPILL(); f_271C590(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270E3DB;
    goto L_270E3D2;
L_270E3D2:
    esp -= 4; M32(esp) = 0x270E3D7u; SPILL(); f_271C310(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_270E3DB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_270E3E3;
    goto L_270E3DE;
L_270E3DE:
    goto L_271A5B0;
L_270E3E3:
    esp += 4; SPILL(); return;
L_271A5B0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x273F02Cu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_271A5D8;
    goto L_271A5BA;
L_271A5BA:
    TS32((uint32_t)(0x273F020u), (uint32_t)(eax));
    TS32((uint32_t)(0x273F024u), (uint32_t)(eax));
    TS32((uint32_t)(0x273F028u), (uint32_t)(eax));
    TS8((uint32_t)(0x273F02Cu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0x273F030u), (uint32_t)(eax));
    TS32((uint32_t)(0x273F034u), (uint32_t)(eax));
L_271A5D8:
    esp += 4; SPILL(); return;
}

void f_270E3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_270E3F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x12Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edi = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax + 0xCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x270E435u; SPILL(); f_270C260(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(0x27322B0u)), &f);
    if (!f.zf) goto L_270E724;
    goto L_270E44A;
L_270E44A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)((uint32_t)0xFFFDu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ecx)), &f));
    ecx = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)ecx)), &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(eax + 0x24u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270E479u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_270E4FA;
    goto L_270E47F;
L_270E47F:
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_270E4FA;
    goto L_270E48F;
L_270E48F:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x90u);
    esp = (uint32_t)((uint32_t)(esp));
L_270E4A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x24u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_270E4CE;
    goto L_270E4BE;
L_270E4BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x270E4CEu; SPILL(); f_270E3F0(c); RELOAD();
L_270E4CE:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_270E567;
    goto L_270E4D8;
L_270E4D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x90u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_270E4A0;
    goto L_270E4F4;
L_270E4F4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
L_270E4FA:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFEECu)), ((uint16_t)eax), &f);
    eax = (uint32_t)((uint32_t)0x272AB24u);
    if (f.zf) goto L_270E51E;
    goto L_270E50D;
L_270E50D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + ecx + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x24u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_270E51E;
    goto L_270E51A;
L_270E51A:
    eax = (uint32_t)(TL32((uint32_t)(edi + ecx + 0x8u)));
L_270E51E:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E530u; SPILL(); f_2719D30(c); RELOAD();
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x272AEA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E546u; SPILL(); f_271A030(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E554u; SPILL(); f_271A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270E59A;
    goto L_270E55D;
L_270E55D:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_270E59A;
    goto L_270E563;
L_270E563:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_270E59C;
L_270E567:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    TS16((uint32_t)(eax + 0x24u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0x24u)) | (uint16_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x270E594u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_270E59A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_270E59C:
    ecx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), esi, &f);
    if (f.zf) goto L_270E5DD;
    goto L_270E5AF;
L_270E5AF:
    edi = (uint32_t)((uint32_t)0x272AE9Cu);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_270E5BD;
    goto L_270E5B8;
L_270E5B8:
    edi = (uint32_t)((uint32_t)0x272AE94u);
L_270E5BD:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x270E5CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AE74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x270E5DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_270E5DD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFEECu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFED8u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = 0x272AAB4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270E622u; SPILL(); f_2706240(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270E628u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_270E640;
    goto L_270E631;
L_270E631:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ebx + 0x7Cu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270E648;
    goto L_270E640;
L_270E640:
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x80u)), &f)));
    goto L_270E656;
L_270E648:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x7Cu));
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270E656u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270E656:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x48u));
    esp -= 4; M32(esp) = 0x270E660u; SPILL(); f_2707760(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_270E6F9;
    goto L_270E66A;
L_270E66A:
    eax = (uint32_t)((uint32_t)(ebx + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x48u));
    esp -= 4; M32(esp) = 0x270E677u; SPILL(); f_2706920(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_270E6B7;
    goto L_270E67B;
L_270E67B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_270E6B7;
    goto L_270E687;
L_270E687:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270E693;
    goto L_270E68B;
L_270E68B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    goto L_270E699;
L_270E693:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebx + 0x54u), (uint32_t)(edx));
L_270E699:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270E6A8;
    goto L_270E6A0;
L_270E6A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    goto L_270E6AE;
L_270E6A8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebx + 0x58u), (uint32_t)(edx));
L_270E6AE:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x60u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x60u)), &f)));
L_270E6B7:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x58u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270E6D0;
    goto L_270E6CB;
L_270E6CB:
    TS32((uint32_t)(ebx + 0x54u), (uint32_t)(esi));
    goto L_270E6D3;
L_270E6D0:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
L_270E6D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    TS32((uint32_t)(ebx + 0x60u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x60u)), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_270E6F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270E70Au; SPILL(); f_270D420(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x7Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (!f.zf) goto L_270E786;
    goto L_270E71E;
L_270E71E:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    goto L_270E786;
L_270E724:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270E786;
    goto L_270E72A;
L_270E72A:
    esi = (uint32_t)((uint32_t)(ebx + 0x7Cu));
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270E733u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_270E749;
    goto L_270E73B;
L_270E73B:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270E74E;
    goto L_270E749;
L_270E749:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_270E75B;
L_270E74E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x270E75Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270E75B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_270E767;
    goto L_270E763;
L_270E763:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_270E767:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_270E786;
    goto L_270E773;
L_270E773:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270E786u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270E786:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x270E794u; SPILL(); f_270DE50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x270E7A1u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}


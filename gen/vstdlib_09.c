#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_110C7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110C7D0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_110C88B;
    goto L_110C7DF;
L_110C7DF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_110C881;
    goto L_110C7F0;
L_110C7F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_110C7F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_110C866;
    goto L_110C7F9;
L_110C7F9:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_110C866;
    goto L_110C7FE;
L_110C7FE:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_110C866;
    goto L_110C802;
L_110C802:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D20u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_110C828;
    goto L_110C80A;
L_110C80A:
    TS32((uint32_t)(0x1191D20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D20u)) | ebx), &f)));
    TS32((uint32_t)(0x1191D10u), (uint32_t)(esi));
    TS32((uint32_t)(0x1191D14u), (uint32_t)(esi));
    TS32((uint32_t)(0x1191D18u), (uint32_t)(esi));
    TS32((uint32_t)(0x1191D1Cu), (uint32_t)(ebx));
L_110C828:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_110C837;
    goto L_110C82C;
L_110C82C:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    goto L_110C83C;
L_110C837:
    edx = (uint32_t)((uint32_t)0x1191D10u);
L_110C83C:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_110C866;
    goto L_110C845;
L_110C845:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_110C866:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_110C87F;
    goto L_110C86D;
L_110C86D:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_110C875;
    goto L_110C870;
L_110C870:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_110C877;
    goto L_110C875;
L_110C875:
    eax = (uint32_t)(esi);
L_110C877:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_110C7F5;
    goto L_110C87F;
L_110C87F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_110C881:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_110C88B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110C890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110C890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110C8F4;
    goto L_110C8C5;
L_110C8C5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_110C8E3;
    goto L_110C8D3;
L_110C8D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x110C8DDu; SPILL(); f_110C1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_110C8E3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x110C8EEu; SPILL(); f_110C1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_110C8F4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x110C8FEu; SPILL(); f_110C1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_110C910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110C910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    esp -= 4; M32(esp) = 0x110C91Eu; SPILL(); f_110BFC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0x110C926u; SPILL(); f_1111D50(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x110C92Eu; SPILL(); f_1111CC0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1120F30u));
    if (f.zf) goto L_110C943;
    goto L_110C93A;
L_110C93A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110C940u; SPILL(); f_110D2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110C943:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110C950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110C950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_110C96B;
    goto L_110C961;
L_110C961:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110C96B:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x24u, &f);
    if (!f.zf) goto L_110C971;
    goto L_110C970;
L_110C970:
    edi = (uint32_t)(inc32(edi, &f));
L_110C971:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110C97Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_110CA12;
    goto L_110C988;
L_110C988:
    esi = (uint32_t)((uint32_t)(ebx + 0xB0u));
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110C994u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_110C9AB;
    goto L_110C99D;
L_110C99D:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110C9B0;
    goto L_110C9AB;
L_110C9AB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_110C9BE;
L_110C9B0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110C9BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110C9BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x94u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x110C9D3u; SPILL(); f_110C030(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_110CA06;
    goto L_110C9E0;
L_110C9E0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x98u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_110CBCD;
    goto L_110C9F9;
L_110C9F9:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110CA06:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_110CA12;
    goto L_110CA0E;
L_110CA0E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_110CA12:
    { uint32_t v_ = 0x11210D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CA1Du; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBCB;
    goto L_110CA28;
L_110CA28:
    { uint32_t v_ = 0x11210CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CA33u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBCB;
    goto L_110CA3E;
L_110CA3E:
    { uint32_t v_ = 0x11210C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CA49u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBCB;
    goto L_110CA54;
L_110CA54:
    { uint32_t v_ = 0x11210B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CA5Fu; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBCB;
    goto L_110CA6A;
L_110CA6A:
    { uint32_t v_ = 0x11210A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CA75u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBCB;
    goto L_110CA80;
L_110CA80:
    { uint32_t v_ = 0x112109Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CA8Bu; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CA96;
L_110CA96:
    { uint32_t v_ = 0x1121090u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CAA1u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CAAC;
L_110CAAC:
    { uint32_t v_ = 0x1121088u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CAB7u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CAC2;
L_110CAC2:
    { uint32_t v_ = 0x1121080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CACDu; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CAD8;
L_110CAD8:
    { uint32_t v_ = 0x1121078u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CAE3u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CAEE;
L_110CAEE:
    { uint32_t v_ = 0x1121070u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CAF9u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CB04;
L_110CB04:
    { uint32_t v_ = 0x1121068u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CB0Fu; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CB1A;
L_110CB1A:
    { uint32_t v_ = 0x112105Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CB25u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CB30;
L_110CB30:
    { uint32_t v_ = 0x1121050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CB3Bu; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CB46;
L_110CB46:
    { uint32_t v_ = 0x1121044u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CB51u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CB58;
L_110CB58:
    { uint32_t v_ = 0x112103Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CB63u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CB6A;
L_110CB6A:
    { uint32_t v_ = 0x1121034u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CB75u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CBD6;
    goto L_110CB7C;
L_110CB7C:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x112102Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CB89u; SPILL(); f_110EF50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110CBBC;
    goto L_110CB90;
L_110CB90:
    ecx = (uint32_t)((uint32_t)(edi + 0x5u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x110CB9Cu; SPILL(); f_11106F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x110CBA4u; SPILL(); f_110FF00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110CBBC;
    goto L_110CBA8;
L_110CBA8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110CBBC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1121008u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x112012Cu)); esp -= 4; M32(esp) = 0x110CBC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_110CBCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_110CBCD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110CBD6:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191D2Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_110CBF5;
    goto L_110CBDF;
L_110CBDF:
    TS32((uint32_t)(0x1191D2Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191D2Cu)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x1120FFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1191D24u);
    esp -= 4; M32(esp) = 0x110CBF5u; SPILL(); f_11106F0(c); RELOAD();
L_110CBF5:
    eax = (uint32_t)(TL32((uint32_t)(0x1191D28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CC06;
    goto L_110CC01;
L_110CC01:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_110CC0B;
    goto L_110CC06;
L_110CC06:
    eax = (uint32_t)((uint32_t)0x1120FF4u);
L_110CC0B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CC12u; SPILL(); f_110EE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110CD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110CD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1120FCCu));
    esp -= 4; M32(esp) = 0x110CD64u; SPILL(); f_110BFC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0x110CD6Cu; SPILL(); f_1111D50(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x110CD74u; SPILL(); f_1111CC0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1120F30u));
    if (f.zf) goto L_110CD89;
    goto L_110CD80;
L_110CD80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CD86u; SPILL(); f_110D2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110CD89:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110CD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_110CD90;
L_110CC30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1120FA0u));
    esp -= 4; M32(esp) = 0x110CC49u; SPILL(); f_1111B00(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1120F78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    esp -= 4; M32(esp) = 0x110CC5Eu; SPILL(); f_1111E60(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x2Cu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1120FCCu));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x61u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_110CCA0;
    goto L_110CC8F;
L_110CC8F:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x61u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x5Cu));
    esp -= 4; M32(esp) = 0x110CC9Du; SPILL(); f_110B7E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110CCA0:
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x68u)), (uint32_t)0x61u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x61u, &f));
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_110CCD0;
    goto L_110CCB6;
L_110CCB6:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CCCDu; SPILL(); f_110EE00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_110CCD0:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x68u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_110CCF3;
    goto L_110CCD9;
L_110CCD9:
    esp = (uint32_t)((uint32_t)(esp));
L_110CCE0:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x68u)), &f);
    if ((f.sf != f.of)) goto L_110CCE0;
    goto L_110CCF3;
L_110CCF3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x110CD08u; SPILL(); f_1111B20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(esi, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_110CD3D;
    goto L_110CD20;
L_110CD20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x110CD29u; SPILL(); f_1111C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110CD3A;
    goto L_110CD2D;
L_110CD2D:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110CD3A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_110CD3D:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110CD90:
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CD97u; SPILL(); f_110D2A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110CDA5;
    goto L_110CD9E;
L_110CD9E:
    ecx = (uint32_t)(eax);
    goto L_110CC30;
L_110CDA5:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_110CDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110CDB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x110CDB9u; SPILL(); f_110C130(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_110CDE6;
    goto L_110CDC9;
L_110CDC9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_110CDE3;
    goto L_110CDD0;
L_110CDD0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110CDE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_110CDE3:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_110CDE6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_110CE11;
    goto L_110CDF4;
L_110CDF4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_110CE0E;
    goto L_110CDFB;
L_110CDFB:
    edx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110CE0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_110CE0E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_110CE11:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110CE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110CE20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x110CE29u; SPILL(); f_110C7D0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_110CE54;
    goto L_110CE37;
L_110CE37:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_110CE51;
    goto L_110CE3E;
L_110CE3E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110CE4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_110CE51:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_110CE54:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_110CE7D;
    goto L_110CE60;
L_110CE60:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_110CE7A;
    goto L_110CE67;
L_110CE67:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110CE77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_110CE7A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_110CE7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110CE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110CE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1120FA0u));
    esp -= 4; M32(esp) = 0x110CE99u; SPILL(); f_1111B00(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1120F78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0x110CEAFu; SPILL(); f_1111E60(c); RELOAD();
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x11210E8u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)((uint32_t)0x110B5D0u));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x110B7C0u));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x7FFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_110CF71;
    goto L_110CF5D;
L_110CF5D:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    esp -= 4; M32(esp) = 0x110CF6Eu; SPILL(); f_110B7E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110CF71:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x68u)), (uint32_t)0x7FFu, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FFu, &f));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edx));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_110CFA6;
    goto L_110CF8C;
L_110CF8C:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110CFA3u; SPILL(); f_110EE00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_110CFA6:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x68u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_110CFC3;
    goto L_110CFAD;
L_110CFAD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_110CFB0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x68u)), &f);
    if ((f.sf != f.of)) goto L_110CFB0;
    goto L_110CFC3;
L_110CFC3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x110CFD8u; SPILL(); f_1111B20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_110D012;
    goto L_110CFF2;
L_110CFF2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x110CFFBu; SPILL(); f_1111C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110D00C;
    goto L_110CFFF;
L_110CFFF:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110D00C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110D012:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110D04Du; SPILL(); f_110BB80(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110D054u; SPILL(); f_110BC70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110D067u; SPILL(); f_110C890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D085;
    goto L_110D07A;
L_110D07A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)(((uint8_t)ecx)));
L_110D085:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110D090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x94u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x11210E8u));
    esp -= 4; M32(esp) = 0x110D0A7u; SPILL(); f_110CDB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    esp -= 4; M32(esp) = 0x110D0AFu; SPILL(); f_110CE20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    esp -= 4; M32(esp) = 0x110D0B7u; SPILL(); f_110BFC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0x110D0BFu; SPILL(); f_1111D50(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x110D0C7u; SPILL(); f_1111CC0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1120F30u));
    if (f.zf) goto L_110D0DC;
    goto L_110D0D3;
L_110D0D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D0D9u; SPILL(); f_110D2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110D0DC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110D0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D1A1;
    goto L_110D104;
L_110D104:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x24u, &f);
    if (!f.zf) goto L_110D10A;
    goto L_110D109;
L_110D109:
    eax = (uint32_t)(inc32(eax, &f));
L_110D10A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110D115u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110D124u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_110D13C;
    goto L_110D12C;
L_110D12C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110D141;
    goto L_110D13C;
L_110D13C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_110D14E;
L_110D141:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110D14Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110D14E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x94u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x110D163u; SPILL(); f_110C030(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_110D181;
    goto L_110D170;
L_110D170:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x98u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS8((uint32_t)(ecx + eax*8 + 0xCu), (uint8_t)(((uint8_t)edx)));
    goto L_110D194;
L_110D181:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x94u));
    esp -= 4; M32(esp) = 0x110D194u; SPILL(); f_110D020(c); RELOAD();
L_110D194:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_110D1A0;
    goto L_110D19C;
L_110D19C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_110D1A0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_110D1A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110D1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D1C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D1E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110D22Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D236u; SPILL(); f_1112700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D259u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D275u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D280:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_110D290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D290:
    esp += 4; SPILL(); return;
}

void f_110D2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D2A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D2B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D2D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F4u)); esp -= 4; M32(esp) = 0x110D2EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D2F8;
    goto L_110D2F5;
L_110D2F5:
    SPILL(); rt_int3(c, 0x110D2F5u);
    { SPILL(); f_110D2F6(c); return; }
L_110D2F8:
    { uint32_t t_ = TL32((uint32_t)(0x1120124u)); esp -= 4; M32(esp) = 0x110D2FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1120128u)); esp -= 4; M32(esp) = 0x110D306u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D2F6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D2F6:
    goto L_110D309;
L_110D309:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D31Au; SPILL(); f_110D2E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D32Au; SPILL(); f_110D2E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D330:
    eax = (uint32_t)((uint32_t)0x112A6E0u);
    esp += 4; SPILL(); return;
}

void f_110D340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D340:
    eax = (uint32_t)(logic32(0, &f));
    esp += 16; SPILL(); return;
}

void f_110D350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_110D3DB;
    goto L_110D35D;
L_110D35D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_110D372;
    goto L_110D366;
L_110D366:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_110D372;
    goto L_110D36D;
L_110D36D:
    esi = (uint32_t)((uint32_t)0x1u);
L_110D372:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_110D380;
    goto L_110D376;
L_110D376:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_110D380:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D39Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_110D3AF;
    goto L_110D3A1;
L_110D3A1:
    { uint32_t v_ = 0x1120480u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201D4u)); esp -= 4; M32(esp) = 0x110D3ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110D3AF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110D3C7;
    goto L_110D3BE;
L_110D3BE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110D3C7:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_110D3D7;
    goto L_110D3CC;
L_110D3CC:
    esp = (uint32_t)((uint32_t)(esp));
L_110D3D0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_110D3D0;
    goto L_110D3D7;
L_110D3D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_110D3DB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110D3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_110D3FB;
    goto L_110D3EF;
L_110D3EF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_110D3FB;
    goto L_110D3F6;
L_110D3F6:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_110D411;
    goto L_110D3FB;
L_110D3FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110D411:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_110D427;
    goto L_110D419;
L_110D419:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110D427:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_110D439;
    goto L_110D42D;
L_110D42D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_110D447;
L_110D439:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_110D447:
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

void f_110D460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D478;
    goto L_110D46C;
L_110D46C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_110D478;
    goto L_110D473;
L_110D473:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_110D47E;
    goto L_110D478;
L_110D478:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110D47E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_110D4B0;
    goto L_110D48A;
L_110D48A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_110D4B0;
    goto L_110D499;
L_110D499:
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
L_110D4B0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D4D2;
    goto L_110D4B6;
L_110D4B6:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_110D4CC;
    goto L_110D4BD;
L_110D4BD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_110D4DA;
    goto L_110D4CC;
L_110D4CC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110D4B6;
    goto L_110D4D2;
L_110D4D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110D4DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110D4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D4F0:
    (void)sub32(TL32((uint32_t)(0x1191FECu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_110D50E;
    goto L_110D4FC;
L_110D4FC:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_110D50E;
    goto L_110D502;
L_110D502:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D50Bu; SPILL(); f_110F4A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_110D50E:
    eax = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(esi + 0x38u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D520:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_110D536;
    goto L_110D529;
L_110D529:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110D536u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110D536:
    TS8((uint32_t)(esi + 0x38u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(0x1191FECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_110D54F;
    goto L_110D543;
L_110D543:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_110D54F;
    goto L_110D549;
L_110D549:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_110F550(c); return; }
L_110D54F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110D560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x34u)), eax, &f);
    if (f.zf) goto L_110D571;
    goto L_110D56B;
L_110D56B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110D571:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200DCu)); esp -= 4; M32(esp) = 0x110D57Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110D590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x208u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_110D62B;
    goto L_110D5AF;
L_110D5AF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(0x11200E0u)); esp -= 4; M32(esp) = 0x110D5CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110D63E;
    goto L_110D5D3;
L_110D5D3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200D8u)); esp -= 4; M32(esp) = 0x110D5E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200D4u)); esp -= 4; M32(esp) = 0x110D5F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D603u; SPILL(); f_1112950(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D60D;
    goto L_110D60A;
L_110D60A:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_110D60D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x110D61Cu; SPILL(); f_1110AA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1121118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110D628u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_110D62B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x110D638u; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110D63E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D62B;
    goto L_110D648;
L_110D648:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x110D654u; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110D660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x214u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_110D79B;
    goto L_110D690;
L_110D690:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x110D6A6u; SPILL(); f_1112380(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200E0u)); esp -= 4; M32(esp) = 0x110D6C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110D722;
    goto L_110D6C6;
L_110D6C6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200D8u)); esp -= 4; M32(esp) = 0x110D6DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200D4u)); esp -= 4; M32(esp) = 0x110D6E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D6F6u; SPILL(); f_1112950(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D700;
    goto L_110D6FD;
L_110D6FD:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_110D700:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x110D70Fu; SPILL(); f_1110AA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1121118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110D71Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    goto L_110D79B;
L_110D722:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_110D737;
    goto L_110D72F;
L_110D72F:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
L_110D737:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200E4u)); esp -= 4; M32(esp) = 0x110D752u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_110D79B;
    goto L_110D760;
L_110D760:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_110D763:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + ebx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_110D785;
    goto L_110D76B;
L_110D76B:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_110D785;
    goto L_110D76F;
L_110D76F:
    (void)sub8(TL8((uint32_t)(ecx + ebx + 0x1u)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_110D785;
    goto L_110D776;
L_110D776:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0xAu));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_110D795;
L_110D785:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    TS8((uint32_t)(edi + eax), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(inc32(eax, &f));
L_110D795:
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_110D763;
    goto L_110D79B;
L_110D79B:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x110D7AEu; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_110D7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110D7CE;
    goto L_110D7CA;
L_110D7CA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110D7CE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D7D8u; SPILL(); f_110D590(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110D7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_110D7F8;
    goto L_110D7EF;
L_110D7EF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_110D7F8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D846;
    goto L_110D803;
L_110D803:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_110D80D;
    goto L_110D80B;
L_110D80B:
    esi = (uint32_t)(eax);
L_110D80D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x110D81Au; SPILL(); f_11111A0(c); RELOAD();
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f));
    eax = (uint32_t)((uint32_t)(esi + ebx));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x34u)), &f));
    if (!f.zf) goto L_110D835;
    goto L_110D82D;
L_110D82D:
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x110D835u; SPILL(); f_1102A70(c); RELOAD();
L_110D835:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_110D849;
    goto L_110D83B;
L_110D83B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_110D846:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_110D849:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D857u; SPILL(); f_110D660(c); RELOAD();
    TS8((uint32_t)(eax + ebx), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_110D870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200E8u)); esp -= 4; M32(esp) = 0x110D884u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110D892;
    goto L_110D888;
L_110D888:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x103u, &f);
    if (!f.zf) goto L_110D895;
    goto L_110D892;
L_110D892:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_110D895:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110D8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_110D954;
    goto L_110D8B6;
L_110D8B6:
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), edi, &f);
    if (!f.zf) goto L_110D954;
    goto L_110D8BF;
L_110D8BF:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_110D8E0;
    goto L_110D8C5;
L_110D8C5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200DCu)); esp -= 4; M32(esp) = 0x110D8D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110D8E0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200DCu)); esp -= 4; M32(esp) = 0x110D8ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (!f.zf) goto L_110D94D;
    goto L_110D8F3;
L_110D8F3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_110D8F4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110D8FCu; SPILL(); f_110D590(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_110D939;
    goto L_110D903;
L_110D903:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    edx = (uint32_t)((uint32_t)(ebx + eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x110D912u; SPILL(); f_1111140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x48u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x28u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110D929u; SPILL(); f_110D660(c); RELOAD();
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x110D936u; SPILL(); f_1111500(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110D939:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200DCu)); esp -= 4; M32(esp) = 0x110D945u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_110D8F4;
    goto L_110D94C;
L_110D94C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_110D94D:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
L_110D954:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110D960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D960:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_110D970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110D970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_110DADD;
    goto L_110D988;
L_110D988:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110D9AC;
    goto L_110D992;
L_110D992:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_110D9AC;
    goto L_110D999;
L_110D999:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_110D9AC;
    goto L_110D99E;
L_110D99E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x110D9AAu; SPILL(); f_110D3E0(c); RELOAD();
    goto L_110D9D5;
L_110D9AC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110D9BA;
    goto L_110D9B2;
L_110D9B2:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_110D9C4;
L_110D9BA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_110D9C4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_110D9D5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_110D9EB;
    goto L_110D9DE;
L_110D9DE:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_110D9EB;
    goto L_110D9E2;
L_110D9E2:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_110DA7A;
    goto L_110D9EB;
L_110D9EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x110D9F4u; SPILL(); f_110D350(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110DA17;
    goto L_110D9FD;
L_110D9FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_110DA17;
    goto L_110DA04;
L_110DA04:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_110DA17;
    goto L_110DA09;
L_110DA09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x110DA15u; SPILL(); f_110D3E0(c); RELOAD();
    goto L_110DA40;
L_110DA17:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110DA25;
    goto L_110DA1D;
L_110DA1D:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_110DA2F;
L_110DA25:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_110DA2F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_110DA40:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_110DA52;
    goto L_110DA49;
L_110DA49:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_110DA52;
    goto L_110DA4D;
L_110DA4D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_110DA7A;
    goto L_110DA52;
L_110DA52:
    (void)sub32(TL32((uint32_t)(0x1191E10u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_110DA6F;
    goto L_110DA5B;
L_110DA5B:
    TS32((uint32_t)(0x1191E10u), (uint32_t)(inc32(TL32((uint32_t)(0x1191E10u)), &f)));
    { uint32_t v_ = 0x1120308u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110DA6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_110DA6F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110DA7A:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_110DAB0;
    goto L_110DA88;
L_110DA88:
    (void)sub32(TL32((uint32_t)(0x1191E0Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_110DA6F;
    goto L_110DA91;
L_110DA91:
    TS32((uint32_t)(0x1191E0Cu), (uint32_t)(inc32(TL32((uint32_t)(0x1191E0Cu)), &f)));
    { uint32_t v_ = 0x11202D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110DAA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110DAB0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110DAC7;
    goto L_110DABB;
L_110DABB:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_110DAC7;
    goto L_110DAC2;
L_110DAC2:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_110DACE;
    goto L_110DAC7;
L_110DAC7:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_110DAE3;
L_110DACE:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x8u));
    goto L_110DAE3;
L_110DADD:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
L_110DAE3:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_110DAF7;
    goto L_110DAE8;
L_110DAE8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110DAF7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110DB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DB10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x110DB26u; SPILL(); f_1110C80(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_110DB5A;
    goto L_110DB2F;
L_110DB2F:
    ebx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
L_110DB32:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x110DB41u; SPILL(); f_1110B20(c); RELOAD();
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_110DB52;
    goto L_110DB45;
L_110DB45:
    { uint32_t v_ = 0x1121178u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x110DB52u; SPILL(); f_1110B20(c); RELOAD();
L_110DB52:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_110DB32;
    goto L_110DB57;
L_110DB57:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110DB5A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x110DB68u; SPILL(); f_1110AA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DB70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_110DB8F;
    goto L_110DB78;
L_110DB78:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110DB8F;
    goto L_110DB7F;
L_110DB7F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DB8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110DB8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_110DBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_110DBB7;
    goto L_110DBA9;
L_110DBA9:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110DBB4u; SPILL(); f_1110D50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_110DBB7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110DBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DBC0:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_110DBCB;
    goto L_110DBC6;
L_110DBC6:
    goto L_1110E10;
L_110DBCB:
    esp += 4; SPILL(); return;
L_1110E10:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x1191FF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1110E38;
    goto L_1110E1A;
L_1110E1A:
    TS32((uint32_t)(0x1191FE8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1191FECu), (uint32_t)(eax));
    TS32((uint32_t)(0x1191FF0u), (uint32_t)(eax));
    TS8((uint32_t)(0x1191FF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0x1191FF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1191FFCu), (uint32_t)(eax));
L_1110E38:
    esp += 4; SPILL(); return;
}

void f_110DBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_110DC28;
    goto L_110DBDE;
L_110DBDE:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110DBE8u; SPILL(); f_110D460(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110DC28;
    goto L_110DBEC;
L_110DBEC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_110DC28;
    goto L_110DBF8;
L_110DBF8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110DC04;
    goto L_110DBFC;
L_110DBFC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    goto L_110DC0A;
L_110DC04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_110DC0A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110DC19;
    goto L_110DC11;
L_110DC11:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    goto L_110DC1F;
L_110DC19:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_110DC1F:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_110DC28:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_110DC3A;
    goto L_110DC32;
L_110DC32:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_110DC40;
L_110DC3A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)(esi));
L_110DC40:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110DC53;
    goto L_110DC47;
L_110DC47:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110DC53:
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


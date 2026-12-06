#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_110DC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DC60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), edi, &f);
    if ((f.sf != f.of)) goto L_110DC88;
    goto L_110DC6B;
L_110DC6B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_110DC85;
    goto L_110DC72;
L_110DC72:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DC82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
L_110DC85:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
L_110DC88:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_110DCAA;
    goto L_110DC8D;
L_110DC8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_110DCA7;
    goto L_110DC94;
L_110DC94:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DCA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_110DCA7:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_110DCAA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110DCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_110DD02;
    goto L_110DCBB;
L_110DCBB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x110DCEEu; SPILL(); f_1110C30(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x28u));
    ecx = (uint32_t)((uint32_t)0xCu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110DD02:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110DD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_110DD29;
    goto L_110DD23;
L_110DD23:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_110DD6B;
    goto L_110DD29;
L_110DD29:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_110DD37;
    goto L_110DD2F;
L_110DD2F:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_110DD41;
L_110DD37:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_110DD41:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_110DD46:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_110DD70;
    goto L_110DD55;
L_110DD55:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_110DE1D;
    goto L_110DD5E;
L_110DD5E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_110DD6B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110DD70:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_110DE1D;
    goto L_110DD78;
L_110DD78:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_110DE1D;
    goto L_110DD81;
L_110DD81:
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)((uint32_t)(eax + ebx + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_110DE1A;
    goto L_110DD93;
L_110DD93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110DDA3u; SPILL(); f_110D460(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110DE1A;
    goto L_110DDA7;
L_110DDA7:
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), esi, &f);
    if (!f.zf) goto L_110DDB1;
    goto L_110DDAC;
L_110DDAC:
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), esi, &f);
    if (!f.zf) goto L_110DE1A;
    goto L_110DDB1;
L_110DDB1:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_110DDDC;
    goto L_110DDB7;
L_110DDB7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110DDD5;
    goto L_110DDBE;
L_110DDBE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DDCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_110DDD5:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
L_110DDDC:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_110DE07;
    goto L_110DDE2;
L_110DDE2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110DE00;
    goto L_110DDE9;
L_110DDE9:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DDF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_110DE00:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_110DE07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_110DE1D;
L_110DE1A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110DE1D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_110DE2D;
    goto L_110DE25;
L_110DE25:
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_110DD5E;
    goto L_110DE2D;
L_110DE2D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110DE3Cu; SPILL(); f_110D3E0(c); RELOAD();
    goto L_110DD46;
}

void f_110DE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_110DEAB;
    goto L_110DE61;
L_110DE61:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110DE6Bu; SPILL(); f_110D460(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110DEAB;
    goto L_110DE6F;
L_110DE6F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_110DEAB;
    goto L_110DE7B;
L_110DE7B:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110DE87;
    goto L_110DE7F;
L_110DE7F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    goto L_110DE8D;
L_110DE87:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_110DE8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110DE9C;
    goto L_110DE94;
L_110DE94:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    goto L_110DEA2;
L_110DE9C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_110DEA2:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_110DEAB:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), ebx, &f);
    if ((f.sf != f.of)) goto L_110DECD;
    goto L_110DEB0;
L_110DEB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110DECA;
    goto L_110DEB7;
L_110DEB7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DEC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
L_110DECA:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
L_110DECD:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ebx, &f);
    if ((f.sf != f.of)) goto L_110DEEF;
    goto L_110DED2;
L_110DED2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110DEEC;
    goto L_110DED9;
L_110DED9:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110DEE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
L_110DEEC:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_110DEEF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110DF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110DF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x25Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x110DF2Bu; SPILL(); f_1112700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)((uint32_t)0x44u);
    if (f.zf) goto L_110DF62;
    goto L_110DF3E;
L_110DF3E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_110DF62:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x110DF84u; SPILL(); f_1110AA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200ECu)); esp -= 4; M32(esp) = 0x110DF8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110DFF1;
    goto L_110DF93;
L_110DF93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x110DFA4u; SPILL(); f_110D970(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_110DFC2;
    goto L_110DFAA;
L_110DFAA:
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x110DFBCu; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110DFC2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x110DFCDu; SPILL(); f_110DBD0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110DFD4u; SPILL(); f_110DCB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(esi));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x110DFEBu; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110DFF1:
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200D8u)); esp -= 4; M32(esp) = 0x110E005u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200D4u)); esp -= 4; M32(esp) = 0x110E013u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110E021u; SPILL(); f_1112950(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110E02B;
    goto L_110E028;
L_110E028:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_110E02B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x110E03Au; SPILL(); f_1110AA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1121180u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110E046u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x110E058u; SPILL(); f_1112371(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110E060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110E07B;
    goto L_110E073;
L_110E073:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110E07Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110E07B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x110E083u; SPILL(); f_1110C80(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x110E08Eu; SPILL(); f_1111580(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x110E09Au; SPILL(); f_1110AE0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_110E107;
    goto L_110E09F;
L_110E09F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x110E0BDu; SPILL(); f_110DF00(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_110E0E1;
    goto L_110E0C4;
L_110E0C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110E0DE;
    goto L_110E0CB;
L_110E0CB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110E0DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
L_110E0DE:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
L_110E0E1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_110E0FD;
    goto L_110E0E6;
L_110E0E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110E0FD;
    goto L_110E0ED;
L_110E0ED:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110E0FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110E0FD:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110E107:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x11200F8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E12Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110E1D2;
    goto L_110E136;
L_110E136:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E145u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110E1C0;
    goto L_110E149;
L_110E149:
    edi = (uint32_t)(TL32((uint32_t)(0x11200BCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E15Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200F4u)); esp -= 4; M32(esp) = 0x110E168u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110E1AC;
    goto L_110E16C;
L_110E16C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110E179u; SPILL(); f_110DF00(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_110E192;
    goto L_110E17F;
L_110E17F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x110E187u; SPILL(); f_110DC60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110E192:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    esi = (uint32_t)(TL32((uint32_t)(0x11200F0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x110E19Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x110E1A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x110E1AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_110E1C6;
L_110E1AC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    esi = (uint32_t)(TL32((uint32_t)(0x11200F0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x110E1B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x110E1BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_110E1C6;
L_110E1C0:
    esi = (uint32_t)(TL32((uint32_t)(0x11200F0u)));
L_110E1C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x110E1CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x110E1D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110E1D2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_110E1F4;
    goto L_110E1D7;
L_110E1D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110E1F1;
    goto L_110E1DE;
L_110E1DE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110E1EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
L_110E1F1:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
L_110E1F4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_110E210;
    goto L_110E1F9;
L_110E1F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_110E210;
    goto L_110E200;
L_110E200:
    ecx = (uint32_t)(TL32((uint32_t)(0x1120210u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110E210u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110E210:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110E220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_110E264;
    goto L_110E22E;
L_110E22E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110E237u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(0x11200F0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E243u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E248u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E24Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E254u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E25Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x110E263u; SPILL(); f_110DE50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_110E264:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110E270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_110E2C4;
    goto L_110E27E;
L_110E27E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110E286u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110E296;
    goto L_110E28A;
L_110E28A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1120000u)); esp -= 4; M32(esp) = 0x110E296u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110E296:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x11200F0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E2A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E2A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E2AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E2B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x110E2BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x110E2C3u; SPILL(); f_110DE50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_110E2C4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110E2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x112A720u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110E2E9;
    goto L_110E2DF;
L_110E2DF:
    TS32((uint32_t)(0x112A720u), (uint32_t)((uint32_t)0x112A728u));
L_110E2E9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110E2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x112A720u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110E303u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110E310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x112A720u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110E330u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110E340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x112A720u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110E367u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110E370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x112A720u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x110E388u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110E390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x8Cu));
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110E3A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_110E3BB;
    goto L_110E3AB;
L_110E3AB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110E3C0;
    goto L_110E3BB;
L_110E3BB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_110E3CD;
L_110E3C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110E3CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110E3CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_110E3ED;
    goto L_110E3E9;
L_110E3E9:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_110E3ED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110E400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(esi + 0x8Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110E418u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_110E431;
    goto L_110E425;
L_110E425:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110E436;
    goto L_110E431;
L_110E431:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), edi, &f)));
    goto L_110E443;
L_110E436:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110E443u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110E443:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_110E454;
    goto L_110E44A;
L_110E44A:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_110E5C6;
    goto L_110E454;
L_110E454:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_110E45F;
    goto L_110E45A;
L_110E45A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    goto L_110E462;
L_110E45F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_110E462:
    edi = (uint32_t)((uint32_t)0x25u);
    ebx = (uint32_t)((uint32_t)(esi + 0xA4u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_110E470:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E4A2;
    goto L_110E499;
L_110E499:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E4A2:
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E4B0;
    goto L_110E4AA;
L_110E4AA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_110E4B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E4E2;
    goto L_110E4D9;
L_110E4D9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E4E2:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E4EF;
    goto L_110E4EA;
L_110E4EA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_110E4EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E521;
    goto L_110E518;
L_110E518:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E521:
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E52C;
    goto L_110E526;
L_110E526:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(ecx));
L_110E52C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E55E;
    goto L_110E555;
L_110E555:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E55E:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E56C;
    goto L_110E566;
L_110E566:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)(edx));
L_110E56C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E59E;
    goto L_110E595;
L_110E595:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E59E:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E5AC;
    goto L_110E5A6;
L_110E5A6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFF4u), (uint32_t)(edx));
L_110E5AC:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_110E470;
    goto L_110E5BD;
L_110E5BD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_110E5C6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E5F8;
    goto L_110E5EF;
L_110E5EF:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E5F8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFFFFFu), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1Au, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E611;
    goto L_110E60D;
L_110E60D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_110E643;
    goto L_110E611;
L_110E611:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F4u)); esp -= 4; M32(esp) = 0x110E619u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110E621;
    goto L_110E620;
L_110E620:
    SPILL(); rt_int3(c, 0x110E620u);
L_110E621:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1121228u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110E62Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_110E63D;
    goto L_110E638;
L_110E638:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_110E63D:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x7FFFFFFFu), &f));
L_110E643:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + edi*4 + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_110E660;
    goto L_110E65C;
L_110E65C:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_110E660:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110E670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110E679u; SPILL(); f_110E400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x11212A0u));
    fpush(c, MF64((uint32_t)(0x1121298u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_110E6A5;
    goto L_110E693;
L_110E693:
    c->xmm[0].u[0] = M32((uint32_t)(0x1121290u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110E6A5:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110E6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110E6C9u; SPILL(); f_110E400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x11212A0u));
    fpush(c, MF64((uint32_t)(0x1121298u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_110E6F5;
    goto L_110E6E3;
L_110E6E3:
    c->xmm[0].u[0] = M32((uint32_t)(0x1121290u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_110E6F5:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x11212A8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_110E70F;
    goto L_110E707;
L_110E707:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    esp -= 4; M32(esp) = 0x110E70Fu; SPILL(); f_1112A50(c); RELOAD();
L_110E70F:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_110E730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110E730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_110E9F1;
    goto L_110E74F;
L_110E74F:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_110E9F1;
    goto L_110E75E;
L_110E75E:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x80000000u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x8Cu));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_110E778:
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110E77Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_110E797;
    goto L_110E786;
L_110E786:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110E79C;
    goto L_110E794;
L_110E794:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_110E797:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_110E7AC;
L_110E79C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110E7A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_110E7AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_110E7BD;
    goto L_110E7B3;
L_110E7B3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_110E936;
    goto L_110E7BD;
L_110E7BD:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_110E7CD;
    goto L_110E7C4;
L_110E7C4:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1u));
    goto L_110E7D0;
L_110E7CD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_110E7D0:
    edi = (uint32_t)((uint32_t)0x25u);
    ebx = (uint32_t)((uint32_t)(esi + 0xA4u));
    goto L_110E7E0;
L_110E7E0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E812;
    goto L_110E809;
L_110E809:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E812:
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E820;
    goto L_110E81A;
L_110E81A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_110E820:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E852;
    goto L_110E849;
L_110E849:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E852:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E85F;
    goto L_110E85A;
L_110E85A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_110E85F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E891;
    goto L_110E888;
L_110E888:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E891:
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E89C;
    goto L_110E896;
L_110E896:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(ecx));
L_110E89C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E8CE;
    goto L_110E8C5;
L_110E8C5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E8CE:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E8DC;
    goto L_110E8D6;
L_110E8D6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)(edx));
L_110E8DC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E90E;
    goto L_110E905;
L_110E905:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E90E:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E91C;
    goto L_110E916;
L_110E916:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFF4u), (uint32_t)(edx));
L_110E91C:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_110E7E0;
    goto L_110E92D;
L_110E92D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_110E936:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)0x834E0B5Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x41A7u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7FFFFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (!f.sf) goto L_110E968;
    goto L_110E95F;
L_110E95F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_110E968:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFFFFFu), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1Au, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if ((f.sf == f.of)) goto L_110E981;
    goto L_110E97D;
L_110E97D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_110E9B3;
    goto L_110E981;
L_110E981:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F4u)); esp -= 4; M32(esp) = 0x110E989u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110E991;
    goto L_110E990;
L_110E990:
    SPILL(); rt_int3(c, 0x110E990u);
L_110E991:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1121228u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11201F8u)); esp -= 4; M32(esp) = 0x110E99Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_110E9AD;
    goto L_110E9A8;
L_110E9A8:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_110E9AD:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x7FFFFFFFu), &f));
L_110E9B3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + edi*4 + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x90u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    edi = (uint32_t)((uint32_t)(esi + 0x8Cu));
    if (!f.zf) goto L_110E9DE;
    goto L_110E9D8;
L_110E9D8:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_110E9DE:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((!f.cf && !f.zf)) goto L_110E778;
    goto L_110E9E7;
L_110E9E7:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
L_110E9F1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110EA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110EA10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_110EA28;
    goto L_110EA18;
L_110EA18:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110EA2D;
    goto L_110EA28;
L_110EA28:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_110EA3A;
L_110EA2D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110EA3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110EA3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_110EA4F;
    goto L_110EA4B;
L_110EA4B:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_110EA4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110EA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110EA74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_110EA8A;
    goto L_110EA7C;
L_110EA7C:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110EA8F;
    goto L_110EA8A;
L_110EA8A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_110EA9C;
L_110EA8F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110EA9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110EA9C:
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_110EAA8;
    goto L_110EAA2;
L_110EAA2:
    ebx = (uint32_t)(TL32((uint32_t)(0x112A720u)));
L_110EAA8:
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_110EB69;
    goto L_110EAB2;
L_110EAB2:
    fpush(c, 1.0);
    goto L_110EAB8;
L_110EAB6:
    ST(0) = ST(0); fpop(c);
L_110EAB8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(ebx);
    fpush(c, 0.0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110EACDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + ST(0);
    fpush(c, 1.0);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(ebx);
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x110EAEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + ST(0);
    fpush(c, 1.0);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(1) = ST(1) - ST(0);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x11212A8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    if ((!f.cf && !f.zf)) goto L_110EAB6;
    goto L_110EB1C;
L_110EB1C:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x11212B0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_110EAB6;
    goto L_110EB29;
L_110EB29:
    ST(1) = ST(0); fpop(c);
    TS8((uint32_t)(edi + 0x4u), (uint8_t)((uint8_t)0x1u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x11212ACu));
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = sqrt(ST(0));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edi + 0x8u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xCu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0x8u));
    if (!f.zf) goto L_110EB90;
    goto L_110EB5C;
L_110EB5C:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_110EB69:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x8u));
    TS8((uint32_t)(edi + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_110EB8D;
    goto L_110EB89;
L_110EB89:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_110EB8D:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
L_110EB90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_110EBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x1191E2Cu);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x110EBBDu; SPILL(); f_110EA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110EBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EBC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1120950u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x110EBDDu; SPILL(); f_110E390(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110EBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0xCu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x11200D0u)); esp -= 4; M32(esp) = 0x110EC0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_110EC25;
    goto L_110EC15;
L_110EC15:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110EC2A;
    goto L_110EC25;
L_110EC25:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_110EC37;
L_110EC2A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1120130u)); esp -= 4; M32(esp) = 0x110EC37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_110EC37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_110EC4C;
    goto L_110EC48;
L_110EC48:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_110EC4C:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110EC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1191E4Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110EC93;
    goto L_110EC70;
L_110EC70:
    TS32((uint32_t)(0x1191E4Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1191E4Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1191E44u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1191E46u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1191E48u), (uint32_t)((uint32_t)0x1FFFFu));
L_110EC93:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_110ECB1;
    goto L_110ECA1;
L_110ECA1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_110ECB1:
    eax = (uint32_t)((uint32_t)0x1191E44u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_110ECC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110ECC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_110ED6A;
    goto L_110ECD9;
L_110ECD9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_110ED62;
    goto L_110ECF0;
L_110ECF0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_110ECF1:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_110ED32;
    goto L_110ECF8;
L_110ECF8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_110ED32;
    goto L_110ECFD;
L_110ECFD:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_110ED32;
    goto L_110ED02;
L_110ED02:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x110ED0Du; SPILL(); f_110EC60(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110ED32;
    goto L_110ED17;
L_110ED17:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_110ED32:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_110ED61;
    goto L_110ED3B;
L_110ED3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_110ED4E;
    goto L_110ED46;
L_110ED46:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_110ED53;
    goto L_110ED4E;
L_110ED4E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_110ED53:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_110ECF1;
    goto L_110ED61;
L_110ED61:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_110ED62:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_110ED6A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110EDD4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EDD4:
    { SPILL(); rt_call(c, M32(0x1120160u)); return; }
}

void f_110EDDA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EDDA:
    { SPILL(); rt_call(c, M32(0x112015Cu)); return; }
}

void f_110EDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EDE0:
    { SPILL(); rt_call(c, M32(0x1120158u)); return; }
}

void f_110EDE6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EDE6:
    { SPILL(); rt_call(c, M32(0x1120154u)); return; }
}

void f_110EDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EDF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1111F50(c); return; }
}

void f_110EE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1112FB0(c); return; }
}

void f_110EE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_110EE20:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_110EE20;
    goto L_110EE27;
L_110EE27:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110EE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EE30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_110EE40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_110EE60;
    goto L_110EE46;
L_110EE46:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_110EE5C;
    goto L_110EE4A;
L_110EE4A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_110EE60;
    goto L_110EE52;
L_110EE52:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_110EE40;
    goto L_110EE5C;
L_110EE5C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110EE60:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110EE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_110EE80;
L_110EE80:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_110EE92;
    goto L_110EE8A;
L_110EE8A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110EEB0;
    goto L_110EE8E;
L_110EE8E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110EE92:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_110EEEA;
    goto L_110EE96;
L_110EE96:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_110EEA1;
    goto L_110EE9E;
L_110EE9E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_110EEA1:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_110EEAC;
    goto L_110EEA9;
L_110EEA9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_110EEAC:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_110EEE8;
    goto L_110EEB0;
L_110EEB0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_110EECA;
    goto L_110EEC2;
L_110EEC2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_110EE80;
    goto L_110EEC6;
L_110EEC6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110EECA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_110EEEA;
    goto L_110EECE;
L_110EECE:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_110EED9;
    goto L_110EED6;
L_110EED6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_110EED9:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_110EEE4;
    goto L_110EEE1;
L_110EEE1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_110EEE4:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_110EE80;
    goto L_110EEE8;
L_110EEE8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_110EEEA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_110EF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_110EF50;
L_110EEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_110EF34;
    goto L_110EEFD;
L_110EEFD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(sub32(edi, edx, &f));
L_110EF05:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx)));
    esi = (uint32_t)(dec32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_110EF2C;
    goto L_110EF12;
L_110EF12:
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFF9Fu));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_110EF1D;
    goto L_110EF1A;
L_110EF1A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_110EF1D:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_110EF28;
    goto L_110EF25;
L_110EF25:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
L_110EF28:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_110EF3B;
    goto L_110EF2C;
L_110EF2C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_110EF34;
    goto L_110EF30;
L_110EF30:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_110EF05;
    goto L_110EF34;
L_110EF34:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110EF3B:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110EF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_110EEF0;
}

void f_110EF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_110EF60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_110EF7D;
    goto L_110EF72;
L_110EF72:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_110EF8F;
L_110EF7D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_110EF90;
    goto L_110EF8F;
L_110EF8F:
    edi = (uint32_t)(inc32(edi, &f));
L_110EF90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_110F054;
    goto L_110EF9E;
L_110EF9E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_110EFAF;
    goto L_110EFA6;
L_110EFA6:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_110F054;
    goto L_110EFAF;
L_110EFAF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_110EFB2:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFD0u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_110EFE5;
    goto L_110EFC8;
L_110EFC8:
    if (f.cf) goto L_110EFCF;
    goto L_110EFCA;
L_110EFCA:
    (void)sub32(ebx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_110EFE5;
    goto L_110EFCF;
L_110EFCF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    goto L_110EFB2;
L_110EFE5:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFF9Fu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_110F010;
    goto L_110EFF3;
L_110EFF3:
    if (f.cf) goto L_110EFFA;
    goto L_110EFF5;
L_110EFF5:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_110F010;
    goto L_110EFFA;
L_110EFFA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x57u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_110EFB2;
L_110F010:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFBFu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_110F03E;
    goto L_110F01E;
L_110F01E:
    if (f.cf) goto L_110F025;
    goto L_110F020;
L_110F020:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_110F03E;
    goto L_110F025;
L_110F025:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x37u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_110EFB2;
L_110F03E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110F04Du; SPILL(); f_1113500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110F054:
    (void)sub8(((uint8_t)eax), (uint8_t)0x27u, &f);
    if (!f.zf) goto L_110F073;
    goto L_110F058;
L_110F058:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x1u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110F06Cu; SPILL(); f_1113500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_110F073:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_110F0C6;
    goto L_110F07F;
L_110F07F:
    if ((!f.zf && f.sf == f.of)) goto L_110F0C6;
    goto L_110F081;
L_110F081:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_110F0C6;
    goto L_110F086;
L_110F086:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_110F0C6;
    goto L_110F08A;
L_110F08A:
    if ((f.sf != f.of)) goto L_110F091;
    goto L_110F08C;
L_110F08C:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_110F0C6;
    goto L_110F091;
L_110F091:
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(adc32(esi, ebx, &f));
    esi = (uint32_t)(shld32(esi, eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_110F0C6;
    goto L_110F0BF;
L_110F0BF:
    if ((f.sf != f.of)) goto L_110F0C6;
    goto L_110F0C1;
L_110F0C1:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (!f.cf) goto L_110F086;
    goto L_110F0C6;
L_110F0C6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x110F0D5u; SPILL(); f_1113500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


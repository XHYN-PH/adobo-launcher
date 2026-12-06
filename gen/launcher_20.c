#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E1AA11(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1AA11:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E1AA26;
    goto L_E1AA1F;
L_E1AA1F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E1AA39;
    goto L_E1AA26;
L_E1AA26:
    esp -= 4; M32(esp) = 0xE1AA2Bu; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_E1AA30:
    esp -= 4; M32(esp) = 0xE1AA35u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_E1AA7A;
L_E1AA39:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_E1AA45;
    goto L_E1AA40;
L_E1AA40:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    goto L_E1AA26;
L_E1AA45:
    esi = (uint32_t)(ecx);
L_E1AA47:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E1AA50;
    goto L_E1AA4C;
L_E1AA4C:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_E1AA47;
    goto L_E1AA50;
L_E1AA50:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E1AA40;
    goto L_E1AA54;
L_E1AA54:
    esi = (uint32_t)(sub32(esi, edx, &f));
L_E1AA56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E1AA63;
    goto L_E1AA60;
L_E1AA60:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_E1AA56;
    goto L_E1AA63;
L_E1AA63:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E1AA78;
    goto L_E1AA67;
L_E1AA67:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xE1AA6Fu; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_E1AA30;
L_E1AA78:
    eax = (uint32_t)(logic32(0, &f));
L_E1AA7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1AA7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1AA7E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE1AA97u; SPILL(); f_E112A9(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_E1AABE;
    goto L_E1AA9E;
L_E1AA9E:
    esp -= 4; M32(esp) = 0xE1AAA3u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1AAAEu; SPILL(); f_E11834(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E1AABA;
    goto L_E1AAB3;
L_E1AAB3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1AABA:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E1AB24;
L_E1AABE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_E1AAE0;
    goto L_E1AAC7;
L_E1AAC7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AAD0u; SPILL(); f_E10BB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E1AB23;
    goto L_E1AAD7;
L_E1AAD7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_E1AB23;
L_E1AAE0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    eax = (uint32_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E1AB09;
    goto L_E1AAEC;
L_E1AAEC:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_E1AB05;
    goto L_E1AAF3;
L_E1AAF3:
    ebx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_E1AB10;
    goto L_E1AB00;
L_E1AB00:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    goto L_E1AB10;
L_E1AB05:
    (void)logic32((uint32_t)(edi & edi), &f);
    goto L_E1AB0C;
L_E1AB09:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
L_E1AB0C:
    if (!f.zf) goto L_E1AB10;
    goto L_E1AB0E;
L_E1AB0E:
    edi = (uint32_t)(ecx);
L_E1AB10:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_E1AAE0;
    goto L_E1AB15;
L_E1AB15:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)edx), &f);
    if (f.zf) goto L_E1AB21;
    goto L_E1AB1A;
L_E1AB1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1AB21:
    eax = (uint32_t)(edi);
L_E1AB23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E1AB24:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1AB28(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1AB28:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AB3Au; SPILL(); f_E1AA7E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1AB3F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1AB3F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE1AB5Du; SPILL(); f_E1B82C(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_E1AB76;
    goto L_E1AB65;
L_E1AB65:
    esp -= 4; M32(esp) = 0xE1AB6Au; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E1AB70:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    goto L_E1ABC0;
L_E1AB76:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20150u)); esp -= 4; M32(esp) = 0xE1AB87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_E1ABA1;
    goto L_E1AB8E;
L_E1AB8E:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1AB94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1ABA1;
    goto L_E1AB98;
L_E1AB98:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AB9Eu; SPILL(); f_E13D97(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E1AB70;
L_E1ABA1:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE2BD20u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E1ABC0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1ABC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1ABC4:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24898u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1ABD0u; SPILL(); f_E13F70(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E1ABFD;
    goto L_E1ABE1;
L_E1ABE1:
    esp -= 4; M32(esp) = 0xE1ABE6u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1ABEEu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E1ABF4:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(ebx);
    goto L_E1AC9E;
L_E1ABFD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E1AC09;
    goto L_E1AC01;
L_E1AC01:
    (void)sub32(eax, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E1AC23;
    goto L_E1AC09;
L_E1AC09:
    esp -= 4; M32(esp) = 0xE1AC0Eu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1AC16u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1AC21u; SPILL(); f_E11834(c); RELOAD();
    goto L_E1ABF4;
L_E1AC23:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0xE2BD20u));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    if (f.zf) goto L_E1AC09;
    goto L_E1AC43;
L_E1AC43:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AC49u; SPILL(); f_E1B895(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1AC73;
    goto L_E1AC57;
L_E1AC57:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AC68u; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    goto L_E1AC8C;
L_E1AC73:
    esp -= 4; M32(esp) = 0xE1AC78u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1AC83u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_E1AC8C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1AC98u; SPILL(); f_E1ACA4(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_E1AC9E:
    esp -= 4; M32(esp) = 0xE1ACA3u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1ACA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1ACA4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1ACACu; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1ACAE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1ACAE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1AE4u);
    esp -= 4; M32(esp) = 0xE1ACBDu; SPILL(); f_E0F760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE534u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_E1ACEF;
    goto L_E1ACE8;
L_E1ACE8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E1B39D;
L_E1ACEF:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_E1AD12;
    goto L_E1ACF3;
L_E1ACF3:
    esp -= 4; M32(esp) = 0xE1ACF8u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0xE1ACFFu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1AD0Au; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1B39D;
L_E1AD12:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFE524u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFE53Fu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_E1AD47;
    goto L_E1AD42;
L_E1AD42:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_E1AD6E;
    goto L_E1AD47;
L_E1AD47:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(~ecx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E1AD6E;
    goto L_E1AD51;
L_E1AD51:
    esp -= 4; M32(esp) = 0xE1AD56u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1AD5Eu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE1AD69u; SPILL(); f_E11834(c); RELOAD();
    goto L_E1B38B;
L_E1AD6E:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E1AD84;
    goto L_E1AD75;
L_E1AD75:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AD81u; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_E1AD84:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AD8Au; SPILL(); f_E1B4C8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B02C;
    goto L_E1AD93;
L_E1AD93:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_E1B02C;
    goto L_E1ADA0;
L_E1ADA0:
    esp -= 4; M32(esp) = 0xE1ADA5u; SPILL(); f_E17BF5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE520u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0xE20040u)); esp -= 4; M32(esp) = 0xE1ADC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E1B02E;
    goto L_E1ADCE;
L_E1ADCE:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E1ADDE;
    goto L_E1ADD2;
L_E1ADD2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_E1B02E;
    goto L_E1ADDE;
L_E1ADDE:
    { uint32_t t_ = TL32((uint32_t)(0xE20044u)); esp -= 4; M32(esp) = 0xE1ADE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E1B324;
    goto L_E1AE01;
L_E1AE01:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(eax);
L_E1AE07:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFE53Fu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E1AF7C;
    goto L_E1AE15;
L_E1AE15:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E1AE4A;
    goto L_E1AE35;
L_E1AE35:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x34u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_E1AE95;
L_E1AE4A:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AE53u; SPILL(); f_E18D7A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1AE92;
    goto L_E1AE58;
L_E1AE58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_E1B013;
    goto L_E1AE6E;
L_E1AE6E:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AE7Du; SPILL(); f_E1D6A6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1B31B;
    goto L_E1AE89;
L_E1AE89:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    goto L_E1AEAD;
L_E1AE92:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_E1AE95:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AEA1u; SPILL(); f_E1D6A6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1B31B;
    goto L_E1AEAD;
L_E1AEAD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE520u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    { uint32_t t_ = TL32((uint32_t)(0xE200D4u)); esp -= 4; M32(esp) = 0xE1AED4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E1B31B;
    goto L_E1AEDE;
L_E1AEDE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20158u)); esp -= 4; M32(esp) = 0xE1AEFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B30F;
    goto L_E1AF05;
L_E1AF05:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE530u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f);
    if ((f.sf != f.of)) goto L_E1B31B;
    goto L_E1AF25;
L_E1AF25:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E1AFFF;
    goto L_E1AF32;
L_E1AF32:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0xDu);
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20158u)); esp -= 4; M32(esp) = 0xE1AF56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B30F;
    goto L_E1AF5E;
L_E1AF5E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_E1B31B;
    goto L_E1AF6B;
L_E1AF6B:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    goto L_E1AFFF;
L_E1AF7C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_E1AF84;
    goto L_E1AF80;
L_E1AF80:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_E1AFA5;
    goto L_E1AF84;
L_E1AF84:
    esi = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(ecx);
L_E1AFA5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_E1AFAD;
    goto L_E1AFA9;
L_E1AFA9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_E1AFFF;
    goto L_E1AFAD;
L_E1AFAD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1AFB8u; SPILL(); f_E1F59B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_E1B30F;
    goto L_E1AFC6;
L_E1AFC6:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E1AFFF;
    goto L_E1AFD6;
L_E1AFD6:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE1AFE5u; SPILL(); f_E1F59B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_E1B30F;
    goto L_E1AFF3;
L_E1AFF3:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_E1AFFF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), eax, &f);
    if (f.cf) goto L_E1AE07;
    goto L_E1B00E;
L_E1B00E:
    goto L_E1B31B;
L_E1B013:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    TS8((uint32_t)(edi + ecx + 0x34u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + ecx + 0x38u), (uint32_t)(eax));
    goto L_E1B31B;
L_E1B02C:
    ecx = (uint32_t)(logic32(0, &f));
L_E1B02E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_E1B2DC;
    goto L_E1B03B;
L_E1B03B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_E1B0F6;
    goto L_E1B04E;
L_E1B04E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_E1B35A;
    goto L_E1B05D;
L_E1B05D:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
L_E1B06D:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_E1B098;
    goto L_E1B072;
L_E1B072:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_E1B08C;
    goto L_E1B081;
L_E1B081:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_E1B08C:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x13FFu, &f);
    if (f.cf) goto L_E1B06D;
    goto L_E1B098;
L_E1B098:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20158u)); esp -= 4; M32(esp) = 0xE1B0C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B30F;
    goto L_E1B0CC;
L_E1B0CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_E1B31B;
    goto L_E1B0E0;
L_E1B0E0:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_E1B05D;
    goto L_E1B0F1;
L_E1B0F1:
    goto L_E1B31B;
L_E1B0F6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_E1B1D0;
    goto L_E1B103;
L_E1B103:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_E1B35A;
    goto L_E1B112;
L_E1B112:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E1B12A:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_E1B172;
    goto L_E1B12F;
L_E1B12F:
    edx = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E1B15B;
    goto L_E1B141;
L_E1B141:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE530u)), esi, &f));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE520u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_E1B15B:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x13FEu, &f);
    if (f.cf) goto L_E1B12A;
    goto L_E1B172;
L_E1B172:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20158u)); esp -= 4; M32(esp) = 0xE1B19Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B30F;
    goto L_E1B1A6;
L_E1B1A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_E1B31B;
    goto L_E1B1BA;
L_E1B1BA:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_E1B112;
    goto L_E1B1CB;
L_E1B1CB:
    goto L_E1B31B;
L_E1B1D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_E1B35A;
    goto L_E1B1E5;
L_E1B1E5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E1B201:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_E1B241;
    goto L_E1B206;
L_E1B206:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E1B22A;
    goto L_E1B21C;
L_E1B21C:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_E1B22A:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x6A8u, &f);
    if (f.cf) goto L_E1B201;
    goto L_E1B241;
L_E1B241:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200D4u)); esp -= 4; M32(esp) = 0xE1B26Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_E1B30F;
    goto L_E1B278;
L_E1B278:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFEBF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20158u)); esp -= 4; M32(esp) = 0xE1B29Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B2AF;
    goto L_E1B2A3;
L_E1B2A3:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFE528u)), &f));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1B278;
    goto L_E1B2AD;
L_E1B2AD:
    goto L_E1B2BB;
L_E1B2AF:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1B2B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_E1B2BB:
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1B31B;
    goto L_E1B2BF;
L_E1B2BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_E1B1E5;
    goto L_E1B2DA;
L_E1B2DA:
    goto L_E1B31B;
L_E1B2DC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE534u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20158u)); esp -= 4; M32(esp) = 0xE1B2F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B30F;
    goto L_E1B2FA;
L_E1B2FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE544u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    goto L_E1B31B;
L_E1B30F:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1B315u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_E1B31B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1B390;
    goto L_E1B324;
L_E1B324:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E1B35A;
    goto L_E1B32D;
L_E1B32D:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), esi, &f);
    if (!f.zf) goto L_E1B34C;
    goto L_E1B338;
L_E1B338:
    esp -= 4; M32(esp) = 0xE1B33Du; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1B348u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_E1B38B;
L_E1B34C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B357u; SPILL(); f_E13D97(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E1B38B;
L_E1B35A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E1B378;
    goto L_E1B369;
L_E1B369:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_E1B378;
    goto L_E1B374;
L_E1B374:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E1B39C;
L_E1B378:
    esp -= 4; M32(esp) = 0xE1B37Du; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0xE1B388u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_E1B38B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1B39C;
L_E1B390:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE538u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_E1B39C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E1B39D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE1B3A9u; SPILL(); f_E0F74D(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1B3AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B3AB:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE248B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B3B7u; SPILL(); f_E13F70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E1B3DA;
    goto L_E1B3BF;
L_E1B3BF:
    esp -= 4; M32(esp) = 0xE1B3C4u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1B3CCu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E1B3D2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1B46E;
L_E1B3DA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_E1B3E6;
    goto L_E1B3DE;
L_E1B3DE:
    (void)sub32(ebx, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E1B400;
    goto L_E1B3E6;
L_E1B3E6:
    esp -= 4; M32(esp) = 0xE1B3EBu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1B3F3u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1B3FEu; SPILL(); f_E11834(c); RELOAD();
    goto L_E1B3D2;
L_E1B400:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_E1B3E6;
    goto L_E1B420;
L_E1B420:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B426u; SPILL(); f_E1B895(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1B448;
    goto L_E1B434;
L_E1B434:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B440u; SPILL(); f_E1ACAE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_E1B45F;
L_E1B448:
    esp -= 4; M32(esp) = 0xE1B44Du; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1B458u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_E1B45F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1B46Bu; SPILL(); f_E1B477(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E1B46E:
    esp -= 4; M32(esp) = 0xE1B473u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1B474(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B474:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B47Du; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B477(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B477:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B47Du; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B47F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B47F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0xE2B03Cu), (uint32_t)(inc32(TL32((uint32_t)(0xE2B03Cu)), &f)));
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B494u; SPILL(); f_E05BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1B4AC;
    goto L_E1B49F;
L_E1B49F:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1000u));
    goto L_E1B4BD;
L_E1B4AC:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
L_E1B4BD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B4C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B4C8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E1B4E4;
    goto L_E1B4D5;
L_E1B4D5:
    esp -= 4; M32(esp) = 0xE1B4DAu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E1B4E0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1B4E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E1B4F0;
    goto L_E1B4E8;
L_E1B4E8:
    (void)sub32(eax, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E1B502;
    goto L_E1B4F0;
L_E1B4F0:
    esp -= 4; M32(esp) = 0xE1B4F5u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1B500u; SPILL(); f_E11834(c); RELOAD();
    goto L_E1B4E0;
L_E1B502:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B51E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B51E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_E1B546;
    goto L_E1B535;
L_E1B535:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_E1B546;
    goto L_E1B539;
L_E1B539:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1B542;
    goto L_E1B540;
L_E1B540:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_E1B542:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E1B5C1;
L_E1B546:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1B550;
    goto L_E1B54D;
L_E1B54D:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
L_E1B550:
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_E1B56B;
    goto L_E1B558;
L_E1B558:
    esp -= 4; M32(esp) = 0xE1B55Du; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE1B567u; SPILL(); f_E11834(c); RELOAD();
L_E1B567:
    eax = (uint32_t)(esi);
    goto L_E1B5C1;
L_E1B56B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xE1B576u; SPILL(); f_E112A9(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_E1B612;
    goto L_E1B582;
L_E1B582:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_E1B5C6;
    goto L_E1B590;
L_E1B590:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_E1B5A3;
    goto L_E1B594;
L_E1B594:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_E1B5A3;
    goto L_E1B598;
L_E1B598:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B5A0u; SPILL(); f_E11540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E1B5A3:
    esp -= 4; M32(esp) = 0xE1B5A8u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    esp -= 4; M32(esp) = 0xE1B5B3u; SPILL(); f_E13D71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E1B5C1;
    goto L_E1B5BA;
L_E1B5BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E1B5C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E1B5C6:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_E1B5F0;
    goto L_E1B5CA;
L_E1B5CA:
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_E1B5EE;
    goto L_E1B5CE;
L_E1B5CE:
    esp -= 4; M32(esp) = 0xE1B5D3u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE1B5DDu; SPILL(); f_E11834(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E1B567;
    goto L_E1B5E2;
L_E1B5E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_E1B567;
L_E1B5EE:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_E1B5F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1B5FD;
    goto L_E1B5F7;
L_E1B5F7:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_E1B5FD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E1B542;
    goto L_E1B606;
L_E1B606:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_E1B542;
L_E1B612:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200D4u)); esp -= 4; M32(esp) = 0xE1B62Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1B644;
    goto L_E1B630;
L_E1B630:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_E1B5A3;
    goto L_E1B639;
L_E1B639:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_E1B5FD;
    goto L_E1B640;
L_E1B640:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_E1B5FD;
L_E1B644:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1B64Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_E1B5A3;
    goto L_E1B653;
L_E1B653:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_E1B5CE;
    goto L_E1B65B;
L_E1B65B:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_E1B5CE;
    goto L_E1B663;
L_E1B663:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B66Bu; SPILL(); f_E11540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_E1B5CE;
}

void f_E1B673(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B673:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B68Bu; SPILL(); f_E1B51E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B690:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_E1B6C1;
    goto L_E1B699;
L_E1B699:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_E1B708;
L_E1B6C1:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_E1B6CF:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_E1B6CF;
    goto L_E1B6DB;
L_E1B6DB:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_E1B6FD;
    goto L_E1B6EF;
L_E1B6EF:
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_E1B6FD;
    goto L_E1B6F5;
L_E1B6F5:
    if (f.cf) goto L_E1B706;
    goto L_E1B6F7;
L_E1B6F7:
    (void)sub32(eax, M32((uint32_t)(esp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_E1B706;
    goto L_E1B6FD;
L_E1B6FD:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
L_E1B706:
    ebx = (uint32_t)(logic32(0, &f));
L_E1B708:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_E1B725(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B725:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E1B78C;
    goto L_E1B733;
L_E1B733:
    (void)sub32(eax, TL32((uint32_t)(0xE2BD08u)), &f);
    if (!f.cf) goto L_E1B78C;
    goto L_E1B73B;
L_E1B73B:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0xE2BD20u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)sub32(TL32((uint32_t)(esi + ecx)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E1B78C;
    goto L_E1B757;
L_E1B757:
    (void)sub32(TL32((uint32_t)(0xE2B088u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_E1B782;
    goto L_E1B764;
L_E1B764:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_E1B779;
    goto L_E1B769;
L_E1B769:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E1B774;
    goto L_E1B76C;
L_E1B76C:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E1B782;
    goto L_E1B76F;
L_E1B76F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_E1B77C;
L_E1B774:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_E1B77C;
L_E1B779:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_E1B77C:
    { uint32_t t_ = TL32((uint32_t)(0xE2003Cu)); esp -= 4; M32(esp) = 0xE1B782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1B782:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_E1B7A2;
L_E1B78C:
    esp -= 4; M32(esp) = 0xE1B791u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1B79Cu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E1B7A2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B7A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B7A6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_E1B812;
    goto L_E1B7B7;
L_E1B7B7:
    (void)sub32(ecx, TL32((uint32_t)(0xE2BD08u)), &f);
    if (!f.cf) goto L_E1B812;
    goto L_E1B7BF;
L_E1B7BF:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1B812;
    goto L_E1B7DC;
L_E1B7DC:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1B812;
    goto L_E1B7E2;
L_E1B7E2:
    (void)sub32(TL32((uint32_t)(0xE2B088u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E1B808;
    goto L_E1B7EB;
L_E1B7EB:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_E1B7FF;
    goto L_E1B7EF;
L_E1B7EF:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_E1B7FA;
    goto L_E1B7F2;
L_E1B7F2:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E1B808;
    goto L_E1B7F5;
L_E1B7F5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_E1B802;
L_E1B7FA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_E1B802;
L_E1B7FF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_E1B802:
    { uint32_t t_ = TL32((uint32_t)(0xE2003Cu)); esp -= 4; M32(esp) = 0xE1B808u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1B808:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_E1B827;
L_E1B812:
    esp -= 4; M32(esp) = 0xE1B817u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1B822u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E1B827:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B82C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B82C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E1B851;
    goto L_E1B839;
L_E1B839:
    esp -= 4; M32(esp) = 0xE1B83Eu; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1B846u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E1B84C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E1B851:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E1B85D;
    goto L_E1B855;
L_E1B855:
    (void)sub32(eax, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E1B877;
    goto L_E1B85D;
L_E1B85D:
    esp -= 4; M32(esp) = 0xE1B862u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1B86Au; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1B875u; SPILL(); f_E11834(c); RELOAD();
    goto L_E1B84C;
L_E1B877:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1B85D;
    goto L_E1B890;
L_E1B890:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B895(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B895:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE248D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B8A1u; SPILL(); f_E13F70(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0xE2BD20u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_E1B8FB;
    goto L_E1B8C6;
L_E1B8C6:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B8CDu; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_E1B8EF;
    goto L_E1B8D6;
L_E1B8D6:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2012Cu)); esp -= 4; M32(esp) = 0xE1B8E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1B8EC;
    goto L_E1B8E9;
L_E1B8E9:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
L_E1B8EC:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_E1B8EF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1B8FBu; SPILL(); f_E1B92B(c); RELOAD();
L_E1B8FB:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_E1B91D;
    goto L_E1B900;
L_E1B900:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE2BD20u)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20024u)); esp -= 4; M32(esp) = 0xE1B91Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1B91D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xE1B925u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1B926(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B926:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B932u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B92B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B92B:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B932u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B934(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B934:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20110u)); esp -= 4; M32(esp) = 0xE1B959u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1B95B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1B95B:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE248F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B967u; SPILL(); f_E13F70(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B977u; SPILL(); f_E13E72(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1B984;
    goto L_E1B97C;
L_E1B97C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1BAE5;
L_E1B984:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B98Bu; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
L_E1B98F:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_E1BAD6;
    goto L_E1B99B;
L_E1B99B:
    esi = (uint32_t)(TL32((uint32_t)(edi*4 + 0xE2BD20u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E1BA63;
    goto L_E1B9AA;
L_E1B9AA:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0xE2BD20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x800u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E1BA57;
    goto L_E1B9C1;
L_E1B9C1:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E1BA22;
    goto L_E1B9C7;
L_E1B9C7:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1BA05;
    goto L_E1B9CD;
L_E1B9CD:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1B9D4u; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1B9FC;
    goto L_E1B9E1;
L_E1B9E1:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2012Cu)); esp -= 4; M32(esp) = 0xE1B9F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1B9F9;
    goto L_E1B9F4;
L_E1B9F4:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    goto L_E1B9FC;
L_E1B9F9:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_E1B9FC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xE1BA05u; SPILL(); f_E1BA2D(c); RELOAD();
L_E1BA05:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1BA22;
    goto L_E1BA0B;
L_E1BA0B:
    ebx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20024u)); esp -= 4; M32(esp) = 0xE1BA15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1BA36;
    goto L_E1BA1B;
L_E1BA1B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20110u)); esp -= 4; M32(esp) = 0xE1BA22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1BA22:
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    goto L_E1B9AA;
L_E1BA36:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1BA22;
    goto L_E1BA3C;
L_E1BA3C:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(edi*4 + 0xE2BD20u)), &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
L_E1BA57:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E1BAD6;
    goto L_E1BA5D;
L_E1BA5D:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E1B98F;
L_E1BA63:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BA6Cu; SPILL(); f_E05C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1BAD6;
    goto L_E1BA75;
L_E1BA75:
    ecx = (uint32_t)((uint32_t)(edi*4 + 0xE2BD20u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(0xE2BD08u), (uint32_t)(add32(TL32((uint32_t)(0xE2BD08u)), (uint32_t)0x20u, &f)));
L_E1BA85:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x800u, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_E1BAA8;
    goto L_E1BA91;
L_E1BA91:
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    goto L_E1BA85;
L_E1BAA8:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE2BD20u)));
    TS8((uint32_t)(eax + ecx + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BACDu; SPILL(); f_E1B895(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1BAD6;
    goto L_E1BAD2;
L_E1BAD2:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_E1BAD6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1BAE2u; SPILL(); f_E1BAEB(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E1BAE5:
    esp -= 4; M32(esp) = 0xE1BAEAu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1BA27(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1BA27:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BA34u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1BA2D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1BA2D:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BA34u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1BAEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1BAEB:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BAF2u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1BAF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1BAF4:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24920u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BB00u; SPILL(); f_E13F70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E1BB1B;
    goto L_E1BB08;
L_E1BB08:
    esp -= 4; M32(esp) = 0xE1BB0Du; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E1BB13:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1BBBC;
L_E1BB1B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_E1BB27;
    goto L_E1BB1F;
L_E1BB1F:
    (void)sub32(ebx, TL32((uint32_t)(0xE2BD08u)), &f);
    if (f.cf) goto L_E1BB39;
    goto L_E1BB27;
L_E1BB27:
    esp -= 4; M32(esp) = 0xE1BB2Cu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xE1BB37u; SPILL(); f_E11834(c); RELOAD();
    goto L_E1BB13;
L_E1BB39:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BD20u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_E1BB27;
    goto L_E1BB59;
L_E1BB59:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BB5Fu; SPILL(); f_E1B895(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1BB9E;
    goto L_E1BB6D;
L_E1BB6D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BB73u; SPILL(); f_E1B82C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20038u)); esp -= 4; M32(esp) = 0xE1BB7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1BB8A;
    goto L_E1BB7F;
L_E1BB7F:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1BB85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_E1BB8E;
L_E1BB8A:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_E1BB8E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E1BBAD;
    goto L_E1BB94;
L_E1BB94:
    esp -= 4; M32(esp) = 0xE1BB99u; SPILL(); f_E13D84(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_E1BB9E:
    esp -= 4; M32(esp) = 0xE1BBA3u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_E1BBAD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE1BBB9u; SPILL(); f_E1BBC5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E1BBBC:
    esp -= 4; M32(esp) = 0xE1BBC1u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1BBC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1BBC2:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BBCBu; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1BBC5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1BBC5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BBCBu; SPILL(); f_E1B934(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1BBCD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1BBCD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x80u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_E1BBFD;
    goto L_E1BBF4;
L_E1BBF4:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x10u);
    goto L_E1BC07;
L_E1BBFD:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
L_E1BC07:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BC10u; SPILL(); f_E1F84E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1C2F6;
    goto L_E1BC19;
L_E1BC19:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & eax), &f);
    if (!f.zf) goto L_E1BC35;
    goto L_E1BC23;
L_E1BC23:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x74000u), &f);
    if (!f.zf) goto L_E1BC31;
    goto L_E1BC2C;
L_E1BC2C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), eax, &f);
    if (f.zf) goto L_E1BC35;
    goto L_E1BC31;
L_E1BC31:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) | (uint8_t)0x80u), &f));
L_E1BC35:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)0xC0000000u);
    edx = (uint32_t)((uint32_t)0x80000000u);
    if (f.zf) goto L_E1BC8C;
    goto L_E1BC49;
L_E1BC49:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E1BC74;
    goto L_E1BC4C;
L_E1BC4C:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E1BC6F;
    goto L_E1BC4F;
L_E1BC4F:
    esp -= 4; M32(esp) = 0xE1BC54u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0xE1BC5Eu; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE1BC68u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_E1BD4D;
L_E1BC6F:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_E1BC8F;
L_E1BC74:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E1BC83;
    goto L_E1BC7A;
L_E1BC7A:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x70000u), &f);
    if (!f.zf) goto L_E1BC6F;
    goto L_E1BC83;
L_E1BC83:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x40000000u);
    goto L_E1BC8F;
L_E1BC8C:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_E1BC8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E1BCD0;
    goto L_E1BC99;
L_E1BC99:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E1BCC7;
    goto L_E1BC9D;
L_E1BC9D:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E1BCBE;
    goto L_E1BCA1;
L_E1BCA1:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E1BCB5;
    goto L_E1BCA5;
L_E1BCA5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_E1BC4F;
    goto L_E1BCAA;
L_E1BCAA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_E1BCD3;
L_E1BCB5:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3u);
    goto L_E1BCD3;
L_E1BCBE:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2u);
    goto L_E1BCD3;
L_E1BCC7:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
    goto L_E1BCD3;
L_E1BCD0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
L_E1BCD3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)0x700u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1BD1F;
    goto L_E1BCEC;
L_E1BCEC:
    if (f.zf) goto L_E1BD16;
    goto L_E1BCEE;
L_E1BCEE:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1BD16;
    goto L_E1BCF2;
L_E1BCF2:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E1BD0D;
    goto L_E1BCF6;
L_E1BCF6:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_E1BD51;
    goto L_E1BCFD;
L_E1BCFD:
    (void)sub32(eax, (uint32_t)0x300u, &f);
    if (!f.zf) goto L_E1BD31;
    goto L_E1BD04;
L_E1BD04:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2u);
    goto L_E1BD61;
L_E1BD0D:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x4u);
    goto L_E1BD61;
L_E1BD16:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3u);
    goto L_E1BD61;
L_E1BD1F:
    (void)sub32(eax, (uint32_t)0x500u, &f);
    if (f.zf) goto L_E1BD5A;
    goto L_E1BD26;
L_E1BD26:
    (void)sub32(eax, (uint32_t)0x600u, &f);
    if (f.zf) goto L_E1BD51;
    goto L_E1BD2D;
L_E1BD2D:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E1BD5A;
    goto L_E1BD31;
L_E1BD31:
    esp -= 4; M32(esp) = 0xE1BD36u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0xE1BD40u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE1BD4Au; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(esi);
L_E1BD4C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E1BD4D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E1BD51:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x5u);
    goto L_E1BD61;
L_E1BD5A:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_E1BD61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x80u);
    (void)logic32((uint32_t)(edi & eax), &f);
    if (f.zf) goto L_E1BD85;
    goto L_E1BD6F;
L_E1BD6F:
    ecx = (uint32_t)(TL32((uint32_t)(0xE2B044u)));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x18u))), &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_E1BD85;
    goto L_E1BD7E;
L_E1BD7E:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
L_E1BD85:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E1BD9B;
    goto L_E1BD89;
L_E1BD89:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x4000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0x10000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0x4u), &f));
L_E1BD9B:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E1BDA5;
    goto L_E1BDA2;
L_E1BDA2:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | edi), &f));
L_E1BDA5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E1BDB2;
    goto L_E1BDA9;
L_E1BDA9:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x8000000u), &f));
    goto L_E1BDBD;
L_E1BDB2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E1BDBD;
    goto L_E1BDB6;
L_E1BDB6:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x10000000u), &f));
L_E1BDBD:
    esp -= 4; M32(esp) = 0xE1BDC2u; SPILL(); f_E1B95B(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E1BDEC;
    goto L_E1BDCB;
L_E1BDCB:
    esp -= 4; M32(esp) = 0xE1BDD0u; SPILL(); f_E13D84(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0xE1BDDAu; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x18u));
    esp -= 4; M32(esp) = 0xE1BDE5u; SPILL(); f_E13D71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_E1BD4C;
L_E1BDEC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0xE20034u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE1BE12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E1BE89;
    goto L_E1BE19;
L_E1BE19:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)0xC0000000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E1BE52;
    goto L_E1BE27;
L_E1BE27:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1BE52;
    goto L_E1BE2D;
L_E1BE2D:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x7FFFFFFFu), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE1BE4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E1BE89;
    goto L_E1BE52;
L_E1BE52:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE2BD20u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1BE73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BE79u; SPILL(); f_E13D97(c); RELOAD();
L_E1BE79:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E1BE7A:
    esp -= 4; M32(esp) = 0xE1BE7Fu; SPILL(); f_E13D71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_E1C2EE;
L_E1BE89:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20148u)); esp -= 4; M32(esp) = 0xE1BE92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1BEDA;
    goto L_E1BE96;
L_E1BE96:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE2BD20u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1BEB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BEBFu; SPILL(); f_E13D97(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200B0u)); esp -= 4; M32(esp) = 0xE1BEC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E1BE7A;
    goto L_E1BECD;
L_E1BECD:
    esp -= 4; M32(esp) = 0xE1BED2u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    goto L_E1BE7A;
L_E1BEDA:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E1BEE5;
    goto L_E1BEDF;
L_E1BEDF:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) | (uint8_t)0x40u), &f));
    goto L_E1BEEE;
L_E1BEE5:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E1BEEE;
    goto L_E1BEEA;
L_E1BEEA:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) | (uint8_t)0x8u), &f));
L_E1BEEE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BEF8u; SPILL(); f_E1B725(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx*4 + 0xE2BD20u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edx + eax + 0x4u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx*4 + 0xE2BD20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(edx + eax + 0x24u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x80u), &f)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFDu)) & (uint8_t)0x48u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    if (!f.zf) goto L_E1BFBD;
    goto L_E1BF3F;
L_E1BF3F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_E1C1EF;
    goto L_E1BF48;
L_E1BF48:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E1BFBD;
    goto L_E1BF4E;
L_E1BF4E:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BF58u; SPILL(); f_E16457(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_E1BF7A;
    goto L_E1BF61;
L_E1BF61:
    esp -= 4; M32(esp) = 0xE1BF66u; SPILL(); f_E13D84(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x83u, &f);
    if (f.zf) goto L_E1BFBD;
    goto L_E1BF6E;
L_E1BF6E:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BF75u; SPILL(); f_E15631(c); RELOAD();
    goto L_E1BE79;
L_E1BF7A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xE1BF8Bu; SPILL(); f_E15A9D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E1BFAB;
    goto L_E1BF92;
L_E1BF92:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_E1BFAB;
    goto L_E1BF98;
L_E1BF98:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BFA4u; SPILL(); f_E1F5DD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1BF6E;
    goto L_E1BFAB;
L_E1BFAB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1BFB6u; SPILL(); f_E16457(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1BF6E;
    goto L_E1BFBD;
L_E1BFBD:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_E1C1EF;
    goto L_E1BFC7;
L_E1BFC7:
    edi = (uint32_t)((uint32_t)0x74000u);
    ecx = (uint32_t)((uint32_t)0x4000u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & edi), &f);
    if (!f.zf) goto L_E1BFE5;
    goto L_E1BFD6;
L_E1BFD6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    if (!f.zf) goto L_E1BFE2;
    goto L_E1BFDD;
L_E1BFDD:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | ecx), &f));
    goto L_E1BFE5;
L_E1BFE2:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | eax), &f));
L_E1BFE5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E1C032;
    goto L_E1BFEE;
L_E1BFEE:
    (void)sub32(eax, (uint32_t)0x10000u, &f);
    if (f.zf) goto L_E1C01E;
    goto L_E1BFF5;
L_E1BFF5:
    (void)sub32(eax, (uint32_t)0x14000u, &f);
    if (f.zf) goto L_E1C01E;
    goto L_E1BFFC;
L_E1BFFC:
    (void)sub32(eax, (uint32_t)0x20000u, &f);
    if (f.zf) goto L_E1C02C;
    goto L_E1C003;
L_E1C003:
    (void)sub32(eax, (uint32_t)0x24000u, &f);
    if (f.zf) goto L_E1C02C;
    goto L_E1C00A;
L_E1C00A:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (f.zf) goto L_E1C018;
    goto L_E1C011;
L_E1C011:
    (void)sub32(eax, (uint32_t)0x44000u, &f);
    if (!f.zf) goto L_E1C036;
    goto L_E1C018;
L_E1C018:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    goto L_E1C036;
L_E1C01E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x301u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E1C036;
    goto L_E1C02C;
L_E1C02C:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x2u);
    goto L_E1C036;
L_E1C032:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
L_E1C036:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x70000u), &f);
    if (f.zf) goto L_E1C1EF;
    goto L_E1C043;
L_E1C043:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x40u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    if (!f.zf) goto L_E1C1EF;
    goto L_E1C052;
L_E1C052:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)((uint32_t)0xC0000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x40000000u, &f);
    if (f.zf) goto L_E1C117;
    goto L_E1C067;
L_E1C067:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_E1C0DF;
    goto L_E1C06E;
L_E1C06E:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E1C1EF;
    goto L_E1C076;
L_E1C076:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_E1C1EF;
    goto L_E1C081;
L_E1C081:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_E1C094;
    goto L_E1C086;
L_E1C086:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_E1C0B6;
    goto L_E1C08B;
L_E1C08B:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_E1C1EF;
    goto L_E1C094;
L_E1C094:
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E1C1BF;
    goto L_E1C0A1;
L_E1C0A1:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E1C1EF;
    goto L_E1C0A8;
L_E1C0A8:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xFEFFu);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_E1C1C8;
L_E1C0B6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C0C1u; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_E1C094;
    goto L_E1C0C8;
L_E1C0C8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C0D2u; SPILL(); f_E1AB3F(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1BF6E;
    goto L_E1C0DF;
L_E1C0DF:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C0ECu; SPILL(); f_E15A9D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1BF6E;
    goto L_E1C0F7;
L_E1C0F7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_E1C166;
    goto L_E1C0FC;
L_E1C0FC:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E1C1B1;
    goto L_E1C105;
L_E1C105:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0xBFBBEFu, &f);
    if (!f.zf) goto L_E1C166;
    goto L_E1C10E;
L_E1C10E:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    goto L_E1C1EF;
L_E1C117:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_E1C1EF;
    goto L_E1C122;
L_E1C122:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_E1C094;
    goto L_E1C12B;
L_E1C12B:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_E1C08B;
    goto L_E1C134;
L_E1C134:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C13Fu; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_E1C094;
    goto L_E1C14A;
L_E1C14A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C154u; SPILL(); f_E1AB3F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
L_E1C159:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E1C1EF;
    goto L_E1C161;
L_E1C161:
    goto L_E1BF6E;
L_E1C166:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFFEu, &f);
    if (!f.zf) goto L_E1C18F;
    goto L_E1C175;
L_E1C175:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C17Cu; SPILL(); f_E15631(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE1C182u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_E1C2EE;
L_E1C18F:
    (void)sub32(eax, (uint32_t)0xFEFFu, &f);
    if (!f.zf) goto L_E1C1B1;
    goto L_E1C196;
L_E1C196:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C1A0u; SPILL(); f_E16457(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E1BF6E;
    goto L_E1C1AB;
L_E1C1AB:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x2u);
    goto L_E1C1EF;
L_E1C1B1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C1BAu; SPILL(); f_E16457(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_E1C159;
L_E1C1BF:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xBFBBEFu);
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E1C1C8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E1C1C9:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + edi + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C1DAu; SPILL(); f_E1B3AB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E1BF6E;
    goto L_E1C1E6;
L_E1C1E6:
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(ebx, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1C1C9;
    goto L_E1C1EC;
L_E1C1EC:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_E1C1EF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x24u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ M8((uint32_t)(ebp + 0xFFFFFFFEu))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) ^ ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x24u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x7u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)edx)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFDu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    if (!f.zf) goto L_E1C262;
    goto L_E1C241;
L_E1C241:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_E1C262;
    goto L_E1C247;
L_E1C247:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x20u), &f)));
L_E1C262:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)0xC0000000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E1C2EE;
    goto L_E1C270;
L_E1C270:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1C2EE;
    goto L_E1C276;
L_E1C276:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200B0u)); esp -= 4; M32(esp) = 0xE1C27Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20034u)); esp -= 4; M32(esp) = 0xE1C29Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E1C2D7;
    goto L_E1C2A3;
L_E1C2A3:
    { uint32_t t_ = TL32((uint32_t)(0xE200F0u)); esp -= 4; M32(esp) = 0xE1C2A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C2AFu; SPILL(); f_E13D97(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C2D1u; SPILL(); f_E1B7A6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E1BE79;
L_E1C2D7:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xE2BD20u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    TS32((uint32_t)(esi + ecx), (uint32_t)(eax));
L_E1C2EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_E1BD4C;
L_E1C2F6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1C300u; SPILL(); f_E117E2(c); RELOAD();
    SPILL(); rt_int3(c, 0xE1C300u);
    { SPILL(); f_E1C301(c); return; }
}


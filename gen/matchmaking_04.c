#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B0DFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B0E0B7;
    goto L_2B0DFE9;
L_2B0DFE9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E014;
    goto L_2B0DFF1;
L_2B0DFF1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E014;
    goto L_2B0DFF8;
L_2B0DFF8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B0E00D;
    goto L_2B0E006;
L_2B0E006:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E00D;
    goto L_2B0E00A;
L_2B0E00A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B0E025;
L_2B0E00D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B0E025;
L_2B0E014:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B0E025:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E03B;
    goto L_2B0E037;
L_2B0E037:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E0A4;
    goto L_2B0E03B;
L_2B0E03B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2B0E045u; SPILL(); f_2B0CF20(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E070;
    goto L_2B0E04D;
L_2B0E04D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E070;
    goto L_2B0E054;
L_2B0E054:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B0E069;
    goto L_2B0E062;
L_2B0E062:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E069;
    goto L_2B0E066;
L_2B0E066:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B0E081;
L_2B0E069:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B0E081;
L_2B0E070:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B0E081:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E096;
    goto L_2B0E092;
L_2B0E092:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E0A4;
    goto L_2B0E096;
L_2B0E096:
    { uint32_t v_ = 0x2B52790u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F160u)); esp -= 4; M32(esp) = 0x2B0E0A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0E0A4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0E0B7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0E0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0E16B;
    goto L_2B0E0E4;
L_2B0E0E4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E0FE;
    goto L_2B0E0EB;
L_2B0E0EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E0FE;
    goto L_2B0E0F2;
L_2B0E0F2:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2B0E0F9;
    goto L_2B0E0F5;
L_2B0E0F5:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E109;
    goto L_2B0E0F9;
L_2B0E0F9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0E109;
L_2B0E0FE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2B0E109:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B0E119;
    goto L_2B0E115;
L_2B0E115:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E166;
    goto L_2B0E119;
L_2B0E119:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2B0E123u; SPILL(); f_2B0CFD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E13D;
    goto L_2B0E12A;
L_2B0E12A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E13D;
    goto L_2B0E131;
L_2B0E131:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2B0E138;
    goto L_2B0E134;
L_2B0E134:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E148;
    goto L_2B0E138;
L_2B0E138:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0E148;
L_2B0E13D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2B0E148:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B0E158;
    goto L_2B0E154;
L_2B0E154:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E166;
    goto L_2B0E158;
L_2B0E158:
    { uint32_t v_ = 0x2B52790u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F160u)); esp -= 4; M32(esp) = 0x2B0E163u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0E166:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    goto L_2B0E17D;
L_2B0E16B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
L_2B0E17D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0E1A3;
    goto L_2B0E190;
L_2B0E190:
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0E1A0u; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0E1A3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0E1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B0E2A7;
    goto L_2B0E1D9;
L_2B0E1D9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E204;
    goto L_2B0E1E1;
L_2B0E1E1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E204;
    goto L_2B0E1E8;
L_2B0E1E8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B0E1FD;
    goto L_2B0E1F6;
L_2B0E1F6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E1FD;
    goto L_2B0E1FA;
L_2B0E1FA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B0E215;
L_2B0E1FD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B0E215;
L_2B0E204:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B0E215:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E22B;
    goto L_2B0E227;
L_2B0E227:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E294;
    goto L_2B0E22B;
L_2B0E22B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2B0E235u; SPILL(); f_2B0D070(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E260;
    goto L_2B0E23D;
L_2B0E23D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E260;
    goto L_2B0E244;
L_2B0E244:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B0E259;
    goto L_2B0E252;
L_2B0E252:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E259;
    goto L_2B0E256;
L_2B0E256:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B0E271;
L_2B0E259:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B0E271;
L_2B0E260:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B0E271:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E286;
    goto L_2B0E282;
L_2B0E282:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E294;
    goto L_2B0E286;
L_2B0E286:
    { uint32_t v_ = 0x2B52790u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F160u)); esp -= 4; M32(esp) = 0x2B0E291u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0E294:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0E2A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0E2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B0E3A7;
    goto L_2B0E2D9;
L_2B0E2D9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E304;
    goto L_2B0E2E1;
L_2B0E2E1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E304;
    goto L_2B0E2E8;
L_2B0E2E8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B0E2FD;
    goto L_2B0E2F6;
L_2B0E2F6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E2FD;
    goto L_2B0E2FA;
L_2B0E2FA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B0E315;
L_2B0E2FD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B0E315;
L_2B0E304:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B0E315:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E32B;
    goto L_2B0E327;
L_2B0E327:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E394;
    goto L_2B0E32B;
L_2B0E32B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2B0E335u; SPILL(); f_2B0D120(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E360;
    goto L_2B0E33D;
L_2B0E33D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E360;
    goto L_2B0E344;
L_2B0E344:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B0E359;
    goto L_2B0E352;
L_2B0E352:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0E359;
    goto L_2B0E356;
L_2B0E356:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B0E371;
L_2B0E359:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B0E371;
L_2B0E360:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B0E371:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0E386;
    goto L_2B0E382;
L_2B0E382:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0E394;
    goto L_2B0E386;
L_2B0E386:
    { uint32_t v_ = 0x2B52790u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F160u)); esp -= 4; M32(esp) = 0x2B0E391u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0E394:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0E3A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*4 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0E3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E3F8;
    goto L_2B0E3D3;
L_2B0E3D3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E3F8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2B0E409;
    goto L_2B0E3FF;
L_2B0E3FF:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2B0E40E;
L_2B0E409:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E40E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E43B;
    goto L_2B0E416;
L_2B0E416:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E43B:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0E452;
    goto L_2B0E43F;
L_2B0E43F:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0E452:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0E470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E4A8;
    goto L_2B0E483;
L_2B0E483:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E4A8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2B0E4B9;
    goto L_2B0E4AF;
L_2B0E4AF:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2B0E4BE;
L_2B0E4B9:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E4BE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E4EB;
    goto L_2B0E4C6;
L_2B0E4C6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E4EB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0E503;
    goto L_2B0E4EF;
L_2B0E4EF:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0E503:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0E520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E55C;
    goto L_2B0E532;
L_2B0E532:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0E55F;
L_2B0E55C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2B0E55F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2B0E571;
    goto L_2B0E567;
L_2B0E567:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E576;
L_2B0E571:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E576:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E5A3;
    goto L_2B0E57E;
L_2B0E57E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E5A3:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2B0E5B1;
    goto L_2B0E5A7;
L_2B0E5A7:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E5B6;
L_2B0E5B1:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E5B6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E5F9;
    goto L_2B0E5D2;
L_2B0E5D2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0E5FC;
L_2B0E5F9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0E5FC:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0E60A;
    goto L_2B0E600;
L_2B0E600:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E60F;
L_2B0E60A:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E60F:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0E668;
    goto L_2B0E614;
L_2B0E614:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E640;
    goto L_2B0E619;
L_2B0E619:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0E643;
L_2B0E640:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0E643:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0E651;
    goto L_2B0E647;
L_2B0E647:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E656;
L_2B0E651:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E656:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
L_2B0E668:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0E6B8;
    goto L_2B0E66F;
L_2B0E66F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E696;
    goto L_2B0E674;
L_2B0E674:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E696:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2B0E6A1;
    goto L_2B0E69A;
L_2B0E69A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_2B0E6A6;
L_2B0E6A1:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E6A6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B0E6B8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0E6F3;
    goto L_2B0E6BD;
L_2B0E6BD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0E6C5u; SPILL(); f_2B0E3C0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0E6DF;
    goto L_2B0E6CC;
L_2B0E6CC:
    esp -= 4; M32(esp) = 0x2B0E6D1u; SPILL(); f_2B0CD10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edi));
    goto L_2B0E6F6;
L_2B0E6DF:
    esp -= 4; M32(esp) = 0x2B0E6E4u; SPILL(); f_2B0CD10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2B0E6F6;
L_2B0E6F3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2B0E6F6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2B0E70E;
    goto L_2B0E707;
L_2B0E707:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_2B0E70E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0E720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E75C;
    goto L_2B0E732;
L_2B0E732:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0E75F;
L_2B0E75C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2B0E75F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2B0E771;
    goto L_2B0E767;
L_2B0E767:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E776;
L_2B0E771:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E776:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E7A2;
    goto L_2B0E77D;
L_2B0E77D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E7A2:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2B0E7B0;
    goto L_2B0E7A6;
L_2B0E7A6:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E7B5;
L_2B0E7B0:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E7B5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E7F8;
    goto L_2B0E7D1;
L_2B0E7D1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0E7FB;
L_2B0E7F8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0E7FB:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0E809;
    goto L_2B0E7FF;
L_2B0E7FF:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E80E;
L_2B0E809:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E80E:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0E869;
    goto L_2B0E814;
L_2B0E814:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E840;
    goto L_2B0E819;
L_2B0E819:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0E843;
L_2B0E840:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0E843:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0E851;
    goto L_2B0E847;
L_2B0E847:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0E856;
L_2B0E851:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E856:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
L_2B0E869:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0E8B9;
    goto L_2B0E870;
L_2B0E870:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0E897;
    goto L_2B0E875;
L_2B0E875:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B0E897:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2B0E8A2;
    goto L_2B0E89B;
L_2B0E89B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_2B0E8A7;
L_2B0E8A2:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0E8A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B0E8B9:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0E8F4;
    goto L_2B0E8BE;
L_2B0E8BE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0E8C6u; SPILL(); f_2B0E470(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0E8E1;
    goto L_2B0E8CD;
L_2B0E8CD:
    esp -= 4; M32(esp) = 0x2B0E8D2u; SPILL(); f_2B0CD10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(edi));
    goto L_2B0E8F7;
L_2B0E8E1:
    esp -= 4; M32(esp) = 0x2B0E8E6u; SPILL(); f_2B0CD10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2B0E8F7;
L_2B0E8F4:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2B0E8F7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2B0E910;
    goto L_2B0E909;
L_2B0E909:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_2B0E910:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0E920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0E920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0E931u; SPILL(); f_2B0D690(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0E93Cu; SPILL(); f_2B0D630(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0E95Eu; SPILL(); f_2B0D630(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0E97E;
    goto L_2B0E968;
L_2B0E968:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0E970u; SPILL(); f_2B0D630(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B0E97E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0E9A0;
    goto L_2B0E988;
L_2B0E988:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0E990u; SPILL(); f_2B0CE40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2B0E9A0:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0E9EA;
    goto L_2B0E9A6;
L_2B0E9A6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0E9AEu; SPILL(); f_2B0CE40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0E9B9u; SPILL(); f_2B0D630(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B0E9D5;
    goto L_2B0E9C1;
L_2B0E9C1:
    esp -= 4; M32(esp) = 0x2B0E9C6u; SPILL(); f_2B0CE40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2B0E9EE;
L_2B0E9D5:
    esp -= 4; M32(esp) = 0x2B0E9DAu; SPILL(); f_2B0CE40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B0E9EE;
L_2B0E9EA:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B0E9EE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0EA0F;
    goto L_2B0EA04;
L_2B0EA04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B0EA0F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0EA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0EA20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0EA31u; SPILL(); f_2B0D630(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EA3Cu; SPILL(); f_2B0D690(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0EA5Du; SPILL(); f_2B0D690(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0EA7D;
    goto L_2B0EA67;
L_2B0EA67:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EA6Fu; SPILL(); f_2B0D690(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B0EA7D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0EA9F;
    goto L_2B0EA87;
L_2B0EA87:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EA8Fu; SPILL(); f_2B0CE40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2B0EA9F:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0EAE9;
    goto L_2B0EAA5;
L_2B0EAA5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EAADu; SPILL(); f_2B0CE40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EAB8u; SPILL(); f_2B0D690(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B0EAD5;
    goto L_2B0EAC0;
L_2B0EAC0:
    esp -= 4; M32(esp) = 0x2B0EAC5u; SPILL(); f_2B0CE40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B0EAED;
L_2B0EAD5:
    esp -= 4; M32(esp) = 0x2B0EADAu; SPILL(); f_2B0CE40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2B0EAED;
L_2B0EAE9:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B0EAED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0EB0F;
    goto L_2B0EB04;
L_2B0EB04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B0EB0F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0EB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0EB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2B6956Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0EB58;
    goto L_2B0EB33;
L_2B0EB33:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
L_2B0EB58:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2B0EB6C;
    goto L_2B0EB5F;
L_2B0EB5F:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2B0EB71;
L_2B0EB6C:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0EB71:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0EB9E;
    goto L_2B0EB79;
L_2B0EB79:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
L_2B0EB9E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0EBB8;
    goto L_2B0EBA2;
L_2B0EBA2:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0EBB8:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0EBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0EBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2B6956Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0EC08;
    goto L_2B0EBE3;
L_2B0EBE3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
L_2B0EC08:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2B0EC1C;
    goto L_2B0EC0F;
L_2B0EC0F:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2B0EC21;
L_2B0EC1C:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0EC21:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0EC4E;
    goto L_2B0EC29;
L_2B0EC29:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
L_2B0EC4E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0EC69;
    goto L_2B0EC52;
L_2B0EC52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0EC69:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0EC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0EC80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6956Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0ECBC;
    goto L_2B0EC92;
L_2B0EC92:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0ECBF;
L_2B0ECBC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2B0ECBF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2B0ECD4;
    goto L_2B0ECC7;
L_2B0ECC7:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0ECD9;
L_2B0ECD4:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0ECD9:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0ED06;
    goto L_2B0ECE1;
L_2B0ECE1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
L_2B0ED06:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2B0ED17;
    goto L_2B0ED0A;
L_2B0ED0A:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0ED1C;
L_2B0ED17:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0ED1C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xF0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6956Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0ED62;
    goto L_2B0ED3B;
L_2B0ED3B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0ED65;
L_2B0ED62:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0ED65:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0ED76;
    goto L_2B0ED69;
L_2B0ED69:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0ED7B;
L_2B0ED76:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0ED7B:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0EDD4;
    goto L_2B0ED80;
L_2B0ED80:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0EDAC;
    goto L_2B0ED85;
L_2B0ED85:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0EDAF;
L_2B0EDAC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0EDAF:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0EDC0;
    goto L_2B0EDB3;
L_2B0EDB3:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0EDC5;
L_2B0EDC0:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0EDC5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
L_2B0EDD4:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0EDF3;
    goto L_2B0EDD9;
L_2B0EDD9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EDE1u; SPILL(); f_2B0D2E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B0EDF3:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0EE34;
    goto L_2B0EDF8;
L_2B0EDF8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EE00u; SPILL(); f_2B0EB20(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0EE1D;
    goto L_2B0EE07;
L_2B0EE07:
    esp -= 4; M32(esp) = 0x2B0EE0Cu; SPILL(); f_2B0D2E0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edi));
    goto L_2B0EE37;
L_2B0EE1D:
    esp -= 4; M32(esp) = 0x2B0EE22u; SPILL(); f_2B0D2E0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2B0EE37;
L_2B0EE34:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2B0EE37:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ecx), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2B0EE52;
    goto L_2B0EE4B;
L_2B0EE4B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_2B0EE52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0EE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0EE60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6956Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0EE9C;
    goto L_2B0EE72;
L_2B0EE72:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
    goto L_2B0EE9F;
L_2B0EE9C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2B0EE9F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2B0EEB4;
    goto L_2B0EEA7;
L_2B0EEA7:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0EEB9;
L_2B0EEB4:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0EEB9:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0EEE5;
    goto L_2B0EEC0;
L_2B0EEC0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)((uint32_t)0x1u));
L_2B0EEE5:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2B0EEF6;
    goto L_2B0EEE9;
L_2B0EEE9:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0EEFB;
L_2B0EEF6:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0EEFB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B0EF3A;
    goto L_2B0EF1C;
L_2B0EF1C:
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(ecx));
L_2B0EF3A:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0EF4C;
    goto L_2B0EF3F;
L_2B0EF3F:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B0EF51;
L_2B0EF4C:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0EF51:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0EF6C;
    goto L_2B0EF57;
L_2B0EF57:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EF5Fu; SPILL(); f_2B0D7F0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0x8u), (uint32_t)(ebx));
L_2B0EF6C:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0EF88;
    goto L_2B0EF71;
L_2B0EF71:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EF79u; SPILL(); f_2B0D2E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xF0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + ecx + 0x8u), (uint32_t)(eax));
L_2B0EF88:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0EFC3;
    goto L_2B0EF8D;
L_2B0EF8D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0EF95u; SPILL(); f_2B0EBD0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0EFB0;
    goto L_2B0EF9C;
L_2B0EF9C:
    esp -= 4; M32(esp) = 0x2B0EFA1u; SPILL(); f_2B0D2E0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(edi));
    goto L_2B0EFC6;
L_2B0EFB0:
    esp -= 4; M32(esp) = 0x2B0EFB5u; SPILL(); f_2B0D2E0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edi));
    goto L_2B0EFC6;
L_2B0EFC3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2B0EFC6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xF0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + eax + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2B0EFE5;
    goto L_2B0EFDB;
L_2B0EFDB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx + 0x8u), (uint32_t)(edi));
L_2B0EFE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0EFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0EFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0F001u; SPILL(); f_2B0D9A0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F00Cu; SPILL(); f_2B0D940(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0F028u; SPILL(); f_2B0D940(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F047;
    goto L_2B0F032;
L_2B0F032:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F03Au; SPILL(); f_2B0D940(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B0F047:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F068;
    goto L_2B0F051;
L_2B0F051:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F059u; SPILL(); f_2B0D340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2B0F068:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0F0B0;
    goto L_2B0F06E;
L_2B0F06E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F076u; SPILL(); f_2B0D340(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F081u; SPILL(); f_2B0D940(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B0F09C;
    goto L_2B0F089;
L_2B0F089:
    esp -= 4; M32(esp) = 0x2B0F08Eu; SPILL(); f_2B0D340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F0B4;
L_2B0F09C:
    esp -= 4; M32(esp) = 0x2B0F0A1u; SPILL(); f_2B0D340(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F0B4;
L_2B0F0B0:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B0F0B4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0F0D4;
    goto L_2B0F0C9;
L_2B0F0C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B0F0D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0F0F1u; SPILL(); f_2B0D940(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F0FCu; SPILL(); f_2B0D9A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0F117u; SPILL(); f_2B0D9A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F136;
    goto L_2B0F121;
L_2B0F121:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F129u; SPILL(); f_2B0D9A0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B0F136:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F157;
    goto L_2B0F140;
L_2B0F140:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F148u; SPILL(); f_2B0D340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2B0F157:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0F19F;
    goto L_2B0F15D;
L_2B0F15D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F165u; SPILL(); f_2B0D340(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F170u; SPILL(); f_2B0D9A0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B0F18C;
    goto L_2B0F178;
L_2B0F178:
    esp -= 4; M32(esp) = 0x2B0F17Du; SPILL(); f_2B0D340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F1A3;
L_2B0F18C:
    esp -= 4; M32(esp) = 0x2B0F191u; SPILL(); f_2B0D340(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F1A3;
L_2B0F19F:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B0F1A3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0F1C4;
    goto L_2B0F1B9;
L_2B0F1B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B0F1C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0F1E1u; SPILL(); f_2B0DB50(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F1ECu; SPILL(); f_2B0DAF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0F20Cu; SPILL(); f_2B0DAF0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F22C;
    goto L_2B0F216;
L_2B0F216:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F21Eu; SPILL(); f_2B0DAF0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B0F22C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F24E;
    goto L_2B0F236;
L_2B0F236:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F23Eu; SPILL(); f_2B0D3A0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2B0F24E:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0F298;
    goto L_2B0F254;
L_2B0F254:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F25Cu; SPILL(); f_2B0D3A0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F267u; SPILL(); f_2B0DAF0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B0F283;
    goto L_2B0F26F;
L_2B0F26F:
    esp -= 4; M32(esp) = 0x2B0F274u; SPILL(); f_2B0D3A0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F29C;
L_2B0F283:
    esp -= 4; M32(esp) = 0x2B0F288u; SPILL(); f_2B0D3A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F29C;
L_2B0F298:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B0F29C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx + eax*4), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0F2BD;
    goto L_2B0F2B2;
L_2B0F2B2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B0F2BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0F2E1u; SPILL(); f_2B0DAF0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F2ECu; SPILL(); f_2B0DB50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0F30Bu; SPILL(); f_2B0DB50(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F32B;
    goto L_2B0F315;
L_2B0F315:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F31Du; SPILL(); f_2B0DB50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B0F32B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F34D;
    goto L_2B0F335;
L_2B0F335:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F33Du; SPILL(); f_2B0D3A0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2B0F34D:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B0F397;
    goto L_2B0F353;
L_2B0F353:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F35Bu; SPILL(); f_2B0D3A0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F366u; SPILL(); f_2B0DB50(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B0F383;
    goto L_2B0F36E;
L_2B0F36E:
    esp -= 4; M32(esp) = 0x2B0F373u; SPILL(); f_2B0D3A0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F39B;
L_2B0F383:
    esp -= 4; M32(esp) = 0x2B0F388u; SPILL(); f_2B0D3A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)edi)));
    goto L_2B0F39B;
L_2B0F397:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B0F39B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx + eax*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0F3BD;
    goto L_2B0F3B2;
L_2B0F3B2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B0F3BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F3D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0F418;
    goto L_2B0F3E1;
L_2B0F3E1:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0F415;
    goto L_2B0F3E8;
L_2B0F3E8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*8 + 0xFFFFFFE8u));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
L_2B0F415:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0xCu)), &f)));
L_2B0F418:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0F52D;
    goto L_2B0F428;
L_2B0F428:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0F52C;
    goto L_2B0F43B;
L_2B0F43B:
    goto L_2B0F440;
L_2B0F440:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_2B0F46D;
    goto L_2B0F44C;
L_2B0F44C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F461u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.zf) goto L_2B0F46D;
    goto L_2B0F46B;
L_2B0F46B:
    esi = (uint32_t)(eax);
L_2B0F46D:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_2B0F495;
    goto L_2B0F476;
L_2B0F476:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F48Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F495;
    goto L_2B0F492;
L_2B0F492:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B0F495:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B0F52C;
    goto L_2B0F49D;
L_2B0F49D:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x14u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    ebx = (uint32_t)(esi);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_2B0F440;
    goto L_2B0F52C;
L_2B0F52C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0F52D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0F540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0F623;
    goto L_2B0F553;
L_2B0F553:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0F554:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F569u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F5B6;
    goto L_2B0F570;
L_2B0F570:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F59E;
    goto L_2B0F579;
L_2B0F579:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(eax));
L_2B0F59E:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0F5AD;
    goto L_2B0F5A3;
L_2B0F5A3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F611;
L_2B0F5AD:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2B0F611;
L_2B0F5B6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F5C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F61A;
    goto L_2B0F5CD;
L_2B0F5CD:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F5FB;
    goto L_2B0F5D6;
L_2B0F5D6:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ecx));
    goto L_2B0F5FE;
L_2B0F5FB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0F5FE:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2B0F609;
    goto L_2B0F602;
L_2B0F602:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F60E;
L_2B0F609:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0F60E:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2B0F611:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0F554;
    goto L_2B0F61A;
L_2B0F61A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0F623:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0F723;
    goto L_2B0F649;
L_2B0F649:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B0F650:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0F66Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F6B6;
    goto L_2B0F673;
L_2B0F673:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F697;
    goto L_2B0F67C;
L_2B0F67C:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69550u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0F697:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0F6AC;
    goto L_2B0F6A1;
L_2B0F6A1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F70B;
L_2B0F6AC:
    eax = (uint32_t)((uint32_t)0x2B69550u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B0F70B;
L_2B0F6B6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F6C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F719;
    goto L_2B0F6CD;
L_2B0F6CD:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F6F1;
    goto L_2B0F6D6;
L_2B0F6D6:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69550u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0F6F1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F702;
    goto L_2B0F6FB;
L_2B0F6FB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F707;
L_2B0F702:
    eax = (uint32_t)((uint32_t)0x2B69550u);
L_2B0F707:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B0F70B:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0F650;
    goto L_2B0F719;
L_2B0F719:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0F723:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0F816;
    goto L_2B0F743;
L_2B0F743:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0F744:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xF0u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F75Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F7A9;
    goto L_2B0F763;
L_2B0F763:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F791;
    goto L_2B0F76C;
L_2B0F76C:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(eax));
L_2B0F791:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0F7A0;
    goto L_2B0F796;
L_2B0F796:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F804;
L_2B0F7A0:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2B0F804;
L_2B0F7A9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F7B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F80D;
    goto L_2B0F7C0;
L_2B0F7C0:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F7EE;
    goto L_2B0F7C9;
L_2B0F7C9:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(ecx));
    goto L_2B0F7F1;
L_2B0F7EE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0F7F1:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2B0F7FC;
    goto L_2B0F7F5;
L_2B0F7F5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F801;
L_2B0F7FC:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0F801:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2B0F804:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0F744;
    goto L_2B0F80D;
L_2B0F80D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0F816:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0F90D;
    goto L_2B0F839;
L_2B0F839:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B0F840:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0F856u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F8A0;
    goto L_2B0F85D;
L_2B0F85D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69578u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F881;
    goto L_2B0F866;
L_2B0F866:
    TS32((uint32_t)(0x2B69578u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69578u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69570u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69574u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0F881:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0F896;
    goto L_2B0F88B;
L_2B0F88B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F8F5;
L_2B0F896:
    eax = (uint32_t)((uint32_t)0x2B69570u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B0F8F5;
L_2B0F8A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0F8B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F903;
    goto L_2B0F8B7;
L_2B0F8B7:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69578u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0F8DB;
    goto L_2B0F8C0;
L_2B0F8C0:
    TS32((uint32_t)(0x2B69578u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69578u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69570u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69574u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0F8DB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F8EC;
    goto L_2B0F8E5;
L_2B0F8E5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0F8F1;
L_2B0F8EC:
    eax = (uint32_t)((uint32_t)0x2B69570u);
L_2B0F8F1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B0F8F5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0F840;
    goto L_2B0F903;
L_2B0F903:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0F90D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0F920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0F9CA;
    goto L_2B0F939;
L_2B0F939:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0F9C2;
    goto L_2B0F950;
L_2B0F950:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B0F951:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B0F992;
    goto L_2B0F958;
L_2B0F958:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2B0F992;
    goto L_2B0F95D;
L_2B0F95D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2B0F992;
    goto L_2B0F962;
L_2B0F962:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0F96Du; SPILL(); f_2B0D940(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0F992;
    goto L_2B0F977;
L_2B0F977:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2B0F992:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0F9C1;
    goto L_2B0F99B;
L_2B0F99B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0F9AE;
    goto L_2B0F9A6;
L_2B0F9A6:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2B0F9B3;
    goto L_2B0F9AE;
L_2B0F9AE:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2B0F9B3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0F951;
    goto L_2B0F9C1;
L_2B0F9C1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0F9C2:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B0F9CA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0F9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0F9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0FAC1;
    goto L_2B0F9E9;
L_2B0F9E9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B0F9F0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0FA0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0FA54;
    goto L_2B0FA11;
L_2B0FA11:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69584u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0FA35;
    goto L_2B0FA1A;
L_2B0FA1A:
    TS32((uint32_t)(0x2B69584u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69584u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6957Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69580u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0FA35:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0FA4A;
    goto L_2B0FA3F;
L_2B0FA3F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0FAA9;
L_2B0FA4A:
    eax = (uint32_t)((uint32_t)0x2B6957Cu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B0FAA9;
L_2B0FA54:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0FA64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0FAB7;
    goto L_2B0FA6B;
L_2B0FA6B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69584u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0FA8F;
    goto L_2B0FA74;
L_2B0FA74:
    TS32((uint32_t)(0x2B69584u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69584u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6957Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69580u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0FA8F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0FAA0;
    goto L_2B0FA99;
L_2B0FA99:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0FAA5;
L_2B0FAA0:
    eax = (uint32_t)((uint32_t)0x2B6957Cu);
L_2B0FAA5:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B0FAA9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0F9F0;
    goto L_2B0FAB7;
L_2B0FAB7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0FAC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0FAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FAD0:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FB25;
    goto L_2B0FAD6;
L_2B0FAD6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FB05;
    goto L_2B0FADE;
L_2B0FADE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0FAE0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)((uint32_t)(esi + edx*8));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0FAF8;
    goto L_2B0FAF3;
L_2B0FAF3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_2B0FAFA;
L_2B0FAF8:
    eax = (uint32_t)(edx);
L_2B0FAFA:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0FAE0;
    goto L_2B0FB04;
L_2B0FB04:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0FB05:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FB10;
    goto L_2B0FB0D;
L_2B0FB0D:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
L_2B0FB10:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
L_2B0FB25:
    esp += 4; SPILL(); return;
}

void f_2B0FB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FB30:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FB85;
    goto L_2B0FB36;
L_2B0FB36:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FB65;
    goto L_2B0FB3E;
L_2B0FB3E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0FB40:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)((uint32_t)(esi + edx*8));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0FB58;
    goto L_2B0FB53;
L_2B0FB53:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_2B0FB5A;
L_2B0FB58:
    eax = (uint32_t)(edx);
L_2B0FB5A:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0FB40;
    goto L_2B0FB64;
L_2B0FB64:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0FB65:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FB70;
    goto L_2B0FB6D;
L_2B0FB6D:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
L_2B0FB70:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
L_2B0FB85:
    esp += 4; SPILL(); return;
}

void f_2B0FB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FB90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0FC03;
    goto L_2B0FB9B;
L_2B0FB9B:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2B0FC03;
    goto L_2B0FBA0;
L_2B0FBA0:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x20u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0FC03;
    goto L_2B0FBA5;
L_2B0FBA5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    (void)sub32(TL32((uint32_t)(ebx + eax*8 + 0x10u)), esi, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B0FC02;
    goto L_2B0FBB9;
L_2B0FBB9:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FBCE;
    goto L_2B0FBC5;
L_2B0FBC5:
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ebx + edi*8 + 0x14u), (uint32_t)(edx));
    goto L_2B0FBD1;
L_2B0FBCE:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
L_2B0FBD1:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FBF2;
    goto L_2B0FBD6;
L_2B0FBD6:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ebx + edi*8 + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0FBF2:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x18u)), &f)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B0FC02:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0FC03:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0FC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0FC2F;
    goto L_2B0FC24;
L_2B0FC24:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0FC2Fu; SPILL(); f_2B0D1D0(c); RELOAD();
L_2B0FC2F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0FC61;
    goto L_2B0FC44;
L_2B0FC44:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0FC5Eu; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0FC61:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)((uint32_t)(edx + ecx*8));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0FC7D;
    goto L_2B0FC6D;
L_2B0FC6D:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x2B0FC75u; SPILL(); f_2B1F6B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x2B0FC7Du; SPILL(); f_2B1F6B0(c); RELOAD();
L_2B0FC7D:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0FC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0FD03;
    goto L_2B0FC9B;
L_2B0FC9B:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2B0FD03;
    goto L_2B0FCA0;
L_2B0FCA0:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x20u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0FD03;
    goto L_2B0FCA5;
L_2B0FCA5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    (void)sub32(TL32((uint32_t)(ebx + eax*8 + 0x20u)), esi, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B0FD02;
    goto L_2B0FCB9;
L_2B0FCB9:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FCCE;
    goto L_2B0FCC5;
L_2B0FCC5:
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ebx + edi*8 + 0x24u), (uint32_t)(edx));
    goto L_2B0FCD1;
L_2B0FCCE:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
L_2B0FCD1:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0FCF2;
    goto L_2B0FCD6;
L_2B0FCD6:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(ebx + edi*8 + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0FCF2:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x18u)), &f)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B0FD02:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0FD03:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0FD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FD10:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_2B0FDC6;
    goto L_2B0FD1F;
L_2B0FD1F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0FDBC;
    goto L_2B0FD30;
L_2B0FD30:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B0FD35:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0FDA1;
    goto L_2B0FD39;
L_2B0FD39:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2B0FDA1;
    goto L_2B0FD3E;
L_2B0FD3E:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0FDA1;
    goto L_2B0FD42;
L_2B0FD42:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2B0FD68;
    goto L_2B0FD4A;
L_2B0FD4A:
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | ebx), &f)));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B0FD68:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0FD76;
    goto L_2B0FD6C;
L_2B0FD6C:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2B0FD7B;
L_2B0FD76:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0FD7B:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B0FDA1;
    goto L_2B0FD84;
L_2B0FD84:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_2B0FDA1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0FDBA;
    goto L_2B0FDA8;
L_2B0FDA8:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2B0FDB0;
    goto L_2B0FDAB;
L_2B0FDAB:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2B0FDB2;
    goto L_2B0FDB0;
L_2B0FDB0:
    eax = (uint32_t)(esi);
L_2B0FDB2:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2B0FD35;
    goto L_2B0FDBA;
L_2B0FDBA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0FDBC:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_2B0FDC6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0FDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0FE7F;
    goto L_2B0FDE9;
L_2B0FDE9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0FE77;
    goto L_2B0FE00;
L_2B0FE00:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B0FE01:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B0FE47;
    goto L_2B0FE08;
L_2B0FE08:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2B0FE47;
    goto L_2B0FE0D;
L_2B0FE0D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2B0FE47;
    goto L_2B0FE12;
L_2B0FE12:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0FE1Du; SPILL(); f_2B0D630(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0FE47;
    goto L_2B0FE27;
L_2B0FE27:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2B0FE47:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0FE76;
    goto L_2B0FE50;
L_2B0FE50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0FE63;
    goto L_2B0FE5B;
L_2B0FE5B:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2B0FE68;
    goto L_2B0FE63;
L_2B0FE63:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2B0FE68:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0FE01;
    goto L_2B0FE76;
L_2B0FE76:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0FE77:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B0FE7F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0FE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FE90:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_2B0FF4C;
    goto L_2B0FE9F;
L_2B0FE9F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0FF42;
    goto L_2B0FEB0;
L_2B0FEB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B0FEB5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0FF27;
    goto L_2B0FEB9;
L_2B0FEB9:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2B0FF27;
    goto L_2B0FEBE;
L_2B0FEBE:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0FF27;
    goto L_2B0FEC2;
L_2B0FEC2:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2B0FEE8;
    goto L_2B0FECA;
L_2B0FECA:
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | ebx), &f)));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(esi));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(ebx));
L_2B0FEE8:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B0FEF9;
    goto L_2B0FEEC;
L_2B0FEEC:
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xF0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2B0FEFE;
L_2B0FEF9:
    edx = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0FEFE:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2B0FF27;
    goto L_2B0FF07;
L_2B0FF07:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xF0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_2B0FF27:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0FF40;
    goto L_2B0FF2E;
L_2B0FF2E:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2B0FF36;
    goto L_2B0FF31;
L_2B0FF31:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2B0FF38;
    goto L_2B0FF36;
L_2B0FF36:
    eax = (uint32_t)(esi);
L_2B0FF38:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2B0FEB5;
    goto L_2B0FF40;
L_2B0FF40:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0FF42:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_2B0FF4C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0FF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0FF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0FFFD;
    goto L_2B0FF69;
L_2B0FF69:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0FFF5;
    goto L_2B0FF80;
L_2B0FF80:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B0FF81:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B0FFC5;
    goto L_2B0FF88;
L_2B0FF88:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2B0FFC5;
    goto L_2B0FF8D;
L_2B0FF8D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2B0FFC5;
    goto L_2B0FF92;
L_2B0FF92:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0FF9Du; SPILL(); f_2B0DAF0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0FFC5;
    goto L_2B0FFA7;
L_2B0FFA7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2B0FFC5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0FFF4;
    goto L_2B0FFCE;
L_2B0FFCE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0FFE1;
    goto L_2B0FFD9;
L_2B0FFD9:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2B0FFE6;
    goto L_2B0FFE1;
L_2B0FFE1:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2B0FFE6:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0FF81;
    goto L_2B0FFF4;
L_2B0FFF4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0FFF5:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B0FFFD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B10010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B10010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.zf) goto L_2B1043D;
    goto L_2B10024;
L_2B10024:
    goto L_2B10033;
L_2B10030:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B10033:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2B10067;
    goto L_2B10042;
L_2B10042:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
    goto L_2B1006A;
L_2B10067:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2B1006A:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2B10078;
    goto L_2B1006E;
L_2B1006E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B1007D;
L_2B10078:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1007D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B100A5;
    goto L_2B10085;
L_2B10085:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B100A5:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B100B1;
    goto L_2B100A9;
L_2B100A9:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B100B6;
L_2B100B1:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B100B6:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B10442;
    goto L_2B100C0;
L_2B100C0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B100E5;
    goto L_2B100C5;
L_2B100C5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B100E5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2B100F3;
    goto L_2B100E9;
L_2B100E9:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B100F8;
L_2B100F3:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B100F8:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10120;
    goto L_2B10100;
L_2B10100:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B10120:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2B1012E;
    goto L_2B10124;
L_2B10124:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B10133;
L_2B1012E:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10133:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1013Eu; SPILL(); f_2B0E3C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B102AB;
    goto L_2B1014C;
L_2B1014C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1017B;
    goto L_2B10151;
L_2B10151:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B1017E;
L_2B1017B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2B1017E:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2B1018C;
    goto L_2B10182;
L_2B10182:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B10191;
L_2B1018C:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10191:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B101BE;
    goto L_2B10199;
L_2B10199:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B101BE:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B101CC;
    goto L_2B101C2;
L_2B101C2:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B101D1;
L_2B101CC:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B101D1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B10335;
    goto L_2B101DB;
L_2B101DB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B101E6u; SPILL(); f_2B0E470(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B10280;
    goto L_2B101EE;
L_2B101EE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B101F9u; SPILL(); f_2B0E520(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1022B;
    goto L_2B10202;
L_2B10202:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B1022E;
L_2B1022B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_2B1022E:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_2B1023A;
    goto L_2B10232;
L_2B10232:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B1023F;
L_2B1023A:
    esi = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1023F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1026A;
    goto L_2B10246;
L_2B10246:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B1026A:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_2B10278;
    goto L_2B1026E;
L_2B1026E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B1027D;
L_2B10278:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1027D:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2B10280:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B102A6u; SPILL(); f_2B0E720(c); RELOAD();
    goto L_2B10431;
L_2B102AB:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B102DA;
    goto L_2B102B0;
L_2B102B0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B102DD;
L_2B102DA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2B102DD:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2B102EB;
    goto L_2B102E1;
L_2B102E1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B102F0;
L_2B102EB:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B102F0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1031C;
    goto L_2B102F7;
L_2B102F7:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B1031C:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B1032A;
    goto L_2B10320;
L_2B10320:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B1032F;
L_2B1032A:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1032F:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B10366;
    goto L_2B10335;
L_2B10335:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + edx + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2B10431;
L_2B10366:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B10371u; SPILL(); f_2B0E3C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1040B;
    goto L_2B10379;
L_2B10379:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B10384u; SPILL(); f_2B0E720(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B103B6;
    goto L_2B1038D;
L_2B1038D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
    goto L_2B103B9;
L_2B103B6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_2B103B9:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_2B103C5;
    goto L_2B103BD;
L_2B103BD:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B103CA;
L_2B103C5:
    esi = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B103CA:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B103F5;
    goto L_2B103D1;
L_2B103D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B103F5:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_2B10403;
    goto L_2B103F9;
L_2B103F9:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2B10408;
L_2B10403:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10408:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2B1040B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B10431u; SPILL(); f_2B0E520(c); RELOAD();
L_2B10431:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (!f.zf) goto L_2B10030;
    goto L_2B1043D;
L_2B1043D:
    ebx = (uint32_t)((uint32_t)0x1u);
L_2B10442:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B10460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B10460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B10E0D;
    goto L_2B10475;
L_2B10475:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2B10480:
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B104A8;
    goto L_2B10489;
L_2B10489:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B104A8:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B104B6;
    goto L_2B104AC;
L_2B104AC:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B104BB;
L_2B104B6:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B104BB:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), ebx, &f);
    if (!f.zf) goto L_2B10E12;
    goto L_2B104C4;
L_2B104C4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B104E7;
    goto L_2B104C8;
L_2B104C8:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B104E7:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B104F5;
    goto L_2B104EB;
L_2B104EB:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B104FA;
L_2B104F5:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B104FA:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10528;
    goto L_2B10504;
L_2B10504:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10528:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B10536;
    goto L_2B1052C;
L_2B1052C:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B1053B;
L_2B10536:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1053B:
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2B109A0;
    goto L_2B10543;
L_2B10543:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1056B;
    goto L_2B10547;
L_2B10547:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B1056B:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B10579;
    goto L_2B1056F;
L_2B1056F:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B1057E;
L_2B10579:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1057E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B105A9;
    goto L_2B10585;
L_2B10585:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B105A9:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B105B7;
    goto L_2B105AD;
L_2B105AD:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B105BC;
L_2B105B7:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B105BC:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B10671;
    goto L_2B105C6;
L_2B105C6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B105ECu; SPILL(); f_2B0E520(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10619;
    goto L_2B105F5;
L_2B105F5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10619:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10628;
    goto L_2B10620;
L_2B10620:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B1062D;
L_2B10628:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1062D:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1065B;
    goto L_2B10637;
L_2B10637:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B1065B:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B10669;
    goto L_2B1065F;
L_2B1065F:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B1066E;
L_2B10669:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1066E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_2B10671:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10699;
    goto L_2B10675;
L_2B10675:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10699:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B106A7;
    goto L_2B1069D;
L_2B1069D:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B106AC;
L_2B106A7:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B106AC:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B106D6;
    goto L_2B106B2;
L_2B106B2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B106D6:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B106E2;
    goto L_2B106DA;
L_2B106DA:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B106E7;
L_2B106E2:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B106E7:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B1078D;
    goto L_2B106F1;
L_2B106F1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10719;
    goto L_2B106F5;
L_2B106F5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10719:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10727;
    goto L_2B1071D;
L_2B1071D:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B1072C;
L_2B10727:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B1072C:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10757;
    goto L_2B10733;
L_2B10733:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10757:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B10763;
    goto L_2B1075B;
L_2B1075B:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10768;
L_2B10763:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10768:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B1078D;
    goto L_2B1076E;
L_2B1076E:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10785;
    goto L_2B10772;
L_2B10772:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
L_2B10785:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2B10DFF;
L_2B1078D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B107B5;
    goto L_2B10791;
L_2B10791:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B107B5:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B107C3;
    goto L_2B107B9;
L_2B107B9:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B107C8;
L_2B107C3:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B107C8:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B107F3;
    goto L_2B107CF;
L_2B107CF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B107F3:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B107FF;
    goto L_2B107F7;
L_2B107F7:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10804;
L_2B107FF:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10804:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B108ED;
    goto L_2B1080E;
L_2B1080E:
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B10836;
    goto L_2B10817;
L_2B10817:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B10836:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10844;
    goto L_2B1083A;
L_2B1083A:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10849;
L_2B10844:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10849:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2B1086Du; SPILL(); f_2B0E720(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10895;
    goto L_2B10876;
L_2B10876:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B10895:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B108A4;
    goto L_2B1089C;
L_2B1089C:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B108A9;
L_2B108A4:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B108A9:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B108D7;
    goto L_2B108B3;
L_2B108B3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B108D7:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B108E5;
    goto L_2B108DB;
L_2B108DB:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B108EA;
L_2B108E5:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B108EA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_2B108ED:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10915;
    goto L_2B108F1;
L_2B108F1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10915:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B10923;
    goto L_2B10919;
L_2B10919:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10928;
L_2B10923:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10928:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ebx + eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ebx + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2B10973;
    goto L_2B10955;
L_2B10955:
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | edx), &f)));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(edx));
L_2B10973:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B1097E;
    goto L_2B10977;
L_2B10977:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_2B10983;
L_2B1097E:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10983:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1099Bu; SPILL(); f_2B0E520(c); RELOAD();
    goto L_2B10DF4;
L_2B109A0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B109C8;
    goto L_2B109A4;
L_2B109A4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B109C8:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B109D6;
    goto L_2B109CC;
L_2B109CC:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B109DB;
L_2B109D6:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B109DB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10A05;
    goto L_2B109E1;
L_2B109E1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10A05:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10A13;
    goto L_2B10A09;
L_2B10A09:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10A18;
L_2B10A13:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10A18:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B10ACC;
    goto L_2B10A22;
L_2B10A22:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B10A48u; SPILL(); f_2B0E720(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10A75;
    goto L_2B10A51;
L_2B10A51:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10A75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10A84;
    goto L_2B10A7C;
L_2B10A7C:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10A89;
L_2B10A84:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10A89:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10AB7;
    goto L_2B10A93;
L_2B10A93:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10AB7:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B10AC5;
    goto L_2B10ABB;
L_2B10ABB:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10ACA;
L_2B10AC5:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10ACA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_2B10ACC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10AF4;
    goto L_2B10AD0;
L_2B10AD0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10AF4:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10B02;
    goto L_2B10AF8;
L_2B10AF8:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10B07;
L_2B10B02:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10B07:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10B32;
    goto L_2B10B0E;
L_2B10B0E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10B32:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B10B3E;
    goto L_2B10B36;
L_2B10B36:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10B43;
L_2B10B3E:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10B43:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B10BE8;
    goto L_2B10B4D;
L_2B10B4D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10B75;
    goto L_2B10B51;
L_2B10B51:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10B75:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10B83;
    goto L_2B10B79;
L_2B10B79:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10B88;
L_2B10B83:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10B88:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10BB2;
    goto L_2B10B8E;
L_2B10B8E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10BB2:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B10BBE;
    goto L_2B10BB6;
L_2B10BB6:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10BC3;
L_2B10BBE:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10BC3:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B10BE8;
    goto L_2B10BC9;
L_2B10BC9:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10BE0;
    goto L_2B10BCD;
L_2B10BCD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
L_2B10BE0:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2B10DFF;
L_2B10BE8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10C10;
    goto L_2B10BEC;
L_2B10BEC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10C10:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10C1E;
    goto L_2B10C14;
L_2B10C14:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10C23;
L_2B10C1E:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10C23:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10C4D;
    goto L_2B10C29;
L_2B10C29:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10C4D:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2B10C59;
    goto L_2B10C51;
L_2B10C51:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10C5E;
L_2B10C59:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10C5E:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B10D47;
    goto L_2B10C68;
L_2B10C68:
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B10C90;
    goto L_2B10C71;
L_2B10C71:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B10C90:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10C9E;
    goto L_2B10C94;
L_2B10C94:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10CA3;
L_2B10C9E:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10CA3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2B10CC8u; SPILL(); f_2B0E520(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10CF0;
    goto L_2B10CD1;
L_2B10CD1:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ebx));
L_2B10CF0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10CFF;
    goto L_2B10CF7;
L_2B10CF7:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10D04;
L_2B10CFF:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10D04:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10D32;
    goto L_2B10D0E;
L_2B10D0E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10D32:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B10D40;
    goto L_2B10D36;
L_2B10D36:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10D45;
L_2B10D40:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10D45:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_2B10D47:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10D6F;
    goto L_2B10D4B;
L_2B10D4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)((uint32_t)0x1u));
L_2B10D6F:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B10D7D;
    goto L_2B10D73;
L_2B10D73:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2B10D82;
L_2B10D7D:
    edx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10D82:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ebx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ebx + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2B10DCD;
    goto L_2B10DAF;
L_2B10DAF:
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | edx), &f)));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edi));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(edx));
L_2B10DCD:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B10DD8;
    goto L_2B10DD1;
L_2B10DD1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_2B10DDD;
L_2B10DD8:
    ecx = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B10DDD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B10DF4u; SPILL(); f_2B0E720(c); RELOAD();
L_2B10DF4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2B6954Cu)));
L_2B10DFF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2B10480;
    goto L_2B10E0D;
L_2B10E0D:
    ebx = (uint32_t)((uint32_t)0x1u);
L_2B10E12:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B10E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B10E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B113BC;
    goto L_2B10E45;
L_2B10E45:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B10E46:
    eax = (uint32_t)(TL32((uint32_t)(0x2B69558u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10E6B;
    goto L_2B10E4F;
L_2B10E4F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69550u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B10E6B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B10E83;
    goto L_2B10E75;
L_2B10E75:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2B10E88;
L_2B10E83:
    ecx = (uint32_t)((uint32_t)0x2B69550u);
L_2B10E88:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10EBE;
    goto L_2B10E90;
L_2B10E90:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)edx)));
L_2B10EBE:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B10ED3;
    goto L_2B10EC8;
L_2B10EC8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2B10ED8;
L_2B10ED3:
    ecx = (uint32_t)((uint32_t)0x2B69550u);
L_2B10ED8:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B113BB;
    goto L_2B10EE3;
L_2B10EE3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10F03;
    goto L_2B10EE7;
L_2B10EE7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69550u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B10F03:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B10F1B;
    goto L_2B10F0D;
L_2B10F0D:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2B10F20;
L_2B10F1B:
    ecx = (uint32_t)((uint32_t)0x2B69550u);
L_2B10F20:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10F47;
    goto L_2B10F2B;
L_2B10F2B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69550u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B10F47:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B10F5F;
    goto L_2B10F51;
L_2B10F51:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2B10F64;
L_2B10F5F:
    ecx = (uint32_t)((uint32_t)0x2B69550u);
L_2B10F64:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10F9A;
    goto L_2B10F6C;
L_2B10F6C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)edx)));
L_2B10F9A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B10FB2;
    goto L_2B10FA4;
L_2B10FA4:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_2B10FB7;
L_2B10FB2:
    edx = (uint32_t)((uint32_t)0x2B69550u);
L_2B10FB7:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B10FED;
    goto L_2B10FBF;
L_2B10FBF:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)ebx)));
L_2B10FED:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B11002;
    goto L_2B10FF7;
L_2B10FF7:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_2B11007;
L_2B11002:
    edx = (uint32_t)((uint32_t)0x2B69550u);
L_2B11007:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2B111D6;
    goto L_2B11010;
L_2B11010:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B11042;
    goto L_2B11014;
L_2B11014:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)edx)));
L_2B11042:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B11059;
    goto L_2B1104C;
L_2B1104C:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_2B1105E;
L_2B11059:
    edx = (uint32_t)((uint32_t)0x2B69550u);
L_2B1105E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B11097;
    goto L_2B11069;
L_2B11069:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)ebx)));
L_2B11097:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B110B2;
    goto L_2B110A1;
L_2B110A1:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ebx = (uint32_t)((uint32_t)(ebx + edx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2B110B7;
L_2B110B2:
    ebx = (uint32_t)((uint32_t)0x2B69550u);
L_2B110B7:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B110D9;
    goto L_2B110BE;
L_2B110BE:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(((uint16_t)edx));
    goto L_2B11294;
L_2B110D9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1110B;
    goto L_2B110DD;
L_2B110DD:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)edx)));
L_2B1110B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B11129;
    goto L_2B11118;
L_2B11118:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2B1112E;
L_2B11129:
    edx = (uint32_t)((uint32_t)0x2B69550u);
L_2B1112E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B11160;
    goto L_2B11136;
L_2B11136:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)eax)));
L_2B11160:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B11177;
    goto L_2B1116A;
L_2B1116A:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2B1117C;
L_2B11177:
    eax = (uint32_t)((uint32_t)0x2B69550u);
L_2B1117C:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B111A6;
    goto L_2B11182;
L_2B11182:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B11190u; SPILL(); f_2B0E920(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B11198u; SPILL(); f_2B0CE40(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B111A3u; SPILL(); f_2B0CE40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2B111A6:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2B111D1u; SPILL(); f_2B0EA20(c); RELOAD();
    goto L_2B113B1;
L_2B111D6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B11208;
    goto L_2B111DA;
L_2B111DA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)edx)));
L_2B11208:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1121F;
    goto L_2B11212;
L_2B11212:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_2B11224;
L_2B1121F:
    edx = (uint32_t)((uint32_t)0x2B69550u);
L_2B11224:
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B11259;
    goto L_2B1122B;
L_2B1122B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)ebx)));
L_2B11259:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B11273;
    goto L_2B11263;
L_2B11263:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    ebx = (uint32_t)((uint32_t)(ebx + edi*8));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2B11278;
L_2B11273:
    ebx = (uint32_t)((uint32_t)0x2B69550u);
L_2B11278:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B112BA;
    goto L_2B1127F;
L_2B1127F:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(edx);
L_2B11294:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2B113B1;
L_2B112BA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B112EC;
    goto L_2B112BE;
L_2B112BE:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)edx)));
L_2B112EC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1130A;
    goto L_2B112F9;
L_2B112F9:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2B1130F;
L_2B1130A:
    edx = (uint32_t)((uint32_t)0x2B69550u);
L_2B1130F:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B11341;
    goto L_2B11317;
L_2B11317:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B69558u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)eax)));
L_2B11341:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B11358;
    goto L_2B1134B;
L_2B1134B:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2B1135D;
L_2B11358:
    eax = (uint32_t)((uint32_t)0x2B69550u);
L_2B1135D:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B11386;
    goto L_2B11362;
L_2B11362:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B11370u; SPILL(); f_2B0EA20(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B11378u; SPILL(); f_2B0CE40(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B11383u; SPILL(); f_2B0CE40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2B11386:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2B113B1u; SPILL(); f_2B0E920(c); RELOAD();
L_2B113B1:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2B10E46;
    goto L_2B113BB;
L_2B113BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B113BC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edx + ecx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


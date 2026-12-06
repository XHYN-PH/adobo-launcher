#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2832668(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832668:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850110u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832674u; SPILL(); f_2830730(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2832697;
    goto L_283267C;
L_283267C:
    esp -= 4; M32(esp) = 0x2832681u; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2832689u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_283268F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_283274D;
L_2832697:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_28326A3;
    goto L_283269B;
L_283269B:
    (void)sub32(ebx, TL32((uint32_t)(0x285BB6Cu)), &f);
    if (f.cf) goto L_28326BD;
    goto L_28326A3;
L_28326A3:
    esp -= 4; M32(esp) = 0x28326A8u; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x28326B0u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_28326B6:
    esp -= 4; M32(esp) = 0x28326BBu; SPILL(); f_282B26E(c); RELOAD();
    goto L_283268F;
L_28326BD:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x285BB80u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_28326A3;
    goto L_28326DD;
L_28326DD:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x10u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (!f.zf) goto L_28326FF;
    goto L_28326EA;
L_28326EA:
    esp -= 4; M32(esp) = 0x28326EFu; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x28326F7u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_28326B6;
L_28326FF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832705u; SPILL(); f_283E145(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2832727;
    goto L_2832713;
L_2832713:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283271Fu; SPILL(); f_28320B1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_283273E;
L_2832727:
    esp -= 4; M32(esp) = 0x283272Cu; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2832737u; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_283273E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x283274Au; SPILL(); f_2832756(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_283274D:
    esp -= 4; M32(esp) = 0x2832752u; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2832753(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832753:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283275Cu; SPILL(); f_283E1E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2832756(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832756:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283275Cu; SPILL(); f_283E1E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283275E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283275E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430D8u)); esp -= 4; M32(esp) = 0x2832771u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283277Cu; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_283278C;
    goto L_2832784;
L_2832784:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_283299B;
L_283278C:
    edx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(0x285BB80u), (uint32_t)(eax));
    TS32((uint32_t)(0x285BB6Cu), (uint32_t)(esi));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_28327D7;
    goto L_28327A1;
L_28327A1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_28327A4:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x1Fu), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(eax + 0x21u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(0x285BB80u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x800u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_28327A4;
    goto L_28327D7;
L_28327D7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE6u)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_28328F1;
    goto L_28327E3;
L_28327E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_28328F1;
    goto L_28327EE;
L_28327EE:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_2832806;
    goto L_2832804;
L_2832804:
    ebx = (uint32_t)(esi);
L_2832806:
    (void)sub32(TL32((uint32_t)(0x285BB6Cu)), ebx, &f);
    if ((f.sf == f.of)) goto L_2832879;
    goto L_283280E;
L_283280E:
    edi = (uint32_t)((uint32_t)0x285BB84u);
L_2832813:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283281Cu; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2832873;
    goto L_2832822;
L_2832822:
    TS32((uint32_t)(0x285BB6Cu), (uint32_t)(add32(TL32((uint32_t)(0x285BB6Cu)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2832866;
    goto L_2832835;
L_2832835:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_2832838:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x3u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(eax + 0x1Fu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x1Fu)) & (uint8_t)0x80u), &f)));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x33u)) & (uint32_t)0x0u), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS16((uint32_t)(eax + 0x20u), (uint16_t)((uint16_t)0xA0Au));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_2832838;
    goto L_2832866;
L_2832866:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x285BB6Cu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2832813;
    goto L_2832871;
L_2832871:
    goto L_2832879;
L_2832873:
    ebx = (uint32_t)(TL32((uint32_t)(0x285BB6Cu)));
L_2832879:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_28328F1;
    goto L_283287F;
L_283287F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28328E5;
    goto L_2832889;
L_2832889:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_28328E5;
    goto L_283288E;
L_283288E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_28328E5;
    goto L_2832898;
L_2832898:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_28328A8;
    goto L_283289D;
L_283289D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430DCu)); esp -= 4; M32(esp) = 0x28328A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28328E5;
    goto L_28328A8;
L_28328A8:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x285BB80u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843160u)); esp -= 4; M32(esp) = 0x28328DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283299E;
    goto L_28328E2;
L_28328E2:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_28328E5:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_283287F;
    goto L_28328F1;
L_28328F1:
    ebx = (uint32_t)(logic32(0, &f));
L_28328F3:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x285BB80u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2832910;
    goto L_2832905;
L_2832905:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2832910;
    goto L_283290A;
L_283290A:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x80u), &f)));
    goto L_2832981;
L_2832910:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x81u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_283291D;
    goto L_2832918;
L_2832918:
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2832927;
L_283291D:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
L_2832927:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843174u)); esp -= 4; M32(esp) = 0x283292Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2832977;
    goto L_2832935;
L_2832935:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2832977;
    goto L_2832939;
L_2832939:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430DCu)); esp -= 4; M32(esp) = 0x2832940u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2832977;
    goto L_2832944;
L_2832944:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2832956;
    goto L_2832950;
L_2832950:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    goto L_283295F;
L_2832956:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_283295F;
    goto L_283295B;
L_283295B:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x8u), &f)));
L_283295F:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843160u)); esp -= 4; M32(esp) = 0x283296Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283299E;
    goto L_2832972;
L_2832972:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    goto L_2832981;
L_2832977:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_2832981:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_28328F3;
    goto L_283298B;
L_283298B:
    { uint32_t v_ = TL32((uint32_t)(0x285BB6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430E0u)); esp -= 4; M32(esp) = 0x2832997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_2832999:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_283299B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_283299E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2832999;
}

void f_28329A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28329A3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x285BB80u);
L_28329AC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28329E8;
    goto L_28329B2;
L_28329B2:
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_28329DD;
    goto L_28329BC;
L_28329BC:
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
L_28329BF:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_28329CC;
    goto L_28329C5;
L_28329C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x284315Cu)); esp -= 4; M32(esp) = 0x28329CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28329CC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x800u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_28329BF;
    goto L_28329DD;
L_28329DD:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28329E4u; SPILL(); f_280A8D0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28329E8:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x285BC80u, &f);
    if ((f.sf != f.of)) goto L_28329AC;
    goto L_28329F3;
L_28329F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28329F6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28329F6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832A05u; SPILL(); f_283E0DC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2832A1B;
    goto L_2832A0B;
L_2832A0B:
    esp -= 4; M32(esp) = 0x2832A10u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2832A68;
L_2832A1B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430D4u)); esp -= 4; M32(esp) = 0x2832A2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2832A3A;
    goto L_2832A32;
L_2832A32:
    { uint32_t t_ = TL32((uint32_t)(0x284320Cu)); esp -= 4; M32(esp) = 0x2832A38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2832A3C;
L_2832A3A:
    eax = (uint32_t)(logic32(0, &f));
L_2832A3C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2832A4C;
    goto L_2832A40;
L_2832A40:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832A46u; SPILL(); f_282ED83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2832A67;
L_2832A4C:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x285BB80u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(edi);
L_2832A67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2832A68:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2832A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832A70:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2832B00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(esp);
L_2832AA2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(ecx))), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2832AF2;
    goto L_2832AB7;
L_2832AB7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2832AC4;
    goto L_2832AC0;
L_2832AC0:
    (void)sub32(esi, edx, &f);
    if ((f.cf || f.zf)) goto L_2832AF2;
    goto L_2832AC4;
L_2832AC4:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(ebx + esi*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2832AA2;
    goto L_2832AD6;
L_2832AD6:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x2832AE3u; SPILL(); f_283E635(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x2832AF0u; SPILL(); f_283E654(c); RELOAD();
    goto L_2832AA2;
L_2832AF2:
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2832B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832B00:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2832B45;
    goto L_2832B12;
L_2832B12:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x2832B20u; SPILL(); f_2829FB5(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832B32u; SPILL(); f_2832A70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_2832B45:
    esp += 4; SPILL(); return;
}

void f_2832B46(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832B46:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832B5Bu; SPILL(); f_2832A70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2832B62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832B62:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2832B74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2832B79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832B79:
    ebp = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832B86u; SPILL(); f_283E635(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { jt_ = esi; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2832B79u: goto L_2832B79; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2832B92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832B92:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2832BA6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832BA6u; SPILL(); f_2842178(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2832BA6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832BA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2832BAB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832BAB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832BBBu; SPILL(); f_2832A70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2832BC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832BC2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2832BD3;
    goto L_2832BCD;
L_2832BCD:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2832BED;
    goto L_2832BD3;
L_2832BD3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2832BDCu; SPILL(); f_283E657(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2832BED;
    goto L_2832BE8;
L_2832BE8:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2832BED:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2832BF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832BF1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_2832C12;
    goto L_2832C05;
L_2832C05:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2832C12;
    goto L_2832C0B;
L_2832C0B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_2832C55;
L_2832C12:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2832C50;
    goto L_2832C1B;
L_2832C1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2832C2Cu; SPILL(); f_2832BC2(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2832C45;
    goto L_2832C36;
L_2832C36:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_2832C4B;
    goto L_2832C3B;
L_2832C3B:
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2832C44u; SPILL(); f_2832BC2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2832C45:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2832C1B;
    goto L_2832C4B;
L_2832C4B:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2832C55;
    goto L_2832C50;
L_2832C50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2832C55:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2832C58(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2832C58:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x478u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2832CBFu; SPILL(); f_282B9C8(c); RELOAD();
    esp -= 4; M32(esp) = 0x2832CC4u; SPILL(); f_282ED5D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBDCu)), ebx, &f);
    if (!f.zf) goto L_2832CFC;
    goto L_2832CD2;
L_2832CD2:
    esp -= 4; M32(esp) = 0x2832CD7u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2832CE2u; SPILL(); f_282B26E(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), ((uint8_t)ebx), &f);
L_2832CE8:
    if (f.zf) goto L_2832CF4;
    goto L_2832CEA;
L_2832CEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2832CF4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28337F0;
L_2832CFC:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2832CD2;
    goto L_2832D00;
L_2832D00:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_28337D7;
    goto L_2832D26;
L_2832D26:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_28337D7;
    goto L_2832D3E;
L_2832D3E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2832D56;
    goto L_2832D47;
L_2832D47:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x28497E8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2832D58;
L_2832D56:
    eax = (uint32_t)(logic32(0, &f));
L_2832D58:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2849808u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2833794;
    goto L_2832D74;
L_2832D74:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2833800u)); goto L_dispatch; }
L_2832D7B:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(eax);
    goto L_2833794;
L_2832DAD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2832DFF;
    goto L_2832DB5;
L_2832DB5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2832DF0;
    goto L_2832DBA;
L_2832DBA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2832DE4;
    goto L_2832DBF;
L_2832DBF:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2832DD8;
    goto L_2832DC3;
L_2832DC3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2833794;
    goto L_2832DCC;
L_2832DCC:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f));
    goto L_2833794;
L_2832DD8:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    goto L_2833794;
L_2832DE4:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f));
    goto L_2833794;
L_2832DF0:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f));
    goto L_2833794;
L_2832DFF:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f));
    goto L_2833794;
L_2832E0A:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2832E3C;
    goto L_2832E10;
L_2832E10:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2833794;
    goto L_2832E2A;
L_2832E2A:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFBD0u)), &f));
    goto L_2833794;
L_2832E3C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    goto L_2833794;
L_2832E57:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f));
    goto L_2833794;
L_2832E63:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2832E8F;
    goto L_2832E69;
L_2832E69:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2833794;
    goto L_2832E83;
L_2832E83:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2833794;
L_2832E8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    goto L_2833794;
L_2832EAA:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2832F09;
    goto L_2832EB2;
L_2832EB2:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2832EFD;
    goto L_2832EB7;
L_2832EB7:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2832ED4;
    goto L_2832EBC;
L_2832EBC:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2833794;
    goto L_2832EC5;
L_2832EC5:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f));
    goto L_2833794;
L_2832ED4:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2832EF1;
    goto L_2832EDA;
L_2832EDA:
    esi = (uint32_t)(add32(esi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2833794;
L_2832EF1:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f));
    goto L_2833794;
L_2832EFD:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_2833794;
L_2832F09:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2832F30;
    goto L_2832F11;
L_2832F11:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2832F30;
    goto L_2832F18;
L_2832F18:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2833794;
L_2832F30:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2832F54;
    goto L_2832F35;
L_2832F35:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2832F54;
    goto L_2832F3C;
L_2832F3C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2833794;
L_2832F54:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2833794;
    goto L_2832F5D;
L_2832F5D:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2833794;
    goto L_2832F66;
L_2832F66:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2833794;
    goto L_2832F6F;
L_2832F6F:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2833794;
    goto L_2832F78;
L_2832F78:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2833794;
    goto L_2832F81;
L_2832F81:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2833794;
    goto L_2832F8A;
L_2832F8A:
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f));
L_2832F91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2832FADu; SPILL(); f_2832BC2(c); RELOAD();
    goto L_2833793;
L_2832FB2:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_28331ED;
    goto L_2832FBE;
L_2832FBE:
    if (f.zf) goto L_2833284;
    goto L_2832FC4;
L_2832FC4:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_28330E8;
    goto L_2832FCD;
L_2832FCD:
    if (f.zf) goto L_283304D;
    goto L_2832FCF;
L_2832FCF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2832FE4;
    goto L_2832FD4;
L_2832FD4:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2833031;
    goto L_2832FD8;
L_2832FD8:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2832FE4;
    goto L_2832FDC;
L_2832FDC:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_28335C3;
    goto L_2832FE4;
L_2832FE4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
L_2832FF7:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_28332B4;
    goto L_2833022;
L_2833022:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x6u);
    goto L_283331D;
L_2833031:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2833109;
    goto L_2833041;
L_2833041:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_2833109;
L_283304D:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2833060;
    goto L_2833059;
L_2833059:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
L_2833060:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2833070;
    goto L_283306B;
L_283306B:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2833070:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(edi);
    if (f.zf) goto L_2833586;
    goto L_283308F;
L_283308F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_283309E;
    goto L_2833093;
L_2833093:
    eax = (uint32_t)(TL32((uint32_t)(0x28553D0u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_283309E:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_28335C3;
    goto L_28330B3;
L_28330B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28335C3;
    goto L_28330BD;
L_28330BD:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28330CDu; SPILL(); f_282BA4F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28330D4;
    goto L_28330D3;
L_28330D3:
    esi = (uint32_t)(inc32(esi, &f));
L_28330D4:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_28330B3;
    goto L_28330E3;
L_28330E3:
    goto L_28335C3;
L_28330E8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_28333E6;
    goto L_28330F1;
L_28330F1:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_283318D;
    goto L_28330F9;
L_28330F9:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2832FF7;
    goto L_2833101;
L_2833101:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_28335C3;
    goto L_2833109;
L_2833109:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = (uint32_t)(eax);
    if (f.zf) goto L_283316F;
    goto L_283312D;
L_283312D:
    M8((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    M8((uint32_t)(ebp + 0xFFFFFBC9u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833160u; SPILL(); f_283CC2A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2833176;
    goto L_2833167;
L_2833167:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(esi);
    goto L_2833176;
L_283316F:
    M16((uint32_t)(ebp + 0xFFFFFBFCu)) = (uint16_t)(((uint16_t)eax));
L_2833176:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    goto L_28335C3;
L_283318D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28331D6;
    goto L_283319C;
L_283319C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_28331D6;
    goto L_28331A3;
L_28331A3:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_28331CA;
    goto L_28331B8;
L_28331B8:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_28335BB;
L_28331CA:
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f));
    goto L_28335BD;
L_28331D6:
    eax = (uint32_t)(TL32((uint32_t)(0x28553D0u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_28331E2:
    esp -= 4; M32(esp) = 0x28331E7u; SPILL(); f_282EC90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_28335BD;
L_28331ED:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_28333EE;
    goto L_28331F6;
L_28331F6:
    if (f.zf) goto L_28333DC;
    goto L_28331FC;
L_28331FC:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_28335C3;
    goto L_2833205;
L_2833205:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2832FF7;
    goto L_283320E;
L_283320E:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2833284;
    goto L_2833213;
L_2833213:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2833240;
    goto L_2833218;
L_2833218:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_28335C3;
    goto L_2833221;
L_2833221:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_2833295;
    goto L_2833234;
L_2833234:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f));
    goto L_2833295;
L_2833240:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2833250u; SPILL(); f_283DDB1(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28337BB;
    goto L_2833258;
L_2833258:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_283326D;
    goto L_2833261;
L_2833261:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2833275;
L_283326D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2833275:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2833778;
L_2833284:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
L_283328B:
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0xAu);
L_2833295:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_283344E;
    goto L_28332A7;
L_28332A7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2833487;
L_28332B4:
    if (!f.zf) goto L_28332CC;
    goto L_28332B6;
L_28332B6:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_283331D;
    goto L_28332C0;
L_28332C0:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_283331D;
L_28332CC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_28332DA;
    goto L_28332D4;
L_28332D4:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_28332DA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283331D;
    goto L_28332E6;
L_28332E6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28332F8u; SPILL(); f_280A920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833313;
    goto L_2833303;
L_2833303:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_283331D;
L_2833313:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0xA3u);
L_283331D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2843154u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x285511Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283336Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2833370u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_283339E;
    goto L_2833381;
L_2833381:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283339E;
    goto L_283338A;
L_283338A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2855128u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283339Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x283339Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283339E:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_28333C0;
    goto L_28333A8;
L_28333A8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_28333C0;
    goto L_28333AC;
L_28333AC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2855124u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x28333BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28333BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28333C0:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_28333D6;
    goto L_28333C5;
L_28333C5:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
L_28333D6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_28331E2;
L_28333DC:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x8u);
L_28333E6:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(edx);
    goto L_2833412;
L_28333EE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2833060;
    goto L_28333F7;
L_28333F7:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_283328B;
    goto L_28333FF;
L_28333FF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_28335C3;
    goto L_2833408;
L_2833408:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)((uint32_t)0x27u);
L_2833412:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_2833295;
    goto L_2833429;
L_2833429:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    M16((uint32_t)(ebp + 0xFFFFFBCEu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    goto L_2833295;
L_283344E:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_28332A7;
    goto L_283345A;
L_283345A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_283347A;
    goto L_2833462;
L_2833462:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2833473;
    goto L_283346D;
L_283346D:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2833477;
L_2833473:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2833477:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_283348D;
L_283347A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2833485;
    goto L_2833482;
L_2833482:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2833487;
L_2833485:
    edx = (uint32_t)(logic32(0, &f));
L_2833487:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
L_283348D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_28334AD;
    goto L_2833492;
L_2833492:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_28334AD;
    goto L_2833496;
L_2833496:
    if ((f.sf != f.of)) goto L_283349C;
    goto L_2833498;
L_2833498:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_28334AD;
    goto L_283349C;
L_283349C:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
L_28334AD:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_28334BF;
    goto L_28334BD;
L_28334BD:
    edi = (uint32_t)(logic32(0, &f));
L_28334BF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_28334D4;
    goto L_28334C8;
L_28334C8:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_28334EE;
L_28334D4:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_28334EE;
    goto L_28334E8;
L_28334E8:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_28334EE:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_28334FA;
    goto L_28334F4;
L_28334F4:
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f));
L_28334FA:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2833500:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2833516;
    goto L_2833510;
L_2833510:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2833543;
    goto L_2833516;
L_2833516:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833526u; SPILL(); f_283DF40(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283353E;
    goto L_2833538;
L_2833538:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_283353E:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2833500;
L_2833543:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(esi);
    if (f.zf) goto L_28335C3;
    goto L_2833564;
L_2833564:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283356F;
    goto L_2833568;
L_2833568:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_28335C3;
    goto L_283356F;
L_283356F:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_28335C3;
L_2833586:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2833595;
    goto L_283358A;
L_283358A:
    eax = (uint32_t)(TL32((uint32_t)(0x28553D4u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_2833595:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_28335B1;
L_28335A7:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_28335B5;
    goto L_28335AE;
L_28335AE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_28335B1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_28335A7;
    goto L_28335B5;
L_28335B5:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_28335BB:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_28335BD:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
L_28335C3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2833778;
    goto L_28335D0;
L_28335D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2833605;
    goto L_28335DA;
L_28335DA:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_28335E5;
    goto L_28335E1;
L_28335E1:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_28335F3;
L_28335E5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_28335ED;
    goto L_28335E9;
L_28335E9:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_28335F3;
L_28335ED:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2833605;
    goto L_28335F1;
L_28335F1:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_28335F3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)((uint32_t)0x1u);
L_2833605:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2833645;
    goto L_2833621;
L_2833621:
    goto L_2833641;
L_2833623:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2833637u; SPILL(); f_2832BC2(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2833645;
    goto L_2833641;
L_2833641:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2833623;
    goto L_2833645;
L_2833645:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2833669u; SPILL(); f_2832BF1(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_28336A3;
    goto L_2833674;
L_2833674:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_28336A3;
    goto L_283367D;
L_283367D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_283369F;
L_2833685:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2833695u; SPILL(); f_2832BC2(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_28336A3;
    goto L_283369F;
L_283369F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2833685;
    goto L_28336A3;
L_28336A3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2833717;
    goto L_28336AC;
L_28336AC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2833717;
    goto L_28336B6;
L_28336B6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_28336BC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x28336DDu; SPILL(); f_283CC2A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_283370E;
    goto L_28336EA;
L_28336EA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2833701u; SPILL(); f_2832BC2(c); RELOAD();
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_28336BC;
    goto L_283370C;
L_283370C:
    goto L_283373C;
L_283370E:
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_283373C;
L_2833717:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x283373Au; SPILL(); f_2832BF1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283373C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2833778;
    goto L_2833745;
L_2833745:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2833778;
    goto L_283374E;
L_283374E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2833774;
L_2833756:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x283376Au; SPILL(); f_2832BC2(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2833778;
    goto L_2833774;
L_2833774:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2833756;
    goto L_2833778;
L_2833778:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2833794;
    goto L_2833781;
L_2833781:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283378Cu; SPILL(); f_280A8D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f));
L_2833793:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2833794:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_28337D7;
    goto L_28337A8;
L_28337A8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2832D26;
L_28337BB:
    esp -= 4; M32(esp) = 0x28337C0u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x28337CBu; SPILL(); f_282B26E(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2832CE8;
L_28337D7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_28337EA;
    goto L_28337E0;
L_28337E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_28337EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_28337F0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x28337FDu; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2832C58u: goto L_2832C58; case 0x2832CD2u: goto L_2832CD2; case 0x2832CE8u: goto L_2832CE8; case 0x2832CEAu: goto L_2832CEA; case 0x2832CF4u: goto L_2832CF4; case 0x2832CFCu: goto L_2832CFC; case 0x2832D00u: goto L_2832D00; case 0x2832D26u: goto L_2832D26; case 0x2832D3Eu: goto L_2832D3E; case 0x2832D47u: goto L_2832D47; case 0x2832D56u: goto L_2832D56; case 0x2832D58u: goto L_2832D58; case 0x2832D74u: goto L_2832D74; case 0x2832D7Bu: goto L_2832D7B; case 0x2832DADu: goto L_2832DAD; case 0x2832DB5u: goto L_2832DB5; case 0x2832DBAu: goto L_2832DBA; case 0x2832DBFu: goto L_2832DBF; case 0x2832DC3u: goto L_2832DC3; case 0x2832DCCu: goto L_2832DCC; case 0x2832DD8u: goto L_2832DD8; case 0x2832DE4u: goto L_2832DE4; case 0x2832DF0u: goto L_2832DF0; case 0x2832DFFu: goto L_2832DFF; case 0x2832E0Au: goto L_2832E0A; case 0x2832E10u: goto L_2832E10; case 0x2832E2Au: goto L_2832E2A; case 0x2832E3Cu: goto L_2832E3C; case 0x2832E57u: goto L_2832E57; case 0x2832E63u: goto L_2832E63; case 0x2832E69u: goto L_2832E69; case 0x2832E83u: goto L_2832E83; case 0x2832E8Fu: goto L_2832E8F; case 0x2832EAAu: goto L_2832EAA; case 0x2832EB2u: goto L_2832EB2; case 0x2832EB7u: goto L_2832EB7; case 0x2832EBCu: goto L_2832EBC; case 0x2832EC5u: goto L_2832EC5; case 0x2832ED4u: goto L_2832ED4; case 0x2832EDAu: goto L_2832EDA; case 0x2832EF1u: goto L_2832EF1; case 0x2832EFDu: goto L_2832EFD; case 0x2832F09u: goto L_2832F09; case 0x2832F11u: goto L_2832F11; case 0x2832F18u: goto L_2832F18; case 0x2832F30u: goto L_2832F30; case 0x2832F35u: goto L_2832F35; case 0x2832F3Cu: goto L_2832F3C; case 0x2832F54u: goto L_2832F54; case 0x2832F5Du: goto L_2832F5D; case 0x2832F66u: goto L_2832F66; case 0x2832F6Fu: goto L_2832F6F; case 0x2832F78u: goto L_2832F78; case 0x2832F81u: goto L_2832F81; case 0x2832F8Au: goto L_2832F8A; case 0x2832F91u: goto L_2832F91; case 0x2832FB2u: goto L_2832FB2; case 0x2832FBEu: goto L_2832FBE; case 0x2832FC4u: goto L_2832FC4; case 0x2832FCDu: goto L_2832FCD; case 0x2832FCFu: goto L_2832FCF; case 0x2832FD4u: goto L_2832FD4; case 0x2832FD8u: goto L_2832FD8; case 0x2832FDCu: goto L_2832FDC; case 0x2832FE4u: goto L_2832FE4; case 0x2832FF7u: goto L_2832FF7; case 0x2833022u: goto L_2833022; case 0x2833031u: goto L_2833031; case 0x2833041u: goto L_2833041; case 0x283304Du: goto L_283304D; case 0x2833059u: goto L_2833059; case 0x2833060u: goto L_2833060; case 0x283306Bu: goto L_283306B; case 0x2833070u: goto L_2833070; case 0x283308Fu: goto L_283308F; case 0x2833093u: goto L_2833093; case 0x283309Eu: goto L_283309E; case 0x28330B3u: goto L_28330B3; case 0x28330BDu: goto L_28330BD; case 0x28330D3u: goto L_28330D3; case 0x28330D4u: goto L_28330D4; case 0x28330E3u: goto L_28330E3; case 0x28330E8u: goto L_28330E8; case 0x28330F1u: goto L_28330F1; case 0x28330F9u: goto L_28330F9; case 0x2833101u: goto L_2833101; case 0x2833109u: goto L_2833109; case 0x283312Du: goto L_283312D; case 0x2833167u: goto L_2833167; case 0x283316Fu: goto L_283316F; case 0x2833176u: goto L_2833176; case 0x283318Du: goto L_283318D; case 0x283319Cu: goto L_283319C; case 0x28331A3u: goto L_28331A3; case 0x28331B8u: goto L_28331B8; case 0x28331CAu: goto L_28331CA; case 0x28331D6u: goto L_28331D6; case 0x28331E2u: goto L_28331E2; case 0x28331EDu: goto L_28331ED; case 0x28331F6u: goto L_28331F6; case 0x28331FCu: goto L_28331FC; case 0x2833205u: goto L_2833205; case 0x283320Eu: goto L_283320E; case 0x2833213u: goto L_2833213; case 0x2833218u: goto L_2833218; case 0x2833221u: goto L_2833221; case 0x2833234u: goto L_2833234; case 0x2833240u: goto L_2833240; case 0x2833258u: goto L_2833258; case 0x2833261u: goto L_2833261; case 0x283326Du: goto L_283326D; case 0x2833275u: goto L_2833275; case 0x2833284u: goto L_2833284; case 0x283328Bu: goto L_283328B; case 0x2833295u: goto L_2833295; case 0x28332A7u: goto L_28332A7; case 0x28332B4u: goto L_28332B4; case 0x28332B6u: goto L_28332B6; case 0x28332C0u: goto L_28332C0; case 0x28332CCu: goto L_28332CC; case 0x28332D4u: goto L_28332D4; case 0x28332DAu: goto L_28332DA; case 0x28332E6u: goto L_28332E6; case 0x2833303u: goto L_2833303; case 0x2833313u: goto L_2833313; case 0x283331Du: goto L_283331D; case 0x2833381u: goto L_2833381; case 0x283338Au: goto L_283338A; case 0x283339Eu: goto L_283339E; case 0x28333A8u: goto L_28333A8; case 0x28333ACu: goto L_28333AC; case 0x28333C0u: goto L_28333C0; case 0x28333C5u: goto L_28333C5; case 0x28333D6u: goto L_28333D6; case 0x28333DCu: goto L_28333DC; case 0x28333E6u: goto L_28333E6; case 0x28333EEu: goto L_28333EE; case 0x28333F7u: goto L_28333F7; case 0x28333FFu: goto L_28333FF; case 0x2833408u: goto L_2833408; case 0x2833412u: goto L_2833412; case 0x2833429u: goto L_2833429; case 0x283344Eu: goto L_283344E; case 0x283345Au: goto L_283345A; case 0x2833462u: goto L_2833462; case 0x283346Du: goto L_283346D; case 0x2833473u: goto L_2833473; case 0x2833477u: goto L_2833477; case 0x283347Au: goto L_283347A; case 0x2833482u: goto L_2833482; case 0x2833485u: goto L_2833485; case 0x2833487u: goto L_2833487; case 0x283348Du: goto L_283348D; case 0x2833492u: goto L_2833492; case 0x2833496u: goto L_2833496; case 0x2833498u: goto L_2833498; case 0x283349Cu: goto L_283349C; case 0x28334ADu: goto L_28334AD; case 0x28334BDu: goto L_28334BD; case 0x28334BFu: goto L_28334BF; case 0x28334C8u: goto L_28334C8; case 0x28334D4u: goto L_28334D4; case 0x28334E8u: goto L_28334E8; case 0x28334EEu: goto L_28334EE; case 0x28334F4u: goto L_28334F4; case 0x28334FAu: goto L_28334FA; case 0x2833500u: goto L_2833500; case 0x2833510u: goto L_2833510; case 0x2833516u: goto L_2833516; case 0x2833538u: goto L_2833538; case 0x283353Eu: goto L_283353E; case 0x2833543u: goto L_2833543; case 0x2833564u: goto L_2833564; case 0x2833568u: goto L_2833568; case 0x283356Fu: goto L_283356F; case 0x2833586u: goto L_2833586; case 0x283358Au: goto L_283358A; case 0x2833595u: goto L_2833595; case 0x28335A7u: goto L_28335A7; case 0x28335AEu: goto L_28335AE; case 0x28335B1u: goto L_28335B1; case 0x28335B5u: goto L_28335B5; case 0x28335BBu: goto L_28335BB; case 0x28335BDu: goto L_28335BD; case 0x28335C3u: goto L_28335C3; case 0x28335D0u: goto L_28335D0; case 0x28335DAu: goto L_28335DA; case 0x28335E1u: goto L_28335E1; case 0x28335E5u: goto L_28335E5; case 0x28335E9u: goto L_28335E9; case 0x28335EDu: goto L_28335ED; case 0x28335F1u: goto L_28335F1; case 0x28335F3u: goto L_28335F3; case 0x2833605u: goto L_2833605; case 0x2833621u: goto L_2833621; case 0x2833623u: goto L_2833623; case 0x2833641u: goto L_2833641; case 0x2833645u: goto L_2833645; case 0x2833674u: goto L_2833674; case 0x283367Du: goto L_283367D; case 0x2833685u: goto L_2833685; case 0x283369Fu: goto L_283369F; case 0x28336A3u: goto L_28336A3; case 0x28336ACu: goto L_28336AC; case 0x28336B6u: goto L_28336B6; case 0x28336BCu: goto L_28336BC; case 0x28336EAu: goto L_28336EA; case 0x283370Cu: goto L_283370C; case 0x283370Eu: goto L_283370E; case 0x2833717u: goto L_2833717; case 0x283373Cu: goto L_283373C; case 0x2833745u: goto L_2833745; case 0x283374Eu: goto L_283374E; case 0x2833756u: goto L_2833756; case 0x2833774u: goto L_2833774; case 0x2833778u: goto L_2833778; case 0x2833781u: goto L_2833781; case 0x2833793u: goto L_2833793; case 0x2833794u: goto L_2833794; case 0x28337A8u: goto L_28337A8; case 0x28337BBu: goto L_28337BB; case 0x28337D7u: goto L_28337D7; case 0x28337E0u: goto L_28337E0; case 0x28337EAu: goto L_28337EA; case 0x28337F0u: goto L_28337F0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_28338DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28338DA:
    TS32((uint32_t)(0x285BB68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x285BB68u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_28338E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28338E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_28339C7;
    goto L_28338F8;
L_28338F8:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_28339C7;
    goto L_2833900;
L_2833900:
    esi = (uint32_t)(TL32((uint32_t)(0x28431E0u)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2833965;
    goto L_283390B;
L_283390B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2833911u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2833928;
    goto L_2833915;
L_2833915:
    { uint32_t t_ = TL32((uint32_t)(0x284320Cu)); esp -= 4; M32(esp) = 0x283391Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833921u; SPILL(); f_282ED83(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_28339D3;
L_2833928:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2833931;
    goto L_283392F;
L_283392F:
    edi = (uint32_t)(eax);
L_2833931:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_2833948;
    goto L_2833936;
L_2833936:
    esp -= 4; M32(esp) = 0x283393Bu; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_2833941:
    eax = (uint32_t)(logic32(0, &f));
    goto L_28339D4;
L_2833948:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833950u; SPILL(); f_280A8F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2833981;
    goto L_2833958;
L_2833958:
    esp -= 4; M32(esp) = 0x283395Du; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_2833941;
L_2833965:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_283397E;
    goto L_283396C;
L_283396C:
    esp -= 4; M32(esp) = 0x2833971u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x283397Cu; SPILL(); f_282B26E(c); RELOAD();
    goto L_2833941;
L_283397E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2833981:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283398Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_28339AA;
    goto L_2833990;
L_2833990:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283399D;
    goto L_2833996;
L_2833996:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283399Cu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283399D:
    esp -= 4; M32(esp) = 0x28339A2u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_2833941;
L_28339AA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28339C3;
    goto L_28339AE;
L_28339AE:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2833915;
    goto L_28339B7;
L_28339B7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28339BDu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2833915;
L_28339C3:
    eax = (uint32_t)(ebx);
    goto L_28339D4;
L_28339C7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28339D2u; SPILL(); f_282A209(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28339D3:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28339D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_28339D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28339D9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x3Au, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_28339F2;
    goto L_28339EF;
L_28339EF:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
L_28339F2:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_28339FE;
    goto L_28339F9;
L_28339F9:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_2833A04;
    goto L_28339FE;
L_28339FE:
    (void)sub8(TL8((uint32_t)(ecx + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2833A11;
    goto L_2833A04;
L_2833A04:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_2833A11;
    goto L_2833A08;
L_2833A08:
    edi = (uint32_t)((uint32_t)0x8000u);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2833A16;
    goto L_2833A11;
L_2833A11:
    edi = (uint32_t)((uint32_t)0x4040u);
L_2833A16:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x7u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100u), &f));
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    esp -= 4; M32(esp) = 0x2833A2Fu; SPILL(); f_283D3BB(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2833A7E;
    goto L_2833A37;
L_2833A37:
    { uint32_t v_ = 0x28497D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833A42u; SPILL(); f_283E9D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833A7B;
    goto L_2833A48;
L_2833A48:
    { uint32_t v_ = 0x28497E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833A53u; SPILL(); f_283E9D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833A7B;
    goto L_2833A59;
L_2833A59:
    { uint32_t v_ = 0x28497E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833A64u; SPILL(); f_283E9D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833A7B;
    goto L_2833A6A;
L_2833A6A:
    { uint32_t v_ = 0x28497D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833A75u; SPILL(); f_283E9D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2833A7E;
    goto L_2833A7B;
L_2833A7B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x40u), &f));
L_2833A7E:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x38u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2833A96(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2833A96:
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850130u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833AA2u; SPILL(); f_283CF20(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(edi));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2833ADA;
    goto L_2833ABB;
L_2833ABB:
    esp -= 4; M32(esp) = 0x2833AC0u; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2833AC7u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_2833ACD:
    esp -= 4; M32(esp) = 0x2833AD2u; SPILL(); f_282B26E(c); RELOAD();
L_2833AD2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2833B76;
L_2833ADA:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833AE3u; SPILL(); f_282AC30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2833AFF;
    goto L_2833AEB;
L_2833AEB:
    esp -= 4; M32(esp) = 0x2833AF0u; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2833AF7u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_2833AD2;
L_2833AFF:
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_2833B0B;
    goto L_2833B03;
L_2833B03:
    (void)sub32(edi, TL32((uint32_t)(0x285BB6Cu)), &f);
    if (f.cf) goto L_2833B1F;
    goto L_2833B0B;
L_2833B0B:
    esp -= 4; M32(esp) = 0x2833B10u; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2833B17u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_2833ACD;
L_2833B1F:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x285BB80u));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + edi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2833B0B;
    goto L_2833B40;
L_2833B40:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833B48u; SPILL(); f_283E145(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2833B7C;
    goto L_2833B58;
L_2833B58:
    esp -= 4; M32(esp) = 0x2833B5Du; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2833B63:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2833B67:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2833B73u; SPILL(); f_2833DDE(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
L_2833B76:
    esp -= 4; M32(esp) = 0x2833B7Bu; SPILL(); f_283CF68(c); RELOAD();
    esp += 4; SPILL(); return;
L_2833B7C:
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430DCu)); esp -= 4; M32(esp) = 0x2833B85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFF7FFFu), &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2833C26;
    goto L_2833B93;
L_2833B93:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_2833BB5;
    goto L_2833B98;
L_2833B98:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_2833BB0;
    goto L_2833B9D;
L_2833B9D:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2833B58;
    goto L_2833BA1;
L_2833BA1:
    { uint32_t t_ = TL32((uint32_t)(0x284320Cu)); esp -= 4; M32(esp) = 0x2833BA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833BADu; SPILL(); f_282ED83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2833B63;
L_2833BB0:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2833BBC;
    goto L_2833BB5;
L_2833BB5:
    ecx = (uint32_t)((uint32_t)0x2000u);
    goto L_2833BC1;
L_2833BBC:
    ecx = (uint32_t)((uint32_t)0x1000u);
L_2833BC1:
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2833C01;
    goto L_2833BF9;
L_2833BF9:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    goto L_2833B67;
L_2833C01:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430C8u)); esp -= 4; M32(esp) = 0x2833C17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFF98u))), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    goto L_2833B67;
L_2833C26:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430CCu)); esp -= 4; M32(esp) = 0x2833C4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833BA1;
    goto L_2833C57;
L_2833C57:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFA0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2833C68;
    goto L_2833C61;
L_2833C61:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x124u), &f));
    goto L_2833C6D;
L_2833C68:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1B6u), &f));
L_2833C6D:
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), ebx, &f);
    if (!f.zf) goto L_2833C83;
    goto L_2833C76;
L_2833C76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB8u)), ebx, &f);
    if (!f.zf) goto L_2833C83;
    goto L_2833C7B;
L_2833C7B:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    goto L_2833CDD;
L_2833C83:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431BCu)); esp -= 4; M32(esp) = 0x2833C91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833B63;
    goto L_2833C99;
L_2833C99:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431C0u)); esp -= 4; M32(esp) = 0x2833CA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833B63;
    goto L_2833CAF;
L_2833CAF:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDAu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833CD4u; SPILL(); f_2834600(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edx));
L_2833CDD:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), ebx, &f);
    if (!f.zf) goto L_2833CF5;
    goto L_2833CE2;
L_2833CE2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), ebx, &f);
    if (!f.zf) goto L_2833CF5;
    goto L_2833CE7;
L_2833CE7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    goto L_2833D4F;
L_2833CF5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431BCu)); esp -= 4; M32(esp) = 0x2833D03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833B63;
    goto L_2833D0B;
L_2833D0B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431C0u)); esp -= 4; M32(esp) = 0x2833D19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833B63;
    goto L_2833D21;
L_2833D21:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDAu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833D46u; SPILL(); f_2834600(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_2833D4F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), ebx, &f);
    if (!f.zf) goto L_2833D67;
    goto L_2833D54;
L_2833D54:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), ebx, &f);
    if (!f.zf) goto L_2833D67;
    goto L_2833D59;
L_2833D59:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    goto L_2833DC1;
L_2833D67:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431BCu)); esp -= 4; M32(esp) = 0x2833D75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833B63;
    goto L_2833D7D;
L_2833D7D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431C0u)); esp -= 4; M32(esp) = 0x2833D8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2833B63;
    goto L_2833D93;
L_2833D93:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFDAu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833DB8u; SPILL(); f_2834600(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2833DC1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    goto L_2833B67;
}

void f_2833DDE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2833DDE:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833DE6u; SPILL(); f_283E1E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2833DE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2833DE8:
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
    if (f.zf) goto L_2833E18;
    goto L_2833E0F;
L_2833E0F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x10u);
    goto L_2833E22;
L_2833E18:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
L_2833E22:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2833E2Bu; SPILL(); f_283EC5D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2834511;
    goto L_2833E34;
L_2833E34:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & eax), &f);
    if (!f.zf) goto L_2833E50;
    goto L_2833E3E;
L_2833E3E:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x74000u), &f);
    if (!f.zf) goto L_2833E4C;
    goto L_2833E47;
L_2833E47:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), eax, &f);
    if (f.zf) goto L_2833E50;
    goto L_2833E4C;
L_2833E4C:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) | (uint8_t)0x80u), &f));
L_2833E50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    ecx = (uint32_t)((uint32_t)0xC0000000u);
    edx = (uint32_t)((uint32_t)0x80000000u);
    if (f.zf) goto L_2833EA7;
    goto L_2833E64;
L_2833E64:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2833E8F;
    goto L_2833E67;
L_2833E67:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2833E8A;
    goto L_2833E6A;
L_2833E6A:
    esp -= 4; M32(esp) = 0x2833E6Fu; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x2833E79u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2833E83u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2833F68;
L_2833E8A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_2833EAA;
L_2833E8F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2833E9E;
    goto L_2833E95;
L_2833E95:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x70000u), &f);
    if (!f.zf) goto L_2833E8A;
    goto L_2833E9E;
L_2833E9E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x40000000u);
    goto L_2833EAA;
L_2833EA7:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_2833EAA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2833EEB;
    goto L_2833EB4;
L_2833EB4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2833EE2;
    goto L_2833EB8;
L_2833EB8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2833ED9;
    goto L_2833EBC;
L_2833EBC:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2833ED0;
    goto L_2833EC0;
L_2833EC0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_2833E6A;
    goto L_2833EC5;
L_2833EC5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_2833EEE;
L_2833ED0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3u);
    goto L_2833EEE;
L_2833ED9:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2u);
    goto L_2833EEE;
L_2833EE2:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
    goto L_2833EEE;
L_2833EEB:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
L_2833EEE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)0x700u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2833F3A;
    goto L_2833F07;
L_2833F07:
    if (f.zf) goto L_2833F31;
    goto L_2833F09;
L_2833F09:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2833F31;
    goto L_2833F0D;
L_2833F0D:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2833F28;
    goto L_2833F11;
L_2833F11:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_2833F6C;
    goto L_2833F18;
L_2833F18:
    (void)sub32(eax, (uint32_t)0x300u, &f);
    if (!f.zf) goto L_2833F4C;
    goto L_2833F1F;
L_2833F1F:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2833F7C;
L_2833F28:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x4u);
    goto L_2833F7C;
L_2833F31:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3u);
    goto L_2833F7C;
L_2833F3A:
    (void)sub32(eax, (uint32_t)0x500u, &f);
    if (f.zf) goto L_2833F75;
    goto L_2833F41;
L_2833F41:
    (void)sub32(eax, (uint32_t)0x600u, &f);
    if (f.zf) goto L_2833F6C;
    goto L_2833F48;
L_2833F48:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2833F75;
    goto L_2833F4C;
L_2833F4C:
    esp -= 4; M32(esp) = 0x2833F51u; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x2833F5Bu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2833F65u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
L_2833F67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2833F68:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2833F6C:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x5u);
    goto L_2833F7C;
L_2833F75:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_2833F7C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x80u);
    (void)logic32((uint32_t)(edi & eax), &f);
    if (f.zf) goto L_2833FA0;
    goto L_2833F8A;
L_2833F8A:
    ecx = (uint32_t)(TL32((uint32_t)(0x285B74Cu)));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x18u))), &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_2833FA0;
    goto L_2833F99;
L_2833F99:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
L_2833FA0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2833FB6;
    goto L_2833FA4;
L_2833FA4:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x4000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0x10000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0x4u), &f));
L_2833FB6:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2833FC0;
    goto L_2833FBD;
L_2833FBD:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | edi), &f));
L_2833FC0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2833FCD;
    goto L_2833FC4;
L_2833FC4:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x8000000u), &f));
    goto L_2833FD8;
L_2833FCD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2833FD8;
    goto L_2833FD1;
L_2833FD1:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x10000000u), &f));
L_2833FD8:
    esp -= 4; M32(esp) = 0x2833FDDu; SPILL(); f_283E20B(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2834007;
    goto L_2833FE6;
L_2833FE6:
    esp -= 4; M32(esp) = 0x2833FEBu; SPILL(); f_282ED70(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2833FF5u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x18u));
    esp -= 4; M32(esp) = 0x2834000u; SPILL(); f_282ED5D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2833F67;
L_2834007:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0x28430C4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283402Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_28340A4;
    goto L_2834034;
L_2834034:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)0xC0000000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_283406D;
    goto L_2834042;
L_2834042:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_283406D;
    goto L_2834048;
L_2834048:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x7FFFFFFFu), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2834066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_28340A4;
    goto L_283406D;
L_283406D:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x285BB80u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x284320Cu)); esp -= 4; M32(esp) = 0x283408Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834094u; SPILL(); f_282ED83(c); RELOAD();
L_2834094:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2834095:
    esp -= 4; M32(esp) = 0x283409Au; SPILL(); f_282ED5D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2834509;
L_28340A4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28430DCu)); esp -= 4; M32(esp) = 0x28340ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28340F5;
    goto L_28340B1;
L_28340B1:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x285BB80u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x284320Cu)); esp -= 4; M32(esp) = 0x28340D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28340DAu; SPILL(); f_282ED83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843158u)); esp -= 4; M32(esp) = 0x28340E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2834095;
    goto L_28340E8;
L_28340E8:
    esp -= 4; M32(esp) = 0x28340EDu; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    goto L_2834095;
L_28340F5:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2834100;
    goto L_28340FA;
L_28340FA:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) | (uint8_t)0x40u), &f));
    goto L_2834109;
L_2834100:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2834109;
    goto L_2834105;
L_2834105:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) | (uint8_t)0x8u), &f));
L_2834109:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834113u; SPILL(); f_283DFD5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x285BB80u)));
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
    edx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x285BB80u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(edx + eax + 0x24u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x80u), &f)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFDu)) & (uint8_t)0x48u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    if (!f.zf) goto L_28341D8;
    goto L_283415A;
L_283415A:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_283440A;
    goto L_2834163;
L_2834163:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_28341D8;
    goto L_2834169;
L_2834169:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834173u; SPILL(); f_28329F6(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2834195;
    goto L_283417C;
L_283417C:
    esp -= 4; M32(esp) = 0x2834181u; SPILL(); f_282ED70(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x83u, &f);
    if (f.zf) goto L_28341D8;
    goto L_2834189;
L_2834189:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834190u; SPILL(); f_2831A90(c); RELOAD();
    goto L_2834094;
L_2834195:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x28341A6u; SPILL(); f_28320B1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28341C6;
    goto L_28341AD;
L_28341AD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_28341C6;
    goto L_28341B3;
L_28341B3:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28341BFu; SPILL(); f_283E9EC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2834189;
    goto L_28341C6;
L_28341C6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28341D1u; SPILL(); f_28329F6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2834189;
    goto L_28341D8;
L_28341D8:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_283440A;
    goto L_28341E2;
L_28341E2:
    edi = (uint32_t)((uint32_t)0x74000u);
    ecx = (uint32_t)((uint32_t)0x4000u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & edi), &f);
    if (!f.zf) goto L_2834200;
    goto L_28341F1;
L_28341F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    if (!f.zf) goto L_28341FD;
    goto L_28341F8;
L_28341F8:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | ecx), &f));
    goto L_2834200;
L_28341FD:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | eax), &f));
L_2834200:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_283424D;
    goto L_2834209;
L_2834209:
    (void)sub32(eax, (uint32_t)0x10000u, &f);
    if (f.zf) goto L_2834239;
    goto L_2834210;
L_2834210:
    (void)sub32(eax, (uint32_t)0x14000u, &f);
    if (f.zf) goto L_2834239;
    goto L_2834217;
L_2834217:
    (void)sub32(eax, (uint32_t)0x20000u, &f);
    if (f.zf) goto L_2834247;
    goto L_283421E;
L_283421E:
    (void)sub32(eax, (uint32_t)0x24000u, &f);
    if (f.zf) goto L_2834247;
    goto L_2834225;
L_2834225:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (f.zf) goto L_2834233;
    goto L_283422C;
L_283422C:
    (void)sub32(eax, (uint32_t)0x44000u, &f);
    if (!f.zf) goto L_2834251;
    goto L_2834233;
L_2834233:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    goto L_2834251;
L_2834239:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x301u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2834251;
    goto L_2834247;
L_2834247:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x2u);
    goto L_2834251;
L_283424D:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
L_2834251:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x70000u), &f);
    if (f.zf) goto L_283440A;
    goto L_283425E;
L_283425E:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x40u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    if (!f.zf) goto L_283440A;
    goto L_283426D;
L_283426D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)((uint32_t)0xC0000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x40000000u, &f);
    if (f.zf) goto L_2834332;
    goto L_2834282;
L_2834282:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_28342FA;
    goto L_2834289;
L_2834289:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_283440A;
    goto L_2834291;
L_2834291:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_283440A;
    goto L_283429C;
L_283429C:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_28342AF;
    goto L_28342A1;
L_28342A1:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_28342D1;
    goto L_28342A6;
L_28342A6:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_283440A;
    goto L_28342AF;
L_28342AF:
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_28343DA;
    goto L_28342BC;
L_28342BC:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_283440A;
    goto L_28342C3;
L_28342C3:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xFEFFu);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_28343E3;
L_28342D1:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28342DCu; SPILL(); f_283D3D2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_28342AF;
    goto L_28342E3;
L_28342E3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28342EDu; SPILL(); f_283D3D2(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2834189;
    goto L_28342FA;
L_28342FA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834307u; SPILL(); f_28320B1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2834189;
    goto L_2834312;
L_2834312:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_2834381;
    goto L_2834317;
L_2834317:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_28343CC;
    goto L_2834320;
L_2834320:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0xBFBBEFu, &f);
    if (!f.zf) goto L_2834381;
    goto L_2834329;
L_2834329:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    goto L_283440A;
L_2834332:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_283440A;
    goto L_283433D;
L_283433D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_28342AF;
    goto L_2834346;
L_2834346:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_28342A6;
    goto L_283434F;
L_283434F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283435Au; SPILL(); f_283D3D2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_28342AF;
    goto L_2834365;
L_2834365:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283436Fu; SPILL(); f_283D3D2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
L_2834374:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_283440A;
    goto L_283437C;
L_283437C:
    goto L_2834189;
L_2834381:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFFEu, &f);
    if (!f.zf) goto L_28343AA;
    goto L_2834390;
L_2834390:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834397u; SPILL(); f_2831A90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x283439Du; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_2834509;
L_28343AA:
    (void)sub32(eax, (uint32_t)0xFEFFu, &f);
    if (!f.zf) goto L_28343CC;
    goto L_28343B1;
L_28343B1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28343BBu; SPILL(); f_28329F6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2834189;
    goto L_28343C6;
L_28343C6:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x2u);
    goto L_283440A;
L_28343CC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28343D5u; SPILL(); f_28329F6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2834374;
L_28343DA:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xBFBBEFu);
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_28343E3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_28343E4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + edi + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28343F5u; SPILL(); f_283DC3E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2834189;
    goto L_2834401;
L_2834401:
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(ebx, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_28343E4;
    goto L_2834407;
L_2834407:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_283440A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x285BB80u)));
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
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x285BB80u)));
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
    if (!f.zf) goto L_283447D;
    goto L_283445C;
L_283445C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_283447D;
    goto L_2834462;
L_2834462:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x285BB80u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x20u), &f)));
L_283447D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)0xC0000000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2834509;
    goto L_283448B;
L_283448B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2834509;
    goto L_2834491;
L_2834491:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843158u)); esp -= 4; M32(esp) = 0x283449Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
    { uint32_t t_ = TL32((uint32_t)(0x28430C4u)); esp -= 4; M32(esp) = 0x28344BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_28344F2;
    goto L_28344BE;
L_28344BE:
    { uint32_t t_ = TL32((uint32_t)(0x284320Cu)); esp -= 4; M32(esp) = 0x28344C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28344CAu; SPILL(); f_282ED83(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x285BB80u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28344ECu; SPILL(); f_283E056(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2834094;
L_28344F2:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x285BB80u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    TS32((uint32_t)(esi + ecx), (uint32_t)(eax));
L_2834509:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_2833F67;
L_2834511:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283451Bu; SPILL(); f_282B21C(c); RELOAD();
    SPILL(); rt_int3(c, 0x283451Bu);
    { SPILL(); f_283451C(c); return; }
}

void f_283451C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283451C:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850150u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834528u; SPILL(); f_2830730(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    (void)sub32(esi, edi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_283454E;
    goto L_283453B;
L_283453B:
    esp -= 4; M32(esp) = 0x2834540u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x283454Au; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_28345A7;
L_283454E:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_283453B;
    goto L_283455D;
L_283455D:
    (void)sub32(TL32((uint32_t)(ebp + 0x1Cu)), edi, &f);
    if (f.zf) goto L_2834571;
    goto L_2834562;
L_2834562:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFE7Fu), &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (f.zf) goto L_283453B;
    goto L_2834571;
L_2834571:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x283458Bu; SPILL(); f_2833DE8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x283459Du; SPILL(); f_28345B2(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_28345A7;
    goto L_28345A4;
L_28345A4:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
L_28345A7:
    esp -= 4; M32(esp) = 0x28345ACu; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_28345AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28345AD:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), edi, &f);
    if (f.zf) goto L_28345DF;
    goto L_28345B7;
L_28345B7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.zf) goto L_28345D7;
    goto L_28345BC;
L_28345BC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x285BB80u)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
L_28345D7:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28345DEu; SPILL(); f_283E1E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28345DF:
    esp += 4; SPILL(); return;
}

void f_28345B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28345B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), edi, &f);
    if (f.zf) goto L_28345DF;
    goto L_28345B7;
L_28345B7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.zf) goto L_28345D7;
    goto L_28345BC;
L_28345BC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x285BB80u)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFEu), &f)));
L_28345D7:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28345DEu; SPILL(); f_283E1E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28345DF:
    esp += 4; SPILL(); return;
}

void f_28345E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28345E0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28345FBu; SPILL(); f_283451C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2834600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834600:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFF894u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x46u, &f);
    if ((f.sf != f.of)) goto L_2834848;
    goto L_2834638;
L_2834638:
    (void)sub32(esi, (uint32_t)0x44Cu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2834848;
    goto L_2834644;
L_2834644:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2834848;
    goto L_2834650;
L_2834650:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x17u, &f);
    if ((!f.cf && !f.zf)) goto L_2834848;
    goto L_283465A;
L_283465A:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x3Bu, &f);
    if ((!f.cf && !f.zf)) goto L_2834848;
    goto L_2834664;
L_2834664:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x3Bu, &f);
    if ((!f.cf && !f.zf)) goto L_2834848;
    goto L_283466E;
L_283466E:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2834848;
    goto L_2834678;
L_2834678:
    eax = (uint32_t)((uint32_t)(ebx*4 + 0x28560A4u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)((uint32_t)0x190u);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_28346D5;
    goto L_2834690;
L_2834690:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_283469E;
    goto L_2834699;
L_2834699:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_283469E:
    if (!f.zf) goto L_28346AC;
    goto L_28346A0;
L_28346A0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_28346BF;
    goto L_28346AC;
L_28346AC:
    eax = (uint32_t)((uint32_t)(esi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(edi);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2834848;
    goto L_28346BF;
L_28346BF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2834848;
    goto L_28346CB;
L_28346CB:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2834848;
    goto L_28346D5;
L_28346D5:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    if (!f.sf) goto L_28346E9;
    goto L_28346E4;
L_28346E4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_28346E9:
    if (!f.zf) goto L_28346F7;
    goto L_28346EB;
L_28346EB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2834706;
    goto L_28346F7;
L_28346F7:
    eax = (uint32_t)((uint32_t)(esi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(edi);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_283470E;
    goto L_2834706;
L_2834706:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283470E;
    goto L_283470B;
L_283470B:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
L_283470E:
    esp -= 4; M32(esp) = 0x2834713u; SPILL(); f_283F36B(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283471Cu; SPILL(); f_283F3FB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283483C;
    goto L_2834725;
L_2834725:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283472Eu; SPILL(); f_283F428(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283483C;
    goto L_2834737;
L_2834737:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834740u; SPILL(); f_283F455(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283483C;
    goto L_2834749;
L_2834749:
    eax = (uint32_t)((uint32_t)(esi + 0x12Bu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16Du; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)((uint32_t)(edi + eax + 0xFFFFFFEFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x46u, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283478Cu; SPILL(); f_282BFA0(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(adc32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(adc32(eax, edx, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28347ADu; SPILL(); f_282BFA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(adc32(ebx, edx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28347C3u; SPILL(); f_282BFA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(adc32(ebx, edx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28347D9u; SPILL(); f_282BFA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(add32(edi, eax, &f));
    ebx = (uint32_t)(adc32(ebx, edx, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(adc32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_283482E;
    goto L_2834814;
L_2834814:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2834836;
    goto L_283481A;
L_283481A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2834836;
    goto L_2834820;
L_2834820:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834829u; SPILL(); f_283F3BA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2834836;
    goto L_283482E;
L_283482E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(add32(edi, eax, &f));
    ebx = (uint32_t)(adc32(ebx, edx, &f));
L_2834836:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(ebx);
    goto L_2834858;
L_283483C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834848u; SPILL(); f_282B21C(c); RELOAD();
L_2834848:
    esp -= 4; M32(esp) = 0x283484Du; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
L_2834858:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2834865u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2834867(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834867:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x283487Bu; SPILL(); f_282B9C8(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.cf || f.zf)) goto L_28348E7;
    goto L_2834886;
L_2834886:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_28348AF;
    goto L_283489E;
L_283489E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_28348AB;
    goto L_28348A4;
L_28348A4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_28348AB:
    eax = (uint32_t)(ebx);
    goto L_283490A;
L_28348AF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28348D1u; SPILL(); f_28361B9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283489E;
    goto L_28348D8;
L_28348D8:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    goto L_28348FD;
L_28348E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Du)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_28348FB;
    goto L_28348F1;
L_28348F1:
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    goto L_28348FD;
L_28348FB:
    eax = (uint32_t)(ebx);
L_28348FD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_283490A;
    goto L_2834903;
L_2834903:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283490A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283490D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283490D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283491Cu; SPILL(); f_2834867(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2834920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834920:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2834935u; SPILL(); f_282B9C8(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2834951;
    goto L_283493F;
L_283493F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283494Au; SPILL(); f_283ADA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_28349D5;
L_2834951:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_2834978;
    goto L_2834958;
L_2834958:
    esp -= 4; M32(esp) = 0x283495Du; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2834968u; SPILL(); f_282B26E(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2834974;
    goto L_283496D;
L_283496D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2834974:
    eax = (uint32_t)(logic32(0, &f));
    goto L_28349E1;
L_2834978:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_2834958;
    goto L_283497D;
L_283497D:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_28349CC;
    goto L_2834981;
L_2834981:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2834982:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_28349AF;
L_2834987:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_28349AA;
    goto L_2834993;
L_2834993:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_283499F;
    goto L_2834997;
L_2834997:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (f.zf) goto L_28349B3;
    goto L_283499F;
L_283499F:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub8(TL8((uint32_t)(edx)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_28349B3;
    goto L_28349A6;
L_28349A6:
    eax = (uint32_t)(edx);
    goto L_28349AE;
L_28349AA:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_28349B3;
    goto L_28349AE;
L_28349AE:
    eax = (uint32_t)(inc32(eax, &f));
L_28349AF:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2834987;
    goto L_28349B3;
L_28349B3:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_28349CB;
    goto L_28349B7;
L_28349B7:
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_28349C6;
    goto L_28349C1;
L_28349C1:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_28349CB;
    goto L_28349C6;
L_28349C6:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2834982;
    goto L_28349CB;
L_28349CB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_28349CC:
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_28349D5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_28349E1;
    goto L_28349DA;
L_28349DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_28349E1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_28349E5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28349E5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28349F7u; SPILL(); f_2834920(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28349FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28349FC:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3A4u, &f));
    if (f.zf) goto L_2834A25;
    goto L_2834A03;
L_2834A03:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_2834A1F;
    goto L_2834A08;
L_2834A08:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (f.zf) goto L_2834A19;
    goto L_2834A0D;
L_2834A0D:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2834A13;
    goto L_2834A10;
L_2834A10:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2834A13:
    eax = (uint32_t)((uint32_t)0x404u);
    esp += 4; SPILL(); return;
L_2834A19:
    eax = (uint32_t)((uint32_t)0x412u);
    esp += 4; SPILL(); return;
L_2834A1F:
    eax = (uint32_t)((uint32_t)0x804u);
    esp += 4; SPILL(); return;
L_2834A25:
    eax = (uint32_t)((uint32_t)0x411u);
    esp += 4; SPILL(); return;
}

void f_2834A2B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834A2B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834A42u; SPILL(); f_282AC30(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    ecx = (uint32_t)((uint32_t)0x28557A0u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)0x101u);
L_2834A6F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2834A6F;
    goto L_2834A78;
L_2834A78:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    esi = (uint32_t)((uint32_t)0x100u);
L_2834A83:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_2834A83;
    goto L_2834A8C;
L_2834A8C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2834A8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834A8F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x51Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843124u)); esp -= 4; M32(esp) = 0x2834AB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2834BBF;
    goto L_2834AC3;
L_2834AC3:
    eax = (uint32_t)(logic32(0, &f));
L_2834AC5:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2834AC5;
    goto L_2834AD1;
L_2834AD1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFAEEu)));
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2834B12;
    goto L_2834AE2;
L_2834AE2:
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAEFu));
L_2834AE8:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2834B08;
    goto L_2834AF2;
L_2834AF2:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEFCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834B05u; SPILL(); f_282AC30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2834B08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2834AE8;
    goto L_2834B12;
L_2834B12:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834B32u; SPILL(); f_283AD54(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834B52u; SPILL(); f_28361B9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834B77u; SPILL(); f_28361B9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2834B7C:
    ecx = (uint32_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFAFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2834B97;
    goto L_2834B89;
L_2834B89:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x10u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFDFCu)));
    goto L_2834BA8;
L_2834B97:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2834BB1;
    goto L_2834B9C;
L_2834B9C:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x20u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFCFCu)));
L_2834BA8:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ecx)));
    goto L_2834BB8;
L_2834BB1:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ebx)));
L_2834BB8:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2834B7C;
    goto L_2834BBD;
L_2834BBD:
    goto L_2834C11;
L_2834BBF:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)((uint32_t)0xFFFFFF9Fu);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFAE4u)), eax, &f));
L_2834BD7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAE4u)));
    eax = (uint32_t)((uint32_t)(esi + ecx + 0x11Du));
    edx = (uint32_t)(add32(edx, eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2834BF8;
    goto L_2834BEE;
L_2834BEE:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x10u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    goto L_2834C05;
L_2834BF8:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2834C09;
    goto L_2834BFD;
L_2834BFD:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x20u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
L_2834C05:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_2834C0C;
L_2834C09:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_2834C0C:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_2834BD7;
    goto L_2834C11;
L_2834C11:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2834C1Du; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2834C1F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834C1F:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850170u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834C2Bu; SPILL(); f_2830730(c); RELOAD();
    esp -= 4; M32(esp) = 0x2834C30u; SPILL(); f_28355C9(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2855CC0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x70u)) & eax), &f);
    if (f.zf) goto L_2834C59;
    goto L_2834C3C;
L_2834C3C:
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2834C59;
    goto L_2834C42;
L_2834C42:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
L_2834C45:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2834C51;
    goto L_2834C49;
L_2834C49:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834C50u; SPILL(); f_2830125(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2834C51:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2834C58u; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
L_2834C59:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834C60u; SPILL(); f_28306F4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x2855BC8u)), &f);
    if (f.zf) goto L_2834CA9;
    goto L_2834C73;
L_2834C73:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2834C91;
    goto L_2834C77;
L_2834C77:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431ACu)); esp -= 4; M32(esp) = 0x2834C7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2834C91;
    goto L_2834C82;
L_2834C82:
    (void)sub32(esi, (uint32_t)0x28557A0u, &f);
    if (f.zf) goto L_2834C91;
    goto L_2834C8A;
L_2834C8A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834C90u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2834C91:
    eax = (uint32_t)(TL32((uint32_t)(0x2855BC8u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(0x2855BC8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431A8u)); esp -= 4; M32(esp) = 0x2834CA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2834CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2834CB5u; SPILL(); f_2834CBA(c); RELOAD();
    goto L_2834C45;
}

void f_2834CB7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834CB7:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834CC1u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2834CBA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834CBA:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834CC1u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2834CC3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834CC3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2834CD7u; SPILL(); f_282B9C8(c); RELOAD();
    TS32((uint32_t)(0x285B8D4u), (uint32_t)(ebx));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2834D00;
    goto L_2834CE2;
L_2834CE2:
    TS32((uint32_t)(0x285B8D4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x284317Cu)); esp -= 4; M32(esp) = 0x2834CF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2834CF2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2834D3C;
    goto L_2834CF7;
L_2834CF7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2834D3C;
L_2834D00:
    (void)sub32(esi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_2834D17;
    goto L_2834D05;
L_2834D05:
    TS32((uint32_t)(0x285B8D4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x2843178u)); esp -= 4; M32(esp) = 0x2834D15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2834CF2;
L_2834D17:
    (void)sub32(esi, (uint32_t)0xFFFFFFFCu, &f);
    if (!f.zf) goto L_2834D2E;
    goto L_2834D1C;
L_2834D1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(0x285B8D4u), (uint32_t)((uint32_t)0x1u));
    goto L_2834CF2;
L_2834D2E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2834D3A;
    goto L_2834D33;
L_2834D33:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2834D3A:
    eax = (uint32_t)(esi);
L_2834D3C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2834D3F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2834D3F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834D5Fu; SPILL(); f_2834CC3(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_2834D78;
    goto L_2834D6A;
L_2834D6A:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2834D71u; SPILL(); f_2834A2B(c); RELOAD();
L_2834D71:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2834F19;
L_2834D78:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
L_2834D7D:
    (void)sub32(TL32((uint32_t)(eax + 0x2855BD0u)), edi, &f);
    if (f.zf) goto L_2834E1A;
    goto L_2834D89;
L_2834D89:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub32(eax, (uint32_t)0xF0u, &f);
    if (f.cf) goto L_2834D7D;
    goto L_2834D96;
L_2834D96:
    (void)sub32(edi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_2834F16;
    goto L_2834DA2;
L_2834DA2:
    (void)sub32(edi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_2834F16;
    goto L_2834DAE;
L_2834DAE:
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843180u)); esp -= 4; M32(esp) = 0x2834DB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2834F16;
    goto L_2834DC0;
L_2834DC0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843124u)); esp -= 4; M32(esp) = 0x2834DCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2834F0A;
    goto L_2834DD3;
L_2834DD3:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834DE2u; SPILL(); f_282AC30(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if ((f.cf || f.zf)) goto L_2834EF3;
    goto L_2834DF7;
L_2834DF7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2834ED4;
    goto L_2834E01;
L_2834E01:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_2834E04:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2834ED4;
    goto L_2834E0E;
L_2834E0E:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_2834EC3;
L_2834E1A:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2834E29u; SPILL(); f_282AC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ecx + 0x2855BE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    goto L_2834E6B;
L_2834E40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2834E70;
    goto L_2834E47;
L_2834E47:
    edi = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_2834E61;
L_2834E4F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2855BCCu)));
    TS8((uint32_t)(ebx + edi + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + edi + 0x1Du)) | ((uint8_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
L_2834E61:
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_2834E4F;
    goto L_2834E65;
L_2834E65:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_2834E6B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2834E40;
    goto L_2834E70;
L_2834E70:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    if (f.cf) goto L_2834E6B;
    goto L_2834E82;
L_2834E82:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2834E93u; SPILL(); f_28349FC(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2855BD4u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2834EA2:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2834EA2;
    goto L_2834EB1;
L_2834EB1:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2834EB8u; SPILL(); f_2834A8F(c); RELOAD();
    goto L_2834D71;
L_2834EBD:
    TS8((uint32_t)(ebx + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + eax + 0x1Du)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
L_2834EC3:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_2834EBD;
    goto L_2834EC7;
L_2834EC7:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2834E04;
    goto L_2834ED4;
L_2834ED4:
    eax = (uint32_t)((uint32_t)(ebx + 0x1Eu));
    ecx = (uint32_t)((uint32_t)0xFEu);
L_2834EDC:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x8u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2834EDC;
    goto L_2834EE3;
L_2834EE3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0x2834EEBu; SPILL(); f_28349FC(c); RELOAD();
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    goto L_2834EF6;
L_2834EF3:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_2834EF6:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_2834EB1;
L_2834F0A:
    (void)sub32(TL32((uint32_t)(0x285B8D4u)), esi, &f);
    if (!f.zf) goto L_2834D6A;
    goto L_2834F16;
L_2834F16:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2834F19:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2834F26u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


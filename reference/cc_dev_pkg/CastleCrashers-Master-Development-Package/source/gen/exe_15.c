#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_463840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59030Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x46387Bu; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463899u; SPILL(); f_4645A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4638A4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4638BE;
    goto L_4638B4;
L_4638B4:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4638BBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4638BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4638D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4638D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590360u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC8u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_463964;
    goto L_46394B;
L_46394B:
L_463950:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), eax, &f);
    if (!f.cf) goto L_46395A;
    goto L_463955;
L_463955:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    goto L_46395E;
L_46395A:
    esi = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
L_46395E:
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_463950;
    goto L_463964;
L_463964:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_46396D;
    goto L_463968;
L_463968:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_46396F;
    goto L_46396D;
L_46396D:
    esi = (uint32_t)(ecx);
L_46396F:
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_46397A;
    goto L_463973;
L_463973:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_463B5C;
L_46397A:
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0x463986u; SPILL(); f_463BA0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4639C1;
    goto L_463999;
L_463999:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4639A3u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4639B0;
    goto L_4639AB;
L_4639AB:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4639B7;
L_4639B0:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4639B7;
    goto L_4639B5;
L_4639B5:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4639B7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x4639C1u; SPILL(); f_426220(c); RELOAD();
L_4639C1:
    esi = (uint32_t)(TL32((uint32_t)(0x5A60ECu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x4639CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x5A615Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x4639D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x4639DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x4639E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_463B31;
    goto L_4639F0;
L_4639F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_463B31;
    goto L_4639FB;
L_4639FB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    if (f.zf) goto L_463A76;
    goto L_463A05;
L_463A05:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_463A76;
    goto L_463A09;
L_463A09:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463A2Fu; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463A38u; SPILL(); f_464380(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_463A4F;
    goto L_463A3C;
L_463A3C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x463A48u; SPILL(); f_4327C0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_463B5C;
L_463A4F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463A63u; SPILL(); f_4642C0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x463A71u; SPILL(); f_4327C0(c); RELOAD();
    goto L_463B56;
L_463A76:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_463AA7;
    goto L_463A7A;
L_463A7A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf == f.of)) goto L_463A87;
    goto L_463A82;
L_463A82:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    goto L_463A91;
L_463A87:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u))); }
L_463A91:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463AA2u; SPILL(); f_464210(c); RELOAD();
    goto L_463B54;
L_463AA7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_463B19;
    goto L_463AAB;
L_463AAB:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463AD2u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463ADBu; SPILL(); f_464380(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_463AEF;
    goto L_463AE1;
L_463AE1:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x463AEDu; SPILL(); f_4327C0(c); RELOAD();
    goto L_463B5C;
L_463AEF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463AFDu; SPILL(); f_468D00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x463B17u; SPILL(); f_4327C0(c); RELOAD();
    goto L_463B56;
L_463B19:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463B26u; SPILL(); f_426040(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463B2Fu; SPILL(); f_468E70(c); RELOAD();
    goto L_463B54;
L_463B31:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf == f.of)) goto L_463B3E;
    goto L_463B39;
L_463B39:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    goto L_463B48;
L_463B3E:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u))); }
L_463B48:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463B54u; SPILL(); f_468D30(c); RELOAD();
L_463B54:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
L_463B56:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x463B5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_463B5C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_463B71;
    goto L_463B66;
L_463B66:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463B6Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_463B71:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_463B89;
    goto L_463B7E;
L_463B7E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463B86u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_463B89:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_463BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_463BD7;
    goto L_463BAE;
L_463BAE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463BB6u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_463BC3;
    goto L_463BBE;
L_463BBE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_463BCE;
L_463BC3:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_463BCC;
    goto L_463BC8;
L_463BC8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_463BCE;
L_463BCC:
    eax = (uint32_t)(esi);
L_463BCE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x463BD7u; SPILL(); f_426220(c); RELOAD();
L_463BD7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x24u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x24u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x24u)) ^ ((uint8_t)eax)), &f)));
    eax = (uint32_t)(edi);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(edi + 0x24u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    TS8((uint32_t)(edi + 0x24u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x24u)) ^ ((uint8_t)ecx)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_463C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590398u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_463C64;
    goto L_463C4D;
L_463C4D:
L_463C50:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), edx, &f);
    if (!f.cf) goto L_463C5A;
    goto L_463C55;
L_463C55:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_463C5E;
L_463C5A:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_463C5E:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_463C50;
    goto L_463C64;
L_463C64:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_463C82;
    goto L_463C68;
L_463C68:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_463C82;
    goto L_463C6D;
L_463C6D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_463C82:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x463C90u; SPILL(); f_464AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463CA2u; SPILL(); f_464BA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463CB3u; SPILL(); f_464C30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_463CD8;
    goto L_463CCD;
L_463CCD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463CD5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_463CD8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_463D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5903F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463D86u; SPILL(); f_464070(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_463E5D;
    goto L_463D90;
L_463D90:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x1Cu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x463DB3u; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463DC3u; SPILL(); f_437470(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_463DDB;
    goto L_463DD0;
L_463DD0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463DD8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_463DDB:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), esi, &f);
    if ((f.cf || f.zf)) goto L_463E3A;
    goto L_463DE2;
L_463DE2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    esp -= 4; M32(esp) = 0x463DEAu; SPILL(); f_4F6D90(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_463E3A;
    goto L_463DF0;
L_463DF0:
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463DFBu; SPILL(); f_56869E(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_463E3A;
    goto L_463E04;
L_463E04:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463E0Fu; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463E1Eu; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x14u)), &f);
    if (f.zf) goto L_463E31;
    goto L_463E26;
L_463E26:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463E2Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
L_463E31:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463E37u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_463E3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463E4Bu; SPILL(); f_463E80(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463E51u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463E5Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_463E5D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_463E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590440u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_464055;
    goto L_463EBC;
L_463EBC:
    ebx = (uint32_t)((uint32_t)(esi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x18u);
L_463ED0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF8u)) ^ (uint32_t)0x73656375u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x62736375u), &f));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)) ^ (uint32_t)0x72697479u), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) ^ (uint32_t)0x7468726Fu), &f)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) ^ (uint32_t)0x7567686Fu), &f)));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) ^ (uint8_t)0x73u), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_463F39;
    goto L_463F01;
L_463F01:
    edi = (uint32_t)((uint32_t)(eax + ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_463F3B;
    goto L_463F08;
L_463F08:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_463F3B;
    goto L_463F0D;
L_463F0D:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_463F14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_463F14;
    goto L_463F1B;
L_463F1B:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esi = (uint32_t)(edx);
    if (f.zf) goto L_463F3B;
    goto L_463F21;
L_463F21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x5BDDE4u)));
    TS8((uint32_t)(esi + edi), (uint8_t)(sub8(TL8((uint32_t)(esi + edi)), ((uint8_t)eax), &f)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_463F21;
    goto L_463F37;
L_463F37:
    goto L_463F3B;
L_463F39:
    edi = (uint32_t)(logic32(0, &f));
L_463F3B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD8u), &c->xmm[0], 16);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_463FAC;
    goto L_463F82;
L_463F82:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_463F96;
    goto L_463F88;
L_463F88:
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_463F96;
    goto L_463F8C;
L_463F8C:
L_463F90:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_463F90;
    goto L_463F96;
L_463F96:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x463F9Fu; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x463FA9u; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_463FAC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_463FD7;
    goto L_463FC6;
L_463FC6:
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_463FD7;
    goto L_463FCA;
L_463FCA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x463FD7u; SPILL(); f_426220(c); RELOAD();
L_463FD7:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)ecx)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint8_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint8_t)(((uint8_t)ecx));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46402Au; SPILL(); f_463C10(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_464042;
    goto L_464037;
L_464037:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46403Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_464042:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (f.cf) goto L_463ED0;
    goto L_464055;
L_464055:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_463ECF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463ECF:
    TS8((uint32_t)(ebx + 0x73810843u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x73810843u)), ((uint8_t)ecx), &f)));
    goto L_463ED5;
L_463ED0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF8u)) ^ (uint32_t)0x73656375u), &f)));
    goto L_463EDA;
L_463ED5:
    f.cf = 0;
    if (!f.zf) goto L_463F3B;
    goto L_463ED8;
L_463ED8:
    if (!f.cf) goto L_463F10;
    goto L_463EDB;
L_463EDA:
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x62736375u), &f));
    goto L_463EDF;
L_463EDB:
    if (!f.zf) goto L_463F40;
    goto L_463EDD;
L_463EDD:
    if (!f.cf) goto L_463F41;
    goto L_463EDF;
L_463EDF:
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)) ^ (uint32_t)0x72697479u), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) ^ (uint32_t)0x7468726Fu), &f)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) ^ (uint32_t)0x7567686Fu), &f)));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) ^ (uint8_t)0x73u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_463F39;
    goto L_463F01;
L_463F01:
    edi = (uint32_t)((uint32_t)(eax + ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_463F3B;
    goto L_463F08;
L_463F08:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_463F3B;
    goto L_463F0D;
L_463F0D:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(logic32(0, &f));
    goto L_463F11;
L_463F10:
    TS8((uint32_t)(ebp + 0x18A0171u), (uint8_t)(ror8(TL8((uint32_t)(ebp + 0x18A0171u)), ((uint8_t)ecx), &f)));
    { SPILL(); rt_call(c, 0x463F16u); return; }
L_463F11:
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_463F14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_463F14;
    goto L_463F1B;
L_463F1B:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esi = (uint32_t)(edx);
    if (f.zf) goto L_463F3B;
    goto L_463F21;
L_463F21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x5BDDE4u)));
    TS8((uint32_t)(esi + edi), (uint8_t)(sub8(TL8((uint32_t)(esi + edi)), ((uint8_t)eax), &f)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_463F21;
    goto L_463F37;
L_463F37:
    goto L_463F3B;
L_463F39:
    edi = (uint32_t)(logic32(0, &f));
L_463F3B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x0u));
    { SPILL(); rt_call(c, 0x463F45u); return; }
L_463F40:
    TS8((uint32_t)(eax), (uint8_t)(rol8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f)));
    { SPILL(); rt_call(c, 0x463F43u); return; }
L_463F41:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[0], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD8u), &c->xmm[0], 16);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_463FAC;
    goto L_463F82;
L_463F82:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_463F96;
    goto L_463F88;
L_463F88:
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_463F96;
    goto L_463F8C;
L_463F8C:
L_463F90:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_463F90;
    goto L_463F96;
L_463F96:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x463F9Fu; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x463FA9u; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_463FAC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_463FD7;
    goto L_463FC6;
L_463FC6:
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_463FD7;
    goto L_463FCA;
L_463FCA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x463FD7u; SPILL(); f_426220(c); RELOAD();
L_463FD7:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)ecx)), &f));
    TS8((uint32_t)(ebp + 0xFFFFFFD4u), (uint8_t)(((uint8_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    TS8((uint32_t)(ebp + 0xFFFFFFD4u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46402Au; SPILL(); f_463C10(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_464042;
    goto L_464037;
L_464037:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46403Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_464042:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (f.cf) goto L_463ED0;
    goto L_464055;
L_464055:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_464070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464094u; SPILL(); f_56869E(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4640BD;
    goto L_46409D;
L_46409D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4640ACu; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4640D2;
    goto L_4640B4;
L_4640B4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_4640B5:
    esp -= 4; M32(esp) = 0x4640BAu; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4640BD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4640CCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4640D2:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x42544B50u, &f);
    if (!f.zf) goto L_4640B4;
    goto L_4640DC;
L_4640DC:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x3u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_4640B5;
    goto L_4640E4;
L_4640E4:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4640F2u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x18u, &f);
    if (!f.zf) goto L_4640B4;
    goto L_4640FA;
L_4640FA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + 0x1Cu)) ^ (uint32_t)0x72697479u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x73656375u), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + 0x20u)) ^ (uint32_t)0x7468726Fu), &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + 0x24u)) ^ (uint32_t)0x7567686Fu), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    esp -= 4; M32(esp) = 0x464129u; SPILL(); f_4F6D90(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4640B5;
    goto L_464130;
L_464130:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x24u)));
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464150u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, M32((uint32_t)(esp + 0x1Cu)), &f);
    if (f.zf) goto L_46417D;
    goto L_46415A;
L_46415A:
    esp -= 4; M32(esp) = 0x46415Fu; SPILL(); f_568900(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464165u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x464177u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_46417D:
    esp -= 4; M32(esp) = 0x464182u; SPILL(); f_568900(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x464194u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4641A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4641A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4641D3;
    goto L_4641BC;
L_4641BC:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4641CFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4641D3:
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4641E5u; SPILL(); f_4690F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4641BC;
    goto L_4641EC;
L_4641EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4641F8u; SPILL(); f_431920(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x464207u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_464210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590468u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46425Fu; SPILL(); f_468E70(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_46426A;
    goto L_464266;
L_464266:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_46427E;
L_46426A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46427Cu; SPILL(); f_4642C0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
L_46427E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_464299;
    goto L_464289;
L_464289:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46428Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_464299:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_4642C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4642C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
    if (f.zf) { esi = (uint32_t)(ebx); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4642F9;
    goto L_4642DC;
L_4642DC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4642E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4642EFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4642F6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4642F9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x464304u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46430Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x464311u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x46431Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46433F;
    goto L_464322;
L_464322:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46432Fu; SPILL(); f_465430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_464348;
    goto L_464336;
L_464336:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46433Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46433F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_464348:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_464353;
    goto L_46434E;
L_46434E:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_464353:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46436B;
    goto L_46435C;
L_46435C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464362u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
L_46436B:
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_464380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590498u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4643D0u; SPILL(); f_468E70(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_464460;
    goto L_4643DB;
L_4643DB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4643EAu; SPILL(); f_468FC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_464460;
    goto L_4643F1;
L_4643F1:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46440A;
    goto L_4643F5;
L_4643F5:
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if (f.cf) goto L_46440A;
    goto L_4643FA;
L_4643FA:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, esi, &f));
    if (f.zf) goto L_46440A;
    goto L_464401;
L_464401:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0x18u, &f);
    if (!f.cf) goto L_46440A;
    goto L_464408;
L_464408:
    esi = (uint32_t)(sub32(esi, eax, &f));
L_46440A:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    if (!f.zf) goto L_464415;
    goto L_464413;
L_464413:
    ebx = (uint32_t)(esi);
L_464415:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x46441Cu; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_464460;
    goto L_464423;
L_464423:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46442Bu; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46443C;
    goto L_464434;
L_464434:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(eax + ebx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_46443C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_464454;
    goto L_464445;
L_464445:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46444Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_464454:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_464462;
L_464460:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_464462:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46447D;
    goto L_46446D;
L_46446D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464473u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_46447D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_464510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5904D3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_464589;
    goto L_464542;
L_464542:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x46454Cu; SPILL(); f_464510(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_464578;
    goto L_46456E;
L_46456E:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464575u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_464578:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46457Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_464542;
    goto L_464589;
L_464589:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4645A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4645A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4645E8;
    goto L_4645B4;
L_4645B4:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4645E8;
    goto L_4645B8;
L_4645B8:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4645C2u; SPILL(); f_464510(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4645E8:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_46460C;
    goto L_4645EC;
L_4645EC:
L_4645F0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4645F8u; SPILL(); f_42AF40(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464604u; SPILL(); f_464620(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_4645F0;
    goto L_46460C;
L_46460C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_464620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590503u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x464658u; SPILL(); f_42AF40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_464665;
    goto L_464660;
L_464660:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_464683;
L_464665:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_464672;
    goto L_46466E;
L_46466E:
    esi = (uint32_t)(edx);
    goto L_464683;
L_464672:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_464702;
    goto L_464680;
L_464680:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_464683:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_46468F;
    goto L_46468C;
L_46468C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
L_46468F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_46469B;
    goto L_464696;
L_464696:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_4646A6;
L_46469B:
    (void)sub32(TL32((uint32_t)(edx)), ebx, &f);
    if (!f.zf) goto L_4646A3;
    goto L_46469F;
L_46469F:
    TS32((uint32_t)(edx), (uint32_t)(esi));
    goto L_4646A6;
L_4646A3:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(esi));
L_4646A6:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if (!f.zf) goto L_4646CC;
    goto L_4646AC;
L_4646AC:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4646B6;
    goto L_4646B2;
L_4646B2:
    ecx = (uint32_t)(edx);
    goto L_4646CA;
L_4646B6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4646CA;
    goto L_4646C0;
L_4646C0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4646C0;
    goto L_4646CA;
L_4646CA:
    TS32((uint32_t)(edi), (uint32_t)(ecx));
L_4646CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_46475B;
    goto L_4646DA;
L_4646DA:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4646E7;
    goto L_4646E0;
L_4646E0:
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    goto L_46475B;
L_4646E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4646FD;
    goto L_4646F2;
L_4646F2:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4646F2;
    goto L_4646FD;
L_4646FD:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    goto L_46475B;
L_464702:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_464712;
    goto L_46470E;
L_46470E:
    edx = (uint32_t)(edi);
    goto L_46472C;
L_464712:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_46471E;
    goto L_46471B;
L_46471B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
L_46471E:
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
L_46472C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_46473B;
    goto L_464736;
L_464736:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_464749;
L_46473B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_464746;
    goto L_464742;
L_464742:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    goto L_464749;
L_464746:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_464749:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xCu)));
    TS8((uint32_t)(edi + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(((uint8_t)ecx)));
L_46475B:
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_4648C9;
    goto L_464768;
L_464768:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4648C5;
    goto L_464773;
L_464773:
    (void)sub8(TL8((uint32_t)(esi + 0xCu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    if (!f.zf) goto L_4648C5;
    goto L_464786;
L_464786:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_464841;
    goto L_464790;
L_464790:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4647DC;
    goto L_464799;
L_464799:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4647B4;
    goto L_4647B1;
L_4647B1:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4647B4:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4647C6;
    goto L_4647C1;
L_4647C1:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_4647D4;
L_4647C6:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4647D1;
    goto L_4647CD;
L_4647CD:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_4647D4;
L_4647D1:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_4647D4:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
L_4647DC:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4648AE;
    goto L_4647E6;
L_4647E6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4647FB;
    goto L_4647EE;
L_4647EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4648AA;
    goto L_4647FB;
L_4647FB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_46493E;
    goto L_464808;
L_464808:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_464825;
    goto L_464822;
L_464822:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_464825:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_464923;
    goto L_464839;
L_464839:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_464932;
L_464841:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_46488B;
    goto L_464847;
L_464847:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_464862;
    goto L_46485F;
L_46485F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_464862:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_464874;
    goto L_46486F;
L_46486F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_464883;
L_464874:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_464881;
    goto L_46487C;
L_46487C:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_464883;
L_464881:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_464883:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
L_46488B:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4648AE;
    goto L_464891;
L_464891:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_46499C;
    goto L_46489E;
L_46489E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_46499C;
    goto L_4648AA;
L_4648AA:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4648AE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_464773;
    goto L_4648C2;
L_4648C2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_4648C5:
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4648C9:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4648F3;
    goto L_4648E9;
L_4648E9:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4648F0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4648F3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4648F9u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46490A;
    goto L_464906;
L_464906:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_46490A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_464923:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_464930;
    goto L_46492B;
L_46492B:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    goto L_464932;
L_464930:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_464932:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_46493E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_464962;
    goto L_46495F;
L_46495F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_464962:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_46497C;
    goto L_46496F;
L_46496F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4648C5;
L_46497C:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_46498F;
    goto L_464983;
L_464983:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4648C5;
L_46498F:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4648C5;
L_46499C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4649EF;
    goto L_4649A4;
L_4649A4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4649C2;
    goto L_4649BF;
L_4649BF:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_4649C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4649D7;
    goto L_4649D2;
L_4649D2:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4649E5;
L_4649D7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4649E2;
    goto L_4649DE;
L_4649DE:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    goto L_4649E5;
L_4649E2:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_4649E5:
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4649EF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_464A12;
    goto L_464A0F;
L_464A0F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_464A12:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_464A2D;
    goto L_464A1F;
L_464A1F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4648C5;
L_464A2D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_464A43;
    goto L_464A35;
L_464A35:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4648C5;
L_464A43:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4648C5;
}

void f_464A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590520u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x3Cu);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFC5u));
    esp -= 4; M32(esp) = 0x464A89u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_464A9C;
    goto L_464A9A;
L_464A9A:
    TS32((uint32_t)(eax), (uint32_t)(eax));
L_464A9C:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_464AA5;
    goto L_464AA3;
L_464AA3:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_464AA5:
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_464AAE;
    goto L_464AAC;
L_464AAC:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_464AAE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS16((uint32_t)(eax + 0xCu), (uint16_t)((uint16_t)0x101u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_464ACD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464ACD:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464AD5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464AE1u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x464AE1u);
    { SPILL(); rt_call(c, 0x464AE2u); return; }
}

void f_464AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59056Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x464B39u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x24u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x24u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x24u)) ^ ((uint8_t)eax)), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(edi + 0x24u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    TS8((uint32_t)(edi + 0x24u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x24u)) ^ ((uint8_t)ecx)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_464BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590595u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x464BD0u; SPILL(); f_464DA0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_464BF8;
    goto L_464BF0;
L_464BF0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464BF8u; SPILL(); f_465220(c); RELOAD();
L_464BF8:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_464C19(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464C19:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464C21u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464C2Du; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x464C2Du);
    { SPILL(); rt_call(c, 0x464C2Eu); return; }
}

void f_464C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5905B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_464C93;
    goto L_464C6A;
L_464C6A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
L_464C70:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_464C72:
    ecx = (uint32_t)(ebx);
L_464C74:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464C7Du; SPILL(); f_464EB0(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_464C93:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_464CB1;
    goto L_464C9F;
L_464C9F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_464D56;
    goto L_464CAA;
L_464CAA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_464C70;
L_464CB1:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_464CCC;
    goto L_464CB5;
L_464CB5:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_464D56;
    goto L_464CC3;
L_464CC3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_464C72;
L_464CCC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
    if ((f.cf || f.zf)) goto L_464D18;
    goto L_464CD8;
L_464CD8:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x464CE3u; SPILL(); f_427410(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.cf) goto L_464D0D;
    goto L_464CEE;
L_464CEE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_464D05;
    goto L_464CFD;
L_464CFD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_464C74;
L_464D05:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_464C74;
L_464D0D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
L_464D18:
    if (!f.cf) goto L_464D56;
    goto L_464D1A;
L_464D1A:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x464D25u; SPILL(); f_42AF40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_464D34;
    goto L_464D2C;
L_464D2C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.cf) goto L_464D53;
    goto L_464D34;
L_464D34:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_464D4B;
    goto L_464D43;
L_464D43:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_464C74;
L_464D4B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_464C74;
L_464D53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_464D56:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x464D6Eu; SPILL(); f_465110(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_464D89(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464D89:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464D91u; SPILL(); f_464E40(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464D9Au; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x464D9Au);
    { SPILL(); rt_call(c, 0x464D9Bu); return; }
}

void f_464DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5905D0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x3Cu);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFC5u));
    esp -= 4; M32(esp) = 0x464DDBu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_464DF2;
    goto L_464DEE;
L_464DEE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_464DF2:
    ecx = (uint32_t)((uint32_t)(edx + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_464DFD;
    goto L_464DF9;
L_464DF9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_464DFD:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_464E08;
    goto L_464E04;
L_464E04:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_464E08:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_464E23(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464E23:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464E2Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464E37u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x464E37u);
    { SPILL(); rt_call(c, 0x464E38u); return; }
}

void f_464E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590603u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_464E90;
    goto L_464E86;
L_464E86:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464E8Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_464E90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464E96u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_464E49(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464E49:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(eax >> 8)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax + 0x56u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x56u)), ((uint8_t)edx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_464E90;
    goto L_464E86;
L_464E86:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464E8Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_464E90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464E96u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_464EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_464EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590633u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x4444443u, &f);
    if (f.cf) goto L_464F21;
    goto L_464EE1;
L_464EE1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_464F0E;
    goto L_464F04;
L_464F04:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464F0Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_464F0E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464F14u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x5C5F34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x464F21u; SPILL(); f_5658FD(c); RELOAD();
L_464F21:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_464F42;
    goto L_464F34;
L_464F34:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    goto L_464F61;
L_464F42:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_464F54;
    goto L_464F48;
L_464F48:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_464F61;
    goto L_464F50;
L_464F50:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    goto L_464F61;
L_464F54:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_464F61;
    goto L_464F5E;
L_464F5E:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
L_464F61:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4650EA;
    goto L_464F70;
L_464F70:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_46502B;
    goto L_464F80;
L_464F80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_465031;
    goto L_464F8D;
L_464F8D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_464FCC;
    goto L_464F92;
L_464F92:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_464FA7;
    goto L_464FA4;
L_464FA4:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_464FA7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_464FB9;
    goto L_464FB4;
L_464FB4:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_464FC7;
L_464FB9:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_464FC4;
    goto L_464FC0;
L_464FC0:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_464FC7;
L_464FC4:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_464FC7:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_464FCC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_464FF6;
    goto L_464FF3;
L_464FF3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_464FF6:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_46500E;
    goto L_465003;
L_465003:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4650DA;
L_46500E:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_465021;
    goto L_465016;
L_465016:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4650DA;
L_465021:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4650DA;
L_46502B:
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_46504E;
    goto L_465031;
L_465031:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4650DD;
L_46504E:
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_46508E;
    goto L_465052;
L_465052:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_465067;
    goto L_465064;
L_465064:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_465067:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_465079;
    goto L_465074;
L_465074:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_465088;
L_465079:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_465086;
    goto L_465081;
L_465081:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    goto L_465088;
L_465086:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_465088:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_46508E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4650B8;
    goto L_4650B5;
L_4650B5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4650B8:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4650CA;
    goto L_4650C5;
L_4650C5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    goto L_4650D8;
L_4650CA:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4650D5;
    goto L_4650D1;
L_4650D1:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    goto L_4650D8;
L_4650D5:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_4650D8:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_4650DA:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_4650DD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_464F70;
    goto L_4650EA;
L_4650EA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_465110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_465110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590650u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_465157:
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_465185;
    goto L_46515D;
L_46515D:
    edi = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_46516D;
    goto L_465163;
L_465163:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    goto L_465175;
L_46516D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
L_465175:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_465180;
    goto L_46517C;
L_46517C:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_465157;
L_465180:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    goto L_465157;
L_465185:
    esi = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4651D1;
    goto L_46518E;
L_46518E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4651C6;
    goto L_465197;
L_465197:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_46519E:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4651A7u; SPILL(); f_464EB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4651C6:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4651CEu; SPILL(); f_427410(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4651D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.cf) goto L_4651E5;
    goto L_4651DB;
L_4651DB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    goto L_46519E;
L_4651E5:
    esp -= 4; M32(esp) = 0x4651EAu; SPILL(); f_464E40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_465207(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_465207:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46520Fu; SPILL(); f_464E40(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465218u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x465218u);
    { SPILL(); rt_call(c, 0x465219u); return; }
}

void f_465220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_465220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590683u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)((uint32_t)(edx + 0x4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x465263u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x24u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x24u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x24u)) ^ ((uint8_t)eax)), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(edi + 0x24u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    TS8((uint32_t)(edi + 0x24u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x24u)) ^ ((uint8_t)ecx)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4652C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4652C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x8048u);
    esp -= 4; M32(esp) = 0x4652CDu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFF7FD8u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFF7FDCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFF7FF0u)) = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)0x9u);
    M32((uint32_t)(ebp + 0xFFFF7FE0u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFF7FB8u));
    esp -= 4; M32(esp) = 0x46531Du; SPILL(); f_4FE1E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_465415;
    goto L_465328;
L_465328:
L_465330:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFBFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465344u; SPILL(); f_5753A2(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFF7FBCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x465350u; SPILL(); f_5759DF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_465407;
    goto L_46535B;
L_46535B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465361u; SPILL(); f_5759B4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFBFF4u));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFF7FB8u)) = (uint32_t)(eax);
L_465380:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFF7FF4u));
    M32((uint32_t)(ebp + 0xFFFF7FC8u)) = (uint32_t)((uint32_t)0x4000u);
    edx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFF7FC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFF7FB8u));
    esp -= 4; M32(esp) = 0x4653A3u; SPILL(); f_4FE4D0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x4000u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFF7FF4u));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFF7FC8u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4653BEu; SPILL(); f_575C42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_465407;
    goto L_4653C5;
L_4653C5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4653CBu; SPILL(); f_5759DF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_465407;
    goto L_4653D2;
L_4653D2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFF7FC8u)), eax, &f);
    if (f.zf) goto L_465380;
    goto L_4653DA;
L_4653DA:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF7FF0u)));
    if (!f.zf) goto L_465330;
    goto L_4653E9;
L_4653E9:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFF7FB8u));
    esp -= 4; M32(esp) = 0x4653F4u; SPILL(); f_4FE740(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x465403u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_465407:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFF7FB8u));
    esp -= 4; M32(esp) = 0x465412u; SPILL(); f_4FE740(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_465415:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x465422u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_465430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_465430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    esi = (uint32_t)(edx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x46544Du; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0xFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x465494u; SPILL(); f_500CA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4654CA;
    goto L_46549B;
L_46549B:
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4654A7u; SPILL(); f_500D80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4654BD;
    goto L_4654B0;
L_4654B0:
    esp -= 4; M32(esp) = 0x4654B5u; SPILL(); f_500C50(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4654BD:
    esp -= 4; M32(esp) = 0x4654C2u; SPILL(); f_500C50(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4654CA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4654FC;
    goto L_4654D2;
L_4654D2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4654FC;
    goto L_4654DA;
L_4654DA:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4654F2;
    goto L_4654E1;
L_4654E1:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4654EAu; SPILL(); f_5000F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_4654F2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x34u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x4654F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4654FC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_465510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_465510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5906ABu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x324u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_46557C;
    goto L_465546;
L_465546:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD4u));
    esp -= 4; M32(esp) = 0x465552u; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46555Du; SPILL(); f_4285D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCE0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_4655CC;
    goto L_46556C;
L_46556C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465577u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4655CC;
L_46557C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46559Eu; SPILL(); f_575F0C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C74FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4655C9u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_4655CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4655E3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4655F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4655F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59072Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3E0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFCB0u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFCA4u)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_46563E;
    goto L_465639;
L_465639:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465649;
L_46563E:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465647;
    goto L_465643;
L_465643:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_465649;
L_465647:
    eax = (uint32_t)(esi);
L_465649:
    (void)sub32(eax, (uint32_t)0x5C5F9Bu, &f);
    if (f.zf) goto L_465667;
    goto L_465650;
L_465650:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x465659u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x465667u; SPILL(); f_426220(c); RELOAD();
L_465667:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465681;
    goto L_46567C;
L_46567C:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_465688;
L_465681:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465688;
    goto L_465686;
L_465686:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_465688:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4656AAu; SPILL(); f_575F0C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC14u));
    { uint32_t v_ = 0x5C7508u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4656BDu; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFCA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC28u));
    esp -= 4; M32(esp) = 0x4656DCu; SPILL(); f_426160(c); RELOAD();
    ebx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC3Cu));
    esp -= 4; M32(esp) = 0x4656F4u; SPILL(); f_426160(c); RELOAD();
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC50u));
    esp -= 4; M32(esp) = 0x46570Cu; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    edx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC64u));
    esp -= 4; M32(esp) = 0x46571Eu; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    edx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC78u));
    esp -= 4; M32(esp) = 0x465733u; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    edx = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCA8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC8Cu));
    esp -= 4; M32(esp) = 0x46574Du; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_46579D;
    goto L_46575A;
L_46575A:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46576A;
    goto L_465760;
L_465760:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465767u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46576A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_465790;
    goto L_465782;
L_465782:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_465790;
    goto L_465787;
L_465787:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x465790u; SPILL(); f_426220(c); RELOAD();
L_465790:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_46579D:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC98u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4657B8;
    goto L_4657AA;
L_4657AA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4657B5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4657B8:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC84u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4657D3;
    goto L_4657C5;
L_4657C5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4657D0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4657D3:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC70u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4657EE;
    goto L_4657E0;
L_4657E0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4657EBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4657EE:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465809;
    goto L_4657FB;
L_4657FB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465806u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465809:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465824;
    goto L_465816;
L_465816:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465821u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465824:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC34u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46583F;
    goto L_465831;
L_465831:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46583Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46583F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46585D;
    goto L_46584F;
L_46584F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46585Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46585D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_46586C;
    goto L_465867;
L_465867:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465877;
L_46586C:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465875;
    goto L_465871;
L_465871:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_465877;
L_465875:
    edx = (uint32_t)(esi);
L_465877:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_465880;
    goto L_46587B;
L_46587B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_46588B;
L_465880:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465889;
    goto L_465885;
L_465885:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_46588B;
L_465889:
    ecx = (uint32_t)(esi);
L_46588B:
    eax = (uint32_t)(add32(eax, edx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(ebx); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4658AE;
    goto L_46589E;
L_46589E:
L_4658A0:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_4658A8;
    goto L_4658A5;
L_4658A5:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x2Du));
L_4658A8:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_4658A0;
    goto L_4658AE;
L_4658AE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4658BB;
    goto L_4658B6;
L_4658B6:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4658C6;
L_4658BB:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4658C4;
    goto L_4658C0;
L_4658C0:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_4658C6;
L_4658C4:
    edi = (uint32_t)(esi);
L_4658C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4658D9;
    goto L_4658D4;
L_4658D4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4658E0;
L_4658D9:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4658E0;
    goto L_4658DE;
L_4658DE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4658E0:
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4658EBu; SPILL(); f_56869E(c); RELOAD();
    { uint32_t v_ = 0x5C74F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4658F8u; SPILL(); f_56869E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCB0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4659CD;
    goto L_46590B;
L_46590B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4659CD;
    goto L_465913;
L_465913:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46591Du; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465926u; SPILL(); f_5759A9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465933u; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x46593Fu; SPILL(); f_4652C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46594Au; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465958u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4659CD;
    goto L_465964;
L_465964:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465971;
    goto L_46596C;
L_46596C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465978;
L_465971:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465978;
    goto L_465976;
L_465976:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_465978:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465985u; SPILL(); f_576D95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4659B2;
    goto L_46598C;
L_46598C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCA4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFCACu)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCB0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCACu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    goto L_4659CF;
L_4659B2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCA4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCCCu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    goto L_4659CF;
L_4659CD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4659CF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4659E7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4659F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4659F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5907CEu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3ECu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC84u)) = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFC78u)) = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFC74u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465A45;
    goto L_465A40;
L_465A40:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465A50;
L_465A45:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465A4E;
    goto L_465A4A;
L_465A4A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_465A50;
L_465A4E:
    eax = (uint32_t)(esi);
L_465A50:
    (void)sub32(eax, (uint32_t)0x5C5F9Bu, &f);
    if (f.zf) goto L_465A6E;
    goto L_465A57;
L_465A57:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x465A60u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x465A6Eu; SPILL(); f_426220(c); RELOAD();
L_465A6E:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465A81;
    goto L_465A7C;
L_465A7C:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_465A88;
L_465A81:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465A88;
    goto L_465A86;
L_465A86:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_465A88:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465AAAu; SPILL(); f_575F0C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC4u));
    { uint32_t v_ = 0x5C7524u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465ABDu; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFC7Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCDCu));
    esp -= 4; M32(esp) = 0x465ADCu; SPILL(); f_426160(c); RELOAD();
    ebx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC0Cu));
    esp -= 4; M32(esp) = 0x465AF4u; SPILL(); f_426160(c); RELOAD();
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC20u));
    esp -= 4; M32(esp) = 0x465B0Cu; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    edx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC34u));
    esp -= 4; M32(esp) = 0x465B1Eu; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    edx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC48u));
    esp -= 4; M32(esp) = 0x465B33u; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    edx = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC7Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    esp -= 4; M32(esp) = 0x465B4Du; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_465B9D;
    goto L_465B5A;
L_465B5A:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465B6A;
    goto L_465B60;
L_465B60:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465B67u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465B6A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_465B90;
    goto L_465B82;
L_465B82:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_465B90;
    goto L_465B87;
L_465B87:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x465B90u; SPILL(); f_426220(c); RELOAD();
L_465B90:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_465B9D:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC6Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465BB8;
    goto L_465BAA;
L_465BAA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465BB5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465BB8:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC54u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465BD3;
    goto L_465BC5;
L_465BC5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465BD0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465BD3:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC40u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465BEE;
    goto L_465BE0;
L_465BE0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465BEBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465BEE:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC2Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465C09;
    goto L_465BFB;
L_465BFB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465C06u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465C09:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC18u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465C24;
    goto L_465C16;
L_465C16:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC0Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465C21u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465C24:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCE8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465C3F;
    goto L_465C31;
L_465C31:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465C3Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465C3F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_465C5D;
    goto L_465C4F;
L_465C4F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465C5Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_465C5D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_465C6C;
    goto L_465C67;
L_465C67:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465C77;
L_465C6C:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465C75;
    goto L_465C71;
L_465C71:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_465C77;
L_465C75:
    edx = (uint32_t)(esi);
L_465C77:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_465C80;
    goto L_465C7B;
L_465C7B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465C8B;
L_465C80:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465C89;
    goto L_465C85;
L_465C85:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_465C8B;
L_465C89:
    ecx = (uint32_t)(esi);
L_465C8B:
    eax = (uint32_t)(add32(eax, edx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(ebx); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_465CAE;
    goto L_465C9E;
L_465C9E:
L_465CA0:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_465CA8;
    goto L_465CA5;
L_465CA5:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x2Du));
L_465CA8:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_465CA0;
    goto L_465CAE;
L_465CAE:
    M32((uint32_t)(ebp + 0xFFFFFC64u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFC68u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFC6Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFC70u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465CDA;
    goto L_465CD5;
L_465CD5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465CE5;
L_465CDA:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465CE3;
    goto L_465CDF;
L_465CDF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_465CE5;
L_465CE3:
    edx = (uint32_t)(esi);
L_465CE5:
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_465D1D;
    goto L_465D19;
L_465D19:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_465D2B;
L_465D1D:
    ecx = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_465D22:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_465D22;
    goto L_465D29;
L_465D29:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
L_465D2B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD8u));
    esp -= 4; M32(esp) = 0x465D38u; SPILL(); f_467980(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC78u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465D4F;
    goto L_465D4A;
L_465D4A:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    goto L_465D56;
L_465D4F:
    (void)sub32(eax, TL32((uint32_t)(edx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465D56;
    goto L_465D54;
L_465D54:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
L_465D56:
    M32((uint32_t)(ebp + 0xFFFFFCD0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFCD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFCD4u)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFCD0u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFCC0u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_465D8E;
    goto L_465D8A;
L_465D8A:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_465D9C;
L_465D8E:
    ecx = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_465D93:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_465D93;
    goto L_465D9A;
L_465D9A:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
L_465D9C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    esp -= 4; M32(esp) = 0x465DA9u; SPILL(); f_467980(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFC84u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465DCCu; SPILL(); f_469280(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD4u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_465DE8;
    goto L_465DDB;
L_465DDB:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465DE8u; SPILL(); f_467C80(c); RELOAD();
L_465DE8:
    M32((uint32_t)(ebp + 0xFFFFFCD4u)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFCD0u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFCC0u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_465E1F;
    goto L_465E12;
L_465E12:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465E1Fu; SPILL(); f_467C80(c); RELOAD();
L_465E1F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465E47;
    goto L_465E42;
L_465E42:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465E4E;
L_465E47:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465E4E;
    goto L_465E4C;
L_465E4C:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_465E4E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465E5Bu; SPILL(); f_576D95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_465E75;
    goto L_465E62;
L_465E62:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFC80u)) = c->xmm[0].q[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC80u)));
    goto L_465E7B;
L_465E75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCA0u)));
L_465E7B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC74u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC64u));
    esp -= 4; M32(esp) = 0x465E95u; SPILL(); f_4691A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x465EAFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_465EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_465EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ecx)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, edx, &f));
    if (f.zf) goto L_465F41;
    goto L_465EEE;
L_465EEE:
    edi = (uint32_t)(logic32(0, &f));
L_465EF0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, edi, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465F01;
    goto L_465EFC;
L_465EFC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465F0C;
L_465F01:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465F0A;
    goto L_465F06;
L_465F06:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_465F0C;
L_465F0A:
    eax = (uint32_t)(esi);
L_465F0C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465F16u; SPILL(); f_576D95(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_465F26;
    goto L_465F21;
L_465F21:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_465F2D;
L_465F26:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_465F2D;
    goto L_465F2B;
L_465F2B:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_465F2D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x465F33u; SPILL(); f_575C9A(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_465EF0;
    goto L_465F41;
L_465F41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x465F50u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_465F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_465F60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5908FCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3B0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFCF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x465FBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_465FCA;
    goto L_465FC3;
L_465FC3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4670E9;
L_465FCA:
    TS32((uint32_t)(ebp + 0xFFFFFCE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFCECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFCF0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE8u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x465FFCu; SPILL(); f_475A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_46600B;
    goto L_466000;
L_466000:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)(((uint8_t)eax)));
    goto L_4670D1;
L_46600B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCECu)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFCE8u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD60u), (uint32_t)(eax));
    if (!f.zf) goto L_46603C;
    goto L_466030;
L_466030:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x1u));
    goto L_4670D1;
L_46603C:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    esp -= 4; M32(esp) = 0x46604Au; SPILL(); f_426160(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD40u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD34u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD38u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD44u)), &f);
    if ((f.sf == f.of)) goto L_466076;
    goto L_46606E;
L_46606E:
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(ecx));
    goto L_466087;
L_466076:
    (void)sub32(eax, esi, &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    if ((f.sf != f.of)) { edx = (uint32_t)(edi); }
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(edx));
L_466087:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD44u)));
    (void)sub8(TL8((uint32_t)(esi + eax + 0xFFFFFFFFu)), (uint8_t)0x2Fu, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD40u)));
    if (f.zf) goto L_466117;
    goto L_4660A0;
L_4660A0:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_4660B2;
    goto L_4660A4;
L_4660A4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD34u)));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(ecx));
    goto L_4660C9;
L_4660B2:
    (void)sub32(eax, esi, &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    if ((f.sf != f.of)) { edx = (uint32_t)(edi); }
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD44u)));
L_4660C9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
    (void)sub8(TL8((uint32_t)(esi + eax + 0xFFFFFFFFu)), (uint8_t)0x5Cu, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD40u)));
    if (f.zf) goto L_466117;
    goto L_4660DC;
L_4660DC:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD70u));
    TS16((uint32_t)(ebp + 0xFFFFFD70u), (uint16_t)((uint16_t)0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    esp -= 4; M32(esp) = 0x4660F9u; SPILL(); f_427470(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD44u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD40u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD38u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD34u)));
L_466117:
    TS8((uint32_t)(ebp + 0xFFFFFD73u), (uint8_t)((uint8_t)0x5Cu));
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x2Fu));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_466137;
    goto L_466129;
L_466129:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD40u)));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(ecx));
    goto L_46614E;
L_466137:
    (void)sub32(eax, esi, &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    if ((f.sf != f.of)) { edx = (uint32_t)(edi); }
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD44u)));
L_46614E:
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_46615D;
    goto L_466152;
L_466152:
    (void)sub32(eax, esi, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(edi); }
L_46615D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD73u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD8Fu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    esp -= 4; M32(esp) = 0x466178u; SPILL(); f_467F80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD44u)), &f);
    if ((f.sf == f.of)) goto L_466191;
    goto L_466189;
L_466189:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD38u)));
    goto L_4661A4;
L_466191:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD40u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD34u))); }
L_4661A4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    esp -= 4; M32(esp) = 0x4661B0u; SPILL(); f_467920(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFD58u), (uint32_t)((uint32_t)0x56857Du));
    if (!f.cf) { eax = (uint32_t)(esi); }
    if (!f.cf) { edx = (uint32_t)(esi); }
    TS32((uint32_t)(ebp + 0xFFFFFD48u), (uint32_t)(eax));
    if (!f.cf) { ecx = (uint32_t)(esi); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((uint32_t)(edx + eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466209u; SPILL(); f_468120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    if (!f.cf) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u))); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46622Cu; SPILL(); f_4261C0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    esp -= 4; M32(esp) = 0x46623Bu; SPILL(); f_4678A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD3Cu)));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD0Cu), (uint32_t)(esi));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD10u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFD50u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD58u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFD14u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x3u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD60u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_46675B;
    goto L_466275;
L_466275:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD48u), (uint32_t)((uint32_t)0x56857Du));
    TS32((uint32_t)(ebp + 0xFFFFFD5Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD6Cu), (uint32_t)(ecx));
L_466290:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCE8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4662A4u; SPILL(); f_42CB00(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD84u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD78u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD80u)));
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_4662CC;
    goto L_4662C4;
L_4662C4:
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(esi));
    goto L_4662E1;
L_4662CC:
    (void)sub32(edi, edx, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u))); }
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(ecx));
L_4662E1:
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_4662E9;
    goto L_4662E5;
L_4662E5:
    ecx = (uint32_t)(esi);
    goto L_4662F8;
L_4662E9:
    (void)sub32(edi, edx, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u))); }
L_4662F8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), ecx, &f)));
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(edx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46633A;
    goto L_46631D;
L_46631D:
L_466320:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_466328;
    goto L_466325;
L_466325:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x5Cu));
L_466328:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_466320;
    goto L_46632E;
L_46632E:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD78u)));
L_46633A:
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if ((f.sf != f.of)) goto L_466355;
    goto L_466342;
L_466342:
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFD80u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u))); }
L_466355:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFDC8u), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_46638D;
    goto L_466389;
L_466389:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_46639B;
L_46638D:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_466392:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_466392;
    goto L_466399;
L_466399:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_46639B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    esp -= 4; M32(esp) = 0x4663A8u; SPILL(); f_467980(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if (!f.cf) { eax = (uint32_t)(esi); }
    if (!f.cf) { edx = (uint32_t)(esi); }
    TS32((uint32_t)(ebp + 0xFFFFFD58u), (uint32_t)(eax));
    if (!f.cf) { ecx = (uint32_t)(esi); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((uint32_t)(edx + eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4663F7u; SPILL(); f_468120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x10u, &f);
    if (!f.cf) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u))); }
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if ((f.sf == f.of)) goto L_466424;
    goto L_46641C;
L_46641C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD78u)));
    goto L_466437;
L_466424:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD80u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u))); }
L_466437:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_466466;
    goto L_46643B;
L_46643B:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46644D;
    goto L_466441;
L_466441:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46644D;
    goto L_466446;
L_466446:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(edi + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_466446;
    goto L_46644D;
L_46644D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    esp -= 4; M32(esp) = 0x466459u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    esp -= 4; M32(esp) = 0x466466u; SPILL(); f_426220(c); RELOAD();
L_466466:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_466482;
    goto L_466475;
L_466475:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466482u; SPILL(); f_467C80(c); RELOAD();
L_466482:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD50u)));
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFDC8u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)), eax, &f);
    if ((f.sf != f.of)) goto L_4664E8;
    goto L_4664B1;
L_4664B1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    esp -= 4; M32(esp) = 0x4664C6u; SPILL(); f_437840(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x6u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD34u));
    TS32((uint32_t)(ebp + 0xFFFFFD18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD18u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4664DDu; SPILL(); f_43EEC0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4664EF;
    goto L_4664E8;
L_4664E8:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x1u));
L_4664EF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_466520;
    goto L_466500;
L_466500:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFC60u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_466520;
    goto L_466512;
L_466512:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFC54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46651Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_466520:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFD8Fu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_46670C;
    goto L_46652D;
L_46652D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if ((f.sf == f.of)) goto L_466543;
    goto L_46653B;
L_46653B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD78u)));
    goto L_466556;
L_466543:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD80u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u))); }
L_466556:
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466564u; SPILL(); f_426160(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD00u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD08u)), &f);
    if ((f.sf == f.of)) goto L_46657E;
    goto L_466576;
L_466576:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCFCu)));
    goto L_466591;
L_46657E:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD04u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF8u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCF8u))); }
L_466591:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    esp -= 4; M32(esp) = 0x4665A1u; SPILL(); f_4690F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4666F1;
    goto L_4665AC;
L_4665AC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if ((f.sf == f.of)) goto L_4665C2;
    goto L_4665BA;
L_4665BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD78u)));
    goto L_4665D5;
L_4665C2:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD80u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u))); }
L_4665D5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4665E2u; SPILL(); f_576D95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_466602;
    goto L_4665E9;
L_4665E9:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFD20u)) = c->xmm[0].q[0];
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD24u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD20u)));
    goto L_46660E;
L_466602:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDACu)));
L_46660E:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFC78u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFC68u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFC7Cu), &c->xmm[0], 16);
    TS32((uint32_t)(ebp + 0xFFFFFC8Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC40u));
    esp -= 4; M32(esp) = 0x46664Du; SPILL(); f_426160(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46665Du; SPILL(); f_4285D0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFC4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_466678;
    goto L_46666A;
L_46666A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFC40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466675u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_466678:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC7Cu));
    esp -= 4; M32(esp) = 0x46668Au; SPILL(); f_42CB70(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFC90u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC68u));
    TS32((uint32_t)(ebp + 0xFFFFFC94u), (uint32_t)(esi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD0Cu));
    M64((uint32_t)(ebp + 0xFFFFFC98u)) = c->xmm[0].q[0];
    M64((uint32_t)(ebp + 0xFFFFFCA0u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x4666BBu; SPILL(); f_4675B0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xCu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFC88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4666D6;
    goto L_4666C8;
L_4666C8:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFC7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4666D3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4666D6:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFC74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4666F1;
    goto L_4666E3;
L_4666E3:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFC68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4666EEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4666F1:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD04u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46670C;
    goto L_4666FE;
L_4666FE:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFCF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466709u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46670C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x3u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD80u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_466727;
    goto L_466719;
L_466719:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD74u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466724u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_466727:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD6Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD60u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFD60u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD6Cu), (uint32_t)(ecx));
    if (!f.zf) goto L_466290;
    goto L_466743;
L_466743:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD14u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD0Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD10u)));
    TS32((uint32_t)(ebp + 0xFFFFFD58u), (uint32_t)(ecx));
L_46675B:
    edi = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFD5Cu), (uint32_t)((uint32_t)0x467180u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD5Cu));
    edi = (uint32_t)(sub32(edi, esi, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFD48u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x466781u; SPILL(); f_468040(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x20u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFD5Cu), (uint32_t)(ecx));
    if (!f.zf) goto L_4667C2;
    goto L_4667A5;
L_4667A5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4667B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4667B8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4667BFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4667C2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4667CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4667D8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4667DFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFD2Cu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4667F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD2Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_466805;
    goto L_4667FA;
L_4667FA:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)(((uint8_t)ecx)));
    goto L_467067;
L_466805:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466813u; SPILL(); f_567AD0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD50u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD7Cu), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD60u), (uint32_t)(esi));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD54u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(edi));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    TS32((uint32_t)(ebp + 0xFFFFFD5Cu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD48u)), edi, &f);
    if ((f.cf || f.zf)) goto L_466EB7;
    goto L_466862;
L_466862:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD0Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD64u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD68u), (uint32_t)(ecx));
L_466880:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF0u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_46688D;
    goto L_466888;
L_466888:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    goto L_46689A;
L_46688D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xFFFFFFF4u)), &f);
    if ((f.sf == f.of)) goto L_466897;
    goto L_466892;
L_466892:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFE8u)));
    goto L_46689A;
L_466897:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE8u, &f));
L_46689A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4668A0u; SPILL(); f_431920(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD68u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFD4Cu), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD6Cu), (uint32_t)(edx));
    if (f.zf) goto L_466E7A;
    goto L_4668C2;
L_4668C2:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.cf && !f.zf)) goto L_466E7A;
    goto L_4668CA;
L_4668CA:
    if (f.cf) goto L_4668D9;
    goto L_4668CC;
L_4668CC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD4Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.cf) goto L_466E7A;
    goto L_4668D9;
L_4668D9:
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_466E7A;
    goto L_4668E3;
L_4668E3:
    if (f.cf) goto L_4668EF;
    goto L_4668E5;
L_4668E5:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.cf) goto L_466E7A;
    goto L_4668EF;
L_4668EF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4668FB;
    goto L_4668F7;
L_4668F7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_466908;
L_4668FB:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_466905;
    goto L_466900;
L_466900:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    goto L_466908;
L_466905:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
L_466908:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46691Bu; SPILL(); f_575F0C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = 0x5C601Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46692Fu; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_466955;
    goto L_466936;
L_466936:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = 0x5C750Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466947u; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_46695C;
    goto L_466955;
L_466955:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x1u));
L_46695C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD68u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_46696E;
    goto L_46696A;
L_46696A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_46697B;
L_46696E:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_466978;
    goto L_466973;
L_466973:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    goto L_46697B;
L_466978:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
L_46697B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466993u; SPILL(); f_575F0C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = 0x5C601Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4669A7u; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4669E2;
    goto L_4669AE;
L_4669AE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = 0x5C750Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4669BFu; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4669E2;
    goto L_4669C6;
L_4669C6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = 0x5C6014u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4669D7u; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4669E2;
    goto L_4669DE;
L_4669DE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4669E4;
L_4669E2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4669E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD8Fu)));
    TS8((uint32_t)(ebp + 0xFFFFFD73u), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_466A04;
    goto L_4669F4;
L_4669F4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_466CB2;
    goto L_4669FC;
L_4669FC:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_466B63;
    goto L_466A04;
L_466A04:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFCD0u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCC0u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD68u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    M64((uint32_t)(ebp + 0xFFFFFD20u)) = c->xmm[0].q[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFD30u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x466A47u; SPILL(); f_4655F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_466B48;
    goto L_466A52;
L_466A52:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_466AB7;
    goto L_466A5C;
L_466A5C:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_466AB7;
    goto L_466A68;
L_466A68:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD1Cu), (uint32_t)(eax));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if (!f.zf) goto L_466AA1;
    goto L_466A89;
L_466A89:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x466A95u; SPILL(); f_437580(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD80u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD1Cu)));
L_466AA1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_466AE7;
    goto L_466AB5;
L_466AB5:
    goto L_466ADF;
L_466AB7:
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if (!f.zf) goto L_466AD1;
    goto L_466ABF;
L_466ABF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x466ACBu; SPILL(); f_437580(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD80u)));
L_466AD1:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x11u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_466AE7;
    goto L_466AD9;
L_466AD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
L_466ADF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x466AE7u; SPILL(); f_42CB00(c); RELOAD();
L_466AE7:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xFu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD6Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD24u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_466B48;
    goto L_466B02;
L_466B02:
    if (f.cf) goto L_466B12;
    goto L_466B04;
L_466B04:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD4Cu)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD20u)), eax, &f);
    if (!f.cf) goto L_466B48;
    goto L_466B12;
L_466B12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD30u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466B24u; SPILL(); f_42CB70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD68u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD20u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD24u)));
    TS32((uint32_t)(ebp + 0xFFFFFD4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFD6Cu), (uint32_t)(edx));
L_466B48:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFCCCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_466B63;
    goto L_466B55;
L_466B55:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFCC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466B60u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_466B63:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFD73u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_466CB2;
    goto L_466B70;
L_466B70:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFCBCu), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCACu), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x12u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD70u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD68u)));
    edx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD70u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCACu));
    TS32((uint32_t)(ebp + 0xFFFFFD1Cu), (uint32_t)(eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x466BB8u; SPILL(); f_4659F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_466C97;
    goto L_466BC3;
L_466BC3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCACu));
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_466C28;
    goto L_466BCD;
L_466BCD:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_466C28;
    goto L_466BD9;
L_466BD9:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD30u), (uint32_t)(eax));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if (!f.zf) goto L_466C12;
    goto L_466BFA;
L_466BFA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x466C06u; SPILL(); f_437580(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD80u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD30u)));
L_466C12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x13u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_466C58;
    goto L_466C26;
L_466C26:
    goto L_466C50;
L_466C28:
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    if (!f.zf) goto L_466C42;
    goto L_466C30;
L_466C30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x466C3Cu; SPILL(); f_437580(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD80u)));
L_466C42:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_466C58;
    goto L_466C4A;
L_466C4A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCACu));
L_466C50:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x466C58u; SPILL(); f_42CB00(c); RELOAD();
L_466C58:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x12u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCACu));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD1Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x466C77u; SPILL(); f_42CB70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD68u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD70u)));
    TS32((uint32_t)(ebp + 0xFFFFFD4Cu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFD6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
L_466C97:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFCB8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_466CB2;
    goto L_466CA4;
L_466CA4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFCACu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466CAFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_466CB2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD54u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x81u));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD50u)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD4Cu)), &f));
    eax = (uint32_t)(adc32(eax, TL32((uint32_t)(ebp + 0xFFFFFD6Cu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD24u), (uint32_t)(eax));
    if (!f.zf) goto L_466CE9;
    goto L_466CDD;
L_466CDD:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_466DBD;
    goto L_466CE9;
L_466CE9:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFD08u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCF8u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x15u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF8u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466D19u; SPILL(); f_465510(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD60u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD00u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD0Cu)), &f));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFD08u)), &f);
    if ((f.sf == f.of)) goto L_466D41;
    goto L_466D39;
L_466D39:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCFCu)));
    goto L_466D54;
L_466D41:
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFD04u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF8u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCF8u))); }
L_466D54:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD60u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD54u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD2Cu)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466D74u; SPILL(); f_4671A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_466F07;
    goto L_466D7C;
L_466D7C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD54u)));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD60u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFD50u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD04u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_466DBD;
    goto L_466DAF;
L_466DAF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFCF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466DBAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_466DBD:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD64u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD68u)));
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x0u));
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF4u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x4u), &c->xmm[0], 16);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFD6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_466DEF;
    goto L_466DEB;
L_466DEB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_466DF6;
    goto L_466DEF;
L_466DEF:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x1u));
L_466DF6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_466E04;
    goto L_466E00;
L_466E00:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_466E0B;
    goto L_466E04;
L_466E04:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD8Fu)) | (uint8_t)0x2u), &f)));
L_466E0B:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_466E1E;
    goto L_466E0F;
L_466E0F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_466E1E;
    goto L_466E13;
L_466E13:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFD24u), (uint32_t)(eax));
    goto L_466E2A;
L_466E1E:
    TS32((uint32_t)(ebp + 0xFFFFFD6Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD24u), (uint32_t)(edx));
L_466E2A:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD64u)));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD50u)));
    TS32((uint32_t)(edx + 0xFFFFFFF8u), (uint32_t)(esi));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFu, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFD4Cu)), &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFF000u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD6Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFD54u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFD54u)), &f)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD8Fu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(edx + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFD50u), (uint32_t)(esi));
    goto L_466E80;
L_466E7A:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD64u)));
L_466E80:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD68u), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD5Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD64u), (uint32_t)(edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD48u)), &f);
    if (f.cf) goto L_466880;
    goto L_466EAB;
L_466EAB:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD60u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u)));
L_466EB7:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFCE4u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCD4u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x16u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCF4u)));
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x466EE3u; SPILL(); f_465510(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCDCu)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD0Cu)), &f));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFCE4u)), &f);
    if ((f.sf == f.of)) goto L_466F47;
    goto L_466EFF;
L_466EFF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCD8u)));
    goto L_466F5A;
L_466F07:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466F12u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x466F20u; SPILL(); f_465EC0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD04u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_466F3B;
    goto L_466F2D;
L_466F2D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFCF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466F38u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_466F3B:
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x0u));
    goto L_467052;
L_466F47:
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFCE0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD4u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCD4u))); }
L_466F5A:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD2Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD54u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466F76u; SPILL(); f_4671A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_466FD9;
    goto L_466F7A;
L_466F7A:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_466FA0;
    goto L_466F82;
L_466F82:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x466F8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x466F96u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x466F9Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_466FA0:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x466FACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x466FB2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x466FB9u; SPILL(); f_4DFF70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x466FC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x466FD0u; SPILL(); f_465EC0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x0u));
    goto L_467037;
L_466FD9:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_467000;
    goto L_466FE2;
L_466FE2:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x466FEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x466FF6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x466FFDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_467000:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x46700Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467012u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x467019u; SPILL(); f_4DFF70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x467025u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x467030u; SPILL(); f_465EC0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFD8Fu), (uint8_t)((uint8_t)0x1u));
L_467037:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFCE0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_467052;
    goto L_467044;
L_467044:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFCD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46704Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_467052:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x3u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x467061u; SPILL(); f_437520(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD0Cu)));
L_467067:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4670B6;
    goto L_46706F;
L_46706F:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD30u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x467083u; SPILL(); f_467FC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD58u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467098u; SPILL(); f_467DA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFD0Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFD10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFD14u), (uint32_t)((uint32_t)0x0u));
L_4670B6:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD40u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4670D1;
    goto L_4670C3;
L_4670C3:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4670CEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4670D1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE8u));
    esp -= 4; M32(esp) = 0x4670E3u; SPILL(); f_437520(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD8Fu)));
L_4670E9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x467100u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_467180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x46718Eu; SPILL(); f_43EE50(c); RELOAD();
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4671A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4671A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4671CCu; SPILL(); f_576D95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4671E5;
    goto L_4671D3;
L_4671D3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_4672A4;
    goto L_4671DC;
L_4671DC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_4672A4;
    goto L_4671E5;
L_4671E5:
    { uint32_t v_ = 0x5C74F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4671F0u; SPILL(); f_56869E(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4672A4;
    goto L_4671FD;
L_4671FD:
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB8u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x42544B50u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC8u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFF000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(ebx);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFDCu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) ^ (uint32_t)0x72697479u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x73656375u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFECu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) ^ (uint32_t)0x7567686Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x7468726Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467293u; SPILL(); f_575C42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4672B9;
    goto L_46729B;
L_46729B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4672A1u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4672A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4672B3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_4672B9:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x20u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    esp -= 4; M32(esp) = 0x4672D0u; SPILL(); f_4F6D90(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_46729B;
    goto L_4672D9;
L_4672D9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_46733F;
    goto L_4672DD;
L_4672DD:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(ebx);
L_4672E1:
    eax = (uint32_t)((uint32_t)(eax + 0x20u));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + eax + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + eax + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[0], 16);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4672E1;
    goto L_4672FB;
L_4672FB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_46733F;
    goto L_467302;
L_467302:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(ebx);
L_467310:
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)) ^ (uint32_t)0x73656375u), &f)));
    eax = (uint32_t)((uint32_t)(eax + 0x20u));
    TS32((uint32_t)(eax + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)) ^ (uint32_t)0x72697479u), &f)));
    TS32((uint32_t)(eax + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE0u)) ^ (uint32_t)0x7468726Fu), &f)));
    TS32((uint32_t)(eax + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE4u)) ^ (uint32_t)0x7567686Fu), &f)));
    TS32((uint32_t)(eax + 0xFFFFFFE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE8u)) ^ (uint32_t)0x62736375u), &f)));
    TS8((uint32_t)(eax + 0xFFFFFFECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFECu)) ^ (uint8_t)0x73u), &f)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_467310;
    goto L_46733F;
L_46733F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467345u; SPILL(); f_5759A9(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467355u; SPILL(); f_575C42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_46729B;
    goto L_467360;
L_467360:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_467386;
    goto L_467369;
L_467369:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x467374u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x46737Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x467383u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_467386:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x467391u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467397u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46739Eu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4673A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4673C9;
    goto L_4673B0;
L_4673B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5BDE00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4673BEu; SPILL(); f_575C42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_46729B;
    goto L_4673C9;
L_4673C9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4673CFu; SPILL(); f_5759A9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000FFFu), &f));
    if (!f.sf) goto L_4673E0;
    goto L_4673D9;
L_4673D9:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFF000u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_4673E0:
    if (!f.zf) goto L_46729B;
    goto L_4673E6;
L_4673E6:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_467418;
    goto L_4673F3;
L_4673F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
L_4673F6:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467402u; SPILL(); f_467440(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_46729B;
    goto L_46740A;
L_46740A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_4673F6;
    goto L_467418;
L_467418:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46741Eu; SPILL(); f_568900(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x467430u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_467440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ebx + 0x14u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_467472;
    goto L_46746D;
L_46746D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_467479;
L_467472:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_467479;
    goto L_467477;
L_467477:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_467479:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467483u; SPILL(); f_576D95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46749A;
    goto L_46748A;
L_46748A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    goto L_4674A0;
L_46749A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4674A0:
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    if ((!f.cf && !f.zf)) goto L_4674B2;
    goto L_4674AC;
L_4674AC:
    (void)sub32(TL32((uint32_t)(ebx + 0x30u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4674B8;
    goto L_4674B2;
L_4674B2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
L_4674B8:
    (void)sub32(TL32((uint32_t)(ebx + 0x3Cu)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_4674C4;
    goto L_4674BE;
L_4674BE:
    (void)sub32(TL32((uint32_t)(ebx + 0x38u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4674CA;
    goto L_4674C4;
L_4674C4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
L_4674CA:
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_4674FC;
    goto L_4674CE;
L_4674CE:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_4674FC;
    goto L_4674D2;
L_4674D2:
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4674DDu; SPILL(); f_56869E(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4674FC;
    goto L_4674E6;
L_4674E6:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4674EDu; SPILL(); f_4F6D90(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_467511;
    goto L_4674F4;
L_4674F4:
    esp -= 4; M32(esp) = 0x4674F9u; SPILL(); f_568900(c); RELOAD();
L_4674F9:
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4674FC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x46750Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_467511:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46751Au; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_467532;
    goto L_467522;
L_467522:
    esp -= 4; M32(esp) = 0x467527u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_46752B:
    esp -= 4; M32(esp) = 0x467530u; SPILL(); f_4F6DF0(c); RELOAD();
    goto L_4674F9;
L_467532:
    esp -= 4; M32(esp) = 0x467537u; SPILL(); f_568900(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467547u; SPILL(); f_575C42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_46752B;
    goto L_46754F;
L_46754F:
    esp -= 4; M32(esp) = 0x467554u; SPILL(); f_4F6DF0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFF000u), &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(eax + esi));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    if (f.zf) goto L_46758C;
    goto L_467573;
L_467573:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5BDE00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467581u; SPILL(); f_575C42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_4674FC;
    goto L_46758C;
L_46758C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x46759Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4675B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4675B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590990u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_4676AA;
    goto L_4675E5;
L_4675E5:
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ebx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_4676AA;
    goto L_4675EF;
L_4675EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_467647;
    goto L_4675F8;
L_4675F8:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_467647;
    goto L_467604;
L_467604:
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3FFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_467621;
    goto L_467617;
L_467617:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467621u; SPILL(); f_5658FD(c); RELOAD();
L_467621:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467647u; SPILL(); f_467BA0(c); RELOAD();
L_467647:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFC0u), &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_467755;
    goto L_467661;
L_467661:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x467669u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    esp -= 4; M32(esp) = 0x467679u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_467755;
L_4676AA:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_467700;
    goto L_4676B1;
L_4676B1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_467700;
    goto L_4676BD;
L_4676BD:
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)((uint32_t)0x3FFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_4676DA;
    goto L_4676D0;
L_4676D0:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4676DAu; SPILL(); f_5658FD(c); RELOAD();
L_4676DA:
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(edi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467700u; SPILL(); f_467BA0(c); RELOAD();
L_467700:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_467755;
    goto L_467711;
L_467711:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x467719u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    esp -= 4; M32(esp) = 0x467729u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
L_467755:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x40u, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4677F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4677F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D7AAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_46785F;
    goto L_467820;
L_467820:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_46785F;
    goto L_467826;
L_467826:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_467846;
    goto L_46783E;
L_46783E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x467846u; SPILL(); f_437580(c); RELOAD();
L_467846:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_467880;
    goto L_46785C;
L_46785C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_46787B;
L_46785F:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_46786C;
    goto L_467864;
L_467864:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46786Cu; SPILL(); f_437580(c); RELOAD();
L_46786C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_467880;
    goto L_46787A;
L_46787A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_46787B:
    esp -= 4; M32(esp) = 0x467880u; SPILL(); f_42CB00(c); RELOAD();
L_467880:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x14u, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4678A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4678A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BB40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_4678D6;
    goto L_4678CD;
L_4678CD:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4678D6u; SPILL(); f_467C80(c); RELOAD();
L_4678D6:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFu));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    if (f.cf) goto L_4678FF;
    goto L_4678EA;
L_4678EA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4678FF:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_467920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_467951;
    goto L_46793F;
L_46793F:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46794Au; SPILL(); f_467980(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_467951:
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
L_467957:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_467957;
    goto L_46795E;
L_46795E:
    edx = (uint32_t)(sub32(edx, edi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46796Au; SPILL(); f_467980(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_467980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4679E5;
    goto L_46798E;
L_46798E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_46799A;
    goto L_467996;
L_467996:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_46799C;
L_46799A:
    eax = (uint32_t)(esi);
L_46799C:
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_4679E5;
    goto L_4679A0;
L_4679A0:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_4679A9;
    goto L_4679A5;
L_4679A5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_4679AB;
L_4679A9:
    edx = (uint32_t)(esi);
L_4679AB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ebx, &f);
    if ((f.cf || f.zf)) goto L_4679E5;
    goto L_4679B4;
L_4679B4:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_4679CF;
    goto L_4679B9;
L_4679B9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4679C9u; SPILL(); f_467A80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4679CF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4679DFu; SPILL(); f_467A80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4679E5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFEu, &f);
    if ((!f.cf && !f.zf)) goto L_467A6B;
    goto L_4679EE;
L_4679EE:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), edi, &f);
    if (!f.cf) goto L_467A0C;
    goto L_4679F3;
L_4679F3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4679FEu; SPILL(); f_467E00(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_467A62;
    goto L_467A02;
L_467A02:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467A33;
    goto L_467A08;
L_467A08:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_467A35;
L_467A0C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_467A02;
    goto L_467A10;
L_467A10:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    if (f.cf) goto L_467A27;
    goto L_467A19;
L_467A19:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467A27:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467A33:
    eax = (uint32_t)(esi);
L_467A35:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_467A44;
    goto L_467A39;
L_467A39:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467A41u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_467A44:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    if (f.cf) goto L_467A5C;
    goto L_467A4D;
L_467A4D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + edi), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467A5C:
    eax = (uint32_t)(esi);
    TS8((uint32_t)(eax + edi), (uint8_t)((uint8_t)0x0u));
L_467A62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467A6B:
    { uint32_t v_ = 0x5C7514u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467A75u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x467A75u);
    { SPILL(); rt_call(c, 0x467A76u); return; }
}

void f_467A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_467B80;
    goto L_467A99;
L_467A99:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(eax); }
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_467AEC;
    goto L_467AA7;
L_467AA7:
    eax = (uint32_t)((uint32_t)(ecx + edi));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), eax, &f);
    if (f.cf) goto L_467B8A;
    goto L_467AB3;
L_467AB3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467AD4;
    goto L_467ABC;
L_467ABC:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x467ACBu; SPILL(); f_467D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_467AD4:
    edx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x467AE3u; SPILL(); f_467D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_467AEC:
    (void)sub32(edi, (uint32_t)0xFFFFFFFEu, &f);
    if ((!f.cf && !f.zf)) goto L_467B94;
    goto L_467AF5;
L_467AF5:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), edi, &f);
    if (!f.cf) goto L_467B1E;
    goto L_467AFA;
L_467AFA:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467B05u; SPILL(); f_467E00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_467B77;
    goto L_467B0C;
L_467B0C:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467B14;
    goto L_467B12;
L_467B12:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
L_467B14:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467B45;
    goto L_467B1A;
L_467B1A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_467B47;
L_467B1E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_467B0C;
    goto L_467B22;
L_467B22:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    if (f.cf) goto L_467B39;
    goto L_467B2B;
L_467B2B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_467B39:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_467B45:
    edx = (uint32_t)(esi);
L_467B47:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_467B59;
    goto L_467B4B;
L_467B4B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467B56u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_467B59:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    if (f.cf) goto L_467B71;
    goto L_467B62;
L_467B62:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + edi), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_467B71:
    eax = (uint32_t)(esi);
    TS8((uint32_t)(eax + edi), (uint8_t)((uint8_t)0x0u));
L_467B77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_467B80:
    { uint32_t v_ = 0x5C752Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467B8Au; SPILL(); f_56591D(c); RELOAD();
L_467B8A:
    { uint32_t v_ = 0x5C752Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467B94u; SPILL(); f_56591D(c); RELOAD();
L_467B94:
    { uint32_t v_ = 0x5C7514u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467B9Eu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x467B9Eu);
    { SPILL(); rt_call(c, 0x467B9Fu); return; }
}

void f_467BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5909B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x40u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x467BDDu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x467C01u; SPILL(); f_468640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_467C35;
    goto L_467C18;
L_467C18:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467C21u; SPILL(); f_467FC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467C35u; SPILL(); f_467DA0(c); RELOAD();
L_467C35:
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFC0u), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_467C5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467C5E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467C69u; SPILL(); f_467DA0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467C72u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x467C72u);
    { SPILL(); rt_call(c, 0x467C73u); return; }
}

void f_467C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1000u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.cf) goto L_467CA8;
    goto L_467C8F;
L_467C8F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_467CB5;
    goto L_467C93;
L_467C93:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_467CBA;
    goto L_467C9A;
L_467C9A:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_467CBF;
    goto L_467CA1;
L_467CA1:
    (void)sub32(eax, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_467CC4;
    goto L_467CA6;
L_467CA6:
    eax = (uint32_t)(ecx);
L_467CA8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467CAEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467CB5:
    esp -= 4; M32(esp) = 0x467CBAu; SPILL(); f_56B9CB(c); RELOAD();
L_467CBA:
    esp -= 4; M32(esp) = 0x467CBFu; SPILL(); f_56B9CB(c); RELOAD();
L_467CBF:
    esp -= 4; M32(esp) = 0x467CC4u; SPILL(); f_56B9CB(c); RELOAD();
L_467CC4:
    esp -= 4; M32(esp) = 0x467CC9u; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x467CC9u);
    { SPILL(); rt_call(c, 0x467CCAu); return; }
}

void f_467CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if ((!f.cf && !f.zf)) goto L_467D10;
    goto L_467CDC;
L_467CDC:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), esi, &f);
    if (!f.cf) goto L_467CF4;
    goto L_467CE1;
L_467CE1:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467CEAu; SPILL(); f_467E00(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467CF4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_467D08;
    goto L_467CF8;
L_467CF8:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    if (f.cf) goto L_467D03;
    goto L_467D01;
L_467D01:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_467D03:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
L_467D08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467D10:
    { uint32_t v_ = 0x5C7514u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467D1Au; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x467D1Au);
    { SPILL(); rt_call(c, 0x467D1Bu); return; }
}

void f_467D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_467D56;
    goto L_467D31;
L_467D31:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467D4B;
    goto L_467D3E;
L_467D3E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467D4B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467D56:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_467D90;
    goto L_467D5A;
L_467D5A:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467D62;
    goto L_467D60;
L_467D60:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_467D62:
    edi = (uint32_t)(sub32(edi, eax, &f));
    if (f.zf) goto L_467D73;
    goto L_467D66;
L_467D66:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467D70u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_467D73:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    if (f.cf) goto L_467D8A;
    goto L_467D7C;
L_467D7C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + edi), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467D8A:
    eax = (uint32_t)(esi);
    TS8((uint32_t)(eax + edi), (uint8_t)((uint8_t)0x0u));
L_467D90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_467DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x3FFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_467DE2;
    goto L_467DB1;
L_467DB1:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_467DD5;
    goto L_467DBC;
L_467DBC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_467DE7;
    goto L_467DC0;
L_467DC0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_467DEC;
    goto L_467DC7;
L_467DC7:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_467DF1;
    goto L_467DCE;
L_467DCE:
    (void)sub32(eax, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_467DF6;
    goto L_467DD3;
L_467DD3:
    eax = (uint32_t)(ecx);
L_467DD5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467DDBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_467DE2:
    esp -= 4; M32(esp) = 0x467DE7u; SPILL(); f_56B9CB(c); RELOAD();
L_467DE7:
    esp -= 4; M32(esp) = 0x467DECu; SPILL(); f_56B9CB(c); RELOAD();
L_467DEC:
    esp -= 4; M32(esp) = 0x467DF1u; SPILL(); f_56B9CB(c); RELOAD();
L_467DF1:
    esp -= 4; M32(esp) = 0x467DF6u; SPILL(); f_56B9CB(c); RELOAD();
L_467DF6:
    esp -= 4; M32(esp) = 0x467DFBu; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x467DFBu);
    { SPILL(); rt_call(c, 0x467DFCu); return; }
}

void f_467E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5909D0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFu), &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFEu, &f);
    if ((f.cf || f.zf)) goto L_467E41;
    goto L_467E3D;
L_467E3D:
    edi = (uint32_t)(eax);
    goto L_467E68;
L_467E41:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_467E68;
    goto L_467E55;
L_467E55:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(ebx, eax, &f);
    edi = (uint32_t)((uint32_t)(ecx + ebx));
    if ((f.cf || f.zf)) goto L_467E68;
    goto L_467E63;
L_467E63:
    edi = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_467E68:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x467E7Du; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_467EC8;
L_467EC8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_467EEA;
    goto L_467ECF;
L_467ECF:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467ED9;
    goto L_467ED5;
L_467ED5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_467EDB;
L_467ED9:
    ecx = (uint32_t)(esi);
L_467EDB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_467EEA;
    goto L_467EDF;
L_467EDF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467EE7u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_467EEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_467EFB;
    goto L_467EF2;
L_467EF2:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467EFBu; SPILL(); f_467C80(c); RELOAD();
L_467EFB:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467F13;
    goto L_467F0F;
L_467F0F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_467F15;
L_467F13:
    eax = (uint32_t)(esi);
L_467F15:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467F2B;
    goto L_467F29;
L_467F29:
    esi = (uint32_t)(eax);
L_467F2B:
    TS8((uint32_t)(esi + ebx), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_467E8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467E8C:
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esp));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x467EA5u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)((uint32_t)0x467EB8u);
    esp += 4; SPILL(); return;
}

void f_467EB8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467EB8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_467EEA;
    goto L_467ECF;
L_467ECF:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467ED9;
    goto L_467ED5;
L_467ED5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_467EDB;
L_467ED9:
    ecx = (uint32_t)(esi);
L_467EDB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_467EEA;
    goto L_467EDF;
L_467EDF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467EE7u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_467EEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_467EFB;
    goto L_467EF2;
L_467EF2:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467EFBu; SPILL(); f_467C80(c); RELOAD();
L_467EFB:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467F13;
    goto L_467F0F;
L_467F0F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_467F15;
L_467F13:
    eax = (uint32_t)(esi);
L_467F15:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467F2B;
    goto L_467F29;
L_467F29:
    esi = (uint32_t)(eax);
L_467F2B:
    TS8((uint32_t)(esi + ebx), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_467F43(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467F43:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_467F57;
    goto L_467F4E;
L_467F4E:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467F57u; SPILL(); f_467C80(c); RELOAD();
L_467F57:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_467F6D;
    goto L_467F6B;
L_467F6B:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_467F6D:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x467F79u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x467F79u);
    { SPILL(); rt_call(c, 0x467F7Au); return; }
}

void f_467F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_467FB1;
    goto L_467F96;
L_467F96:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_467FA0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_467FAA;
    goto L_467FA6;
L_467FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_467FAA:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_467FA0;
    goto L_467FB0;
L_467FB0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_467FB1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_467FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_467FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590A03u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_468029;
    goto L_467FF0;
L_467FF0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_468008;
    goto L_467FFD;
L_467FFD:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468005u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_468008:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46801F;
    goto L_468015;
L_468015:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46801Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46801F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_467FF0;
    goto L_468029;
L_468029:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4680DA;
    goto L_46805F;
L_46805F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_468062:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4680F3;
    goto L_46806A;
L_46806A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x468076u; SPILL(); f_468170(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFC0u), &f));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_4680B8;
    goto L_4680A9;
L_4680A9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4680B0u; SPILL(); f_468040(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_4680C8;
L_4680B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4680C2u; SPILL(); f_468040(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4680C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x6u, &f));
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_468062;
    goto L_4680DA;
L_4680DA:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4680EC;
    goto L_4680DF;
L_4680DF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4680E9u; SPILL(); f_4684D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4680EC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4680F3:
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4680DA;
    goto L_4680F8;
L_4680F8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x468102u; SPILL(); f_468370(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468113u; SPILL(); f_468480(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, edx, &f);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_468163;
    goto L_46813C;
L_46813C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
L_468142:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x46814Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_468142;
    goto L_46815A;
L_46815A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_468163:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFC0u));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4681A8u; SPILL(); f_468840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), esi, &f);
    if (!f.cf) goto L_4681EC;
    goto L_4681B6;
L_4681B6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_4681C0:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFC0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4681CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4681E9;
    goto L_4681D3;
L_4681D3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4681DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4681E9;
    goto L_4681E2;
L_4681E2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ebx, esi, &f);
    if (f.cf) goto L_4681C0;
    goto L_4681E9;
L_4681E9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4681EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_46821F;
    goto L_4681F3;
L_4681F3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4681F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_468219;
    goto L_468200;
L_468200:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468206u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_46821C;
    goto L_468210;
L_468210:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_4681F3;
    goto L_468217;
L_468217:
    goto L_46821C;
L_468219:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_46821C:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_46821F:
    eax = (uint32_t)(esi);
    edi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_468226:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_468230:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_46827A;
    goto L_468234;
L_468234:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468240u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_468269;
    goto L_468247;
L_468247:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468250u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_468271;
    goto L_468257;
L_468257:
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_468269;
    goto L_468260;
L_468260:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x468269u; SPILL(); f_468BB0(c); RELOAD();
L_468269:
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_468234;
    goto L_468271;
L_468271:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_46827A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_4682D3;
    goto L_468281;
L_468281:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFC0u));
L_468287:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468290u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4682B7;
    goto L_468297;
L_468297:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4682A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4682C2;
    goto L_4682A7;
L_4682A7:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4682B7;
    goto L_4682AE;
L_4682AE:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4682B7u; SPILL(); f_468BB0(c); RELOAD();
L_4682B7:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.cf) goto L_468287;
    goto L_4682C2;
L_4682C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4682D3:
    if (!f.zf) goto L_46830A;
    goto L_4682D5;
L_4682D5:
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_468356;
    goto L_4682DA;
L_4682DA:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_4682E7;
    goto L_4682DE;
L_4682DE:
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4682E7u; SPILL(); f_468BB0(c); RELOAD();
L_4682E7:
    edx = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x4682FFu; SPILL(); f_468BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_468230;
L_46830A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_46833F;
    goto L_468315;
L_468315:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_468325;
    goto L_46831C;
L_46831C:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x468325u; SPILL(); f_468BB0(c); RELOAD();
L_468325:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x468334u; SPILL(); f_468BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_468230;
L_46833F:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x468348u; SPILL(); f_468BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_468226;
L_468356:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590A48u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x6u, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_468466;
    goto L_4683AD;
L_4683AD:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_468466;
    goto L_4683BE;
L_4683BE:
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x28u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
L_4683C8:
    edi = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x4683D8u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x4683EBu; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46842Bu; SPILL(); f_468A10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_468446;
    goto L_46843B;
L_46843B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468443u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_468446:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46845E;
    goto L_468453;
L_468453:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFACu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46845Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46845E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4683C8;
    goto L_468466;
L_468466:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFC0u), &f));
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_4684C1;
    goto L_46849A;
L_46849A:
L_4684A0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4684ACu; SPILL(); f_468AC0(c); RELOAD();
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFC0u), &f));
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((f.sf == f.of)) goto L_4684A0;
    goto L_4684C1;
L_4684C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4684D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4684D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590A98u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_468621;
    goto L_46850A;
L_46850A:
    edi = (uint32_t)((uint32_t)(ebx + 0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_468621;
    goto L_468518;
L_468518:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x468524u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x468537u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468572u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468594;
    goto L_468579;
L_468579:
    esi = (uint32_t)(edi);
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_468590;
    goto L_46857F;
L_46857F:
L_468580:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    esp -= 4; M32(esp) = 0x46858Cu; SPILL(); f_468770(c); RELOAD();
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_468580;
    goto L_468590;
L_468590:
    ecx = (uint32_t)(ebx);
    goto L_4685D9;
L_468594:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4685A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4685D6;
    goto L_4685AA;
L_4685AA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4685B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4685B8u; SPILL(); f_468770(c); RELOAD();
    ebx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4685C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4685B0;
    goto L_4685CD;
L_4685CD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_4685D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_4685D9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4685E2u; SPILL(); f_468770(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4685FA;
    goto L_4685EF;
L_4685EF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4685F7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4685FA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_468612;
    goto L_468607;
L_468607:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46860Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_468612:
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (!f.zf) goto L_468518;
    goto L_468621;
L_468621:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590AC5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_468680:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_4686A9;
    goto L_468684;
L_468684:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_468697;
    goto L_46868F;
L_46868F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x468697u; SPILL(); f_4686E0(c); RELOAD();
L_468697:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    goto L_468680;
L_4686A9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4686C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4686C4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x4686D3u; SPILL(); f_467FC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4686DFu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4686DFu);
    { SPILL(); f_4686E0(c); return; }
}

void f_4686E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4686E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590A03u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468713u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x14u));
    esp -= 4; M32(esp) = 0x468726u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_468770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_4687C2;
    goto L_46877F;
L_46877F:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46878F;
    goto L_468785;
L_468785:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46878Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46878F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_4687B5;
    goto L_4687A7;
L_4687A7:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_4687B5;
    goto L_4687AC;
L_4687AC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4687B5u; SPILL(); f_426220(c); RELOAD();
L_4687B5:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_4687C2:
    ebx = (uint32_t)((uint32_t)(esi + 0x14u));
    ecx = (uint32_t)((uint32_t)(edi + 0x14u));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_468810;
    goto L_4687CC;
L_4687CC:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4687DF;
    goto L_4687D2;
L_4687D2:
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4687D9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x14u));
L_4687DF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_468803;
    goto L_4687F7;
L_4687F7:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_468803;
    goto L_4687FC;
L_4687FC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468803u; SPILL(); f_426220(c); RELOAD();
L_468803:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
L_468810:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_468840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4689B1;
    goto L_468861;
L_468861:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x7u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468886u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468897;
    goto L_46888D;
L_46888D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x468897u; SPILL(); f_468BB0(c); RELOAD();
L_468897:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4688A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4688D2;
    goto L_4688AB;
L_4688AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ecx + edi));
    esp -= 4; M32(esp) = 0x4688B9u; SPILL(); f_468BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4688C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4688D2;
    goto L_4688C8;
L_4688C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4688D2u; SPILL(); f_468BB0(c); RELOAD();
L_4688D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4688E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4688F5;
    goto L_4688EC;
L_4688EC:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4688F5u; SPILL(); f_468BB0(c); RELOAD();
L_4688F5:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4688FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468924;
    goto L_468904;
L_468904:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46890Eu; SPILL(); f_468BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468914u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468924;
    goto L_46891B;
L_46891B:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x468924u; SPILL(); f_468BB0(c); RELOAD();
L_468924:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468938u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468949;
    goto L_46893F;
L_46893F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x468949u; SPILL(); f_468BB0(c); RELOAD();
L_468949:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468951u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_46897B;
    goto L_468958;
L_468958:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x468962u; SPILL(); f_468BB0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x46896Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_46897B;
    goto L_468971;
L_468971:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x46897Bu; SPILL(); f_468BB0(c); RELOAD();
L_46897B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468983u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468994;
    goto L_46898A;
L_46898A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x468994u; SPILL(); f_468BB0(c); RELOAD();
L_468994:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x46899Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4689FB;
    goto L_4689A1;
L_4689A1:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4689AAu; SPILL(); f_468BB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_4689E7;
L_4689B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4689B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4689C9;
    goto L_4689C0;
L_4689C0:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4689C9u; SPILL(); f_468BB0(c); RELOAD();
L_4689C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4689D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4689FB;
    goto L_4689D9;
L_4689D9:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4689E2u; SPILL(); f_468BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4689E7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4689EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4689FB;
    goto L_4689F2;
L_4689F2:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4689FBu; SPILL(); f_468BB0(c); RELOAD();
L_4689FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esi = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_468A81;
    goto L_468A37;
L_468A37:
L_468A40:
    esi = (uint32_t)((uint32_t)(esi*2 + 0x2u));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468A5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468A62;
    goto L_468A61;
L_468A61:
    esi = (uint32_t)(dec32(esi, &f));
L_468A62:
    eax = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    esp -= 4; M32(esp) = 0x468A75u; SPILL(); f_468770(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(esi);
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_468A40;
    goto L_468A7E;
L_468A7E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_468A81:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_468AA1;
    goto L_468A85;
L_468A85:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_468AA1;
    goto L_468A8A;
L_468A8A:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFC0u));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    esp -= 4; M32(esp) = 0x468A9Eu; SPILL(); f_468770(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_468AA1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468AB3u; SPILL(); f_468C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590A48u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFC0u), &f));
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_468B9C;
    goto L_468AFD;
L_468AFD:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468B09u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x468B1Cu; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468B53u; SPILL(); f_468770(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esi = (uint32_t)(sub32(esi, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(sar32(esi, (uint8_t)0x6u, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x468B69u; SPILL(); f_468A10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_468B84;
    goto L_468B79;
L_468B79:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468B81u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_468B84:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_468B9C;
    goto L_468B91;
L_468B91:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFACu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468B99u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_468B9C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590B08u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x468BE4u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x468BF7u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468C2Eu; SPILL(); f_468770(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468C39u; SPILL(); f_468770(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_468C51;
    goto L_468C46;
L_468C46:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468C4Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_468C51:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_468C69;
    goto L_468C5E;
L_468C5E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468C66u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_468C69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if ((f.sf == f.of)) goto L_468CE3;
    goto L_468C9D;
L_468C9D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_468CA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x6u, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x468CB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_468CDC;
    goto L_468CB7;
L_468CB7:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x468CC5u; SPILL(); f_468770(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if ((f.sf != f.of)) goto L_468CA0;
    goto L_468CDC;
L_468CDC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_468CE3:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x468CEEu; SPILL(); f_468770(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_468D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_468D1B;
    goto L_468D0C;
L_468D0C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468D12u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_468D1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_468D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590B38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_468D6F;
    goto L_468D60;
L_468D60:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468D66u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
L_468D6F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x468D80u; SPILL(); f_469730(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_468D9D;
    goto L_468D87;
L_468D87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_468D9D:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_468E1E;
    goto L_468DA9;
L_468DA9:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_468E1E;
    goto L_468DAE;
L_468DAE:
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468DB9u; SPILL(); f_56869E(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_468E1E;
    goto L_468DC5;
L_468DC5:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_468DD6;
    goto L_468DCE;
L_468DCE:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_468DDB;
L_468DD6:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_468DDB:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x468DE2u; SPILL(); f_4F6D90(c); RELOAD();
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_468E1E;
    goto L_468DEA;
L_468DEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x468DFAu; SPILL(); f_5753A2(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x468E02u; SPILL(); f_568900(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_468E51;
    goto L_468E0F;
L_468E0F:
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468E16u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
L_468E1E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_468E20:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_468E3B;
    goto L_468E2B;
L_468E2B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468E31u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_468E3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_468E51:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_468E61;
    goto L_468E57;
L_468E57:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(eax + ecx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_468E61:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_468E20;
}

void f_468E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590B68u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_468EAD;
    goto L_468E9E;
L_468E9E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468EA4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_468EAD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_468ED1;
    goto L_468EBB;
L_468EBB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_468ED1:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_468F73;
    goto L_468EE4;
L_468EE4:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_468F73;
    goto L_468EED;
L_468EED:
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468EF8u; SPILL(); f_56869E(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_468F73;
    goto L_468F04;
L_468F04:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    if (f.zf) { eax = (uint32_t)(ebx); }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x468F18u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_468F73;
    goto L_468F1E;
L_468F1E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468F29u; SPILL(); f_5751BB(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_468F4A;
    goto L_468F38;
L_468F38:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468F42u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_468F51;
L_468F4A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
L_468F51:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468F57u; SPILL(); f_568900(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (f.zf) goto L_468FA6;
    goto L_468F64;
L_468F64:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468F6Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_468F73:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_468F75:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_468F90;
    goto L_468F80;
L_468F80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x468F86u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
L_468F90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_468FA6:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_468FB6;
    goto L_468FAC;
L_468FAC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(ecx + eax + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_468FB6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_468F75;
}

void f_468FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_468FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58B6D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x468FFBu; SPILL(); f_469080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x469006u; SPILL(); f_4DD090(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x46901Bu; SPILL(); f_4DDA50(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x469026u; SPILL(); f_4DDDB0(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_469051;
    goto L_46902A;
L_46902A:
    (void)sub32(edi, (uint32_t)0x8u, &f);
    if (f.cf) goto L_469051;
    goto L_46902F;
L_46902F:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, edi, &f));
    if (f.zf) goto L_469051;
    goto L_469036;
L_469036:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x469049u; SPILL(); f_4258E0(c); RELOAD();
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_469051;
    goto L_46904D;
L_46904D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_469053;
L_469051:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_469053:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x469062u; SPILL(); f_4DD140(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x46907Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4690E5;
    goto L_46908A;
L_46908A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x5BEE10u)));
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax*8 + 0x5BEE20u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(edx*4 + 0x5BEE00u));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, eax, &f);
    edi = (uint32_t)(sbb32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFFCu), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    if (f.zf) goto L_4690E3;
    goto L_4690D2;
L_4690D2:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(ecx + esi), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_4690D2;
    goto L_4690E3;
L_4690E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4690E5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4690F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4690F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
L_469100:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_469100;
    goto L_469107;
L_469107:
    esi = (uint32_t)(sub32(esi, edi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_469114;
    goto L_46910E;
L_46910E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_469114:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_469151;
    goto L_46911B;
L_46911B:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_469120:
    ebx = (uint32_t)((uint32_t)(edi + edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + ebx)));
    ecx = (uint32_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    eax = (uint32_t)((uint32_t)0x5Cu);
    if (f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46913Cu; SPILL(); f_56857D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_46915E;
    goto L_469144;
L_469144:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_469120;
    goto L_469151;
L_469151:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + edx), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_46915E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469180u; SPILL(); f_576037(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46918Du; SPILL(); f_426110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4691A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4691A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (!f.zf) goto L_4691F2;
    goto L_4691D5;
L_4691D5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4691E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4691E8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4691EFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4691F2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4691FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469205u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46920Cu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x469217u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    if (!f.zf) goto L_469240;
    goto L_469223;
L_469223:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x46922Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x469236u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46923Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_469240:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x46924Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469251u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x469258u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x469263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_46929D;
    goto L_46929B;
L_46929B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_46929D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x4692A5u; SPILL(); f_4694D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4693A9;
    goto L_4692AD;
L_4692AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    esi = (uint32_t)((uint32_t)(ecx + 0x17u));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4692E1;
    goto L_4692C4;
L_4692C4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4692CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4692D7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4692DEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4692E1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4692ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4692F2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4692F9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x469306u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_469321;
    goto L_46930A;
L_46930A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7590u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469315u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_469321:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x469331u; SPILL(); f_4693C0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_469342;
    goto L_469340;
L_469340:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_469342:
    { uint32_t v_ = 0x5C74F0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469358u; SPILL(); f_5686B5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_46939A;
    goto L_46935F;
L_46935F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_46939A;
    goto L_469366;
L_469366:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469370u; SPILL(); f_575C42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_469386;
    goto L_469377;
L_469377:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7780u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469383u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_469386:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46938Eu; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_46939A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C76E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4693A6u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4693A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4693C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4693C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58B6D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4693FAu; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469410u; SPILL(); f_567AD0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(esi)), &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    if (f.cf) goto L_469427;
    goto L_469422;
L_469422:
    (void)sub32(edi, (uint32_t)0x18u, &f);
    if (f.cf) goto L_469435;
    goto L_469427;
L_469427:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7548u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469432u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_469435:
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esp -= 4; M32(esp) = 0x469443u; SPILL(); f_4258E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x660E55u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_46945D;
    goto L_46944F;
L_46944F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C75E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46945Au; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_46945D:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46946Bu; SPILL(); f_469610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x469476u; SPILL(); f_4DD090(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x46948Bu; SPILL(); f_4DDA50(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46949Bu; SPILL(); f_4DDC60(c); RELOAD();
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x4694B0u; SPILL(); f_4DD140(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4694CAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4694D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4694D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4694F4u; SPILL(); f_5686B5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4695ED;
    goto L_4694FF;
L_4694FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4695ED;
    goto L_46950A;
L_46950A:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469513u; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46951Eu; SPILL(); f_5759A9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46952Fu; SPILL(); f_5751BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_469559;
    goto L_469536;
L_469536:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46953Eu; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7698u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46954Du; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_469559:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x469560u; SPILL(); f_4F6D90(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_469589;
    goto L_469566;
L_469566:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46956Eu; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7640u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46957Du; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_469589:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469592u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4695A1u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4695D4;
    goto L_4695A8;
L_4695A8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7730u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4695B4u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4695BDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4695C8u; SPILL(); f_568900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4695D4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4695DCu; SPILL(); f_568900(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4695ED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C75F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4695F9u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4696C7;
    goto L_469621;
L_469621:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x660E55u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x3u), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_469659;
    goto L_46963E;
L_46963E:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C77C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469650u; SPILL(); f_469170(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x660E55u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_469659:
    eax = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax*2 + 0x5BEE80u)));
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax*2 + 0x5BEE90u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_46968B;
    goto L_46967D;
L_46967D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C781Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469688u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_46968B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(eax*4 + 0x5BEE70u));
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    (void)sub32(eax, ecx, &f);
    edi = (uint32_t)(sbb32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFFCu), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    if (f.zf) goto L_4696D4;
    goto L_4696A9;
L_4696A9:
L_4696B0:
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_4696B0;
    goto L_4696C1;
L_4696C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4696C7:
    { uint32_t v_ = 0x5C77E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4696D1u; SPILL(); f_469170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4696D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46974Fu; SPILL(); f_576D95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_469770;
    goto L_469756;
L_469756:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x46976Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_469770:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x46977Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ECu)); esp -= 4; M32(esp) = 0x4697A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x65B350u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x65B354u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4697B7u; SPILL(); f_56BEA4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x791568u), (uint32_t)(eax));
    TS32((uint32_t)(0x79156Cu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x5A60E8u)); esp -= 4; M32(esp) = 0x4697CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x791570u), (uint32_t)(eax));
    TS32((uint32_t)(0x791574u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4697E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4697E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590BDDu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5B4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAACu));
    M32((uint32_t)(ebp + 0xFFFFFA98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFA9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFAA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFAA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFAA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFAACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAECu));
    M8((uint32_t)(ebp + 0xFFFFFEECu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x469869u; SPILL(); f_469960(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_469872;
    goto L_46986D;
L_46986D:
    goto L_46991E;
L_469872:
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x265u, &f));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(ecx)), (uint8_t)((uint8_t)eax), __ATOMIC_SEQ_CST); eax = (eax & 0xFFFFFF00u) | (uint8_t)(o_); }
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA40u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469892u; SPILL(); f_567AD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAECu));
    M32((uint32_t)(ebp + 0xFFFFFA4Cu)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    M32((uint32_t)(ebp + 0xFFFFFA5Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    M32((uint32_t)(ebp + 0xFFFFFA40u)) = (uint32_t)((uint32_t)0x58u);
    M32((uint32_t)(ebp + 0xFFFFFA60u)) = (uint32_t)((uint32_t)0x104u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFA44u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    if ((f.sf == f.of)) goto L_4698DF;
    goto L_4698DA;
L_4698DA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4698E6;
L_4698DF:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4698E6;
    goto L_4698E4;
L_4698E4:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4698E6:
    M32((uint32_t)(ebp + 0xFFFFFA6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFA74u)) = (uint32_t)((uint32_t)0x8u);
    { uint32_t t_ = TL32((uint32_t)(0x5A6000u)); esp -= 4; M32(esp) = 0x469903u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46991E;
    goto L_469907;
L_469907:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_469915;
    goto L_469911;
L_469911:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46991E;
    goto L_469915;
L_469915:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x46991Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_46991E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFAA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46993C;
    goto L_46992E;
L_46992E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFA98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469939u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46993C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x469952u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46997Du; SPILL(); f_567AD0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_469A28;
    goto L_469992;
L_469992:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
L_469997:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_469997;
    goto L_46999E;
L_46999E:
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_4699B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4699B0;
    goto L_4699B7;
L_4699B7:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (!f.cf) goto L_469A1F;
    goto L_4699CB;
L_4699CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4699D9u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4699F8u; SPILL(); f_588140(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_469992;
    goto L_469A12;
L_469A12:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_469A1F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_469A28:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590C39u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)((uint32_t)0x40u));
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)((uint32_t)0x40u));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(ecx + 0x64u), (uint16_t)((uint16_t)0x0u));
    TS16((uint32_t)(ecx + 0x66u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ecx + 0x68u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x840u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8E0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8E8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8ECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8F0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8F4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8F8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8FCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x469BD5u; SPILL(); f_567AD0(c); RELOAD();
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x84Cu));
    TS32((uint32_t)(edi + 0x848u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469BEFu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { Xmm t_ = c->xmm[1]; for (int k_ = 0; k_ < 16 - 12; k_++) c->xmm[1].b[k_] = t_.b[k_ + 12]; for (int k_ = 16 - 12; k_ < 16; k_++) c->xmm[1].b[k_] = 0; }
    memcpy(MEM + (uint32_t)(edi + 0x8ACu), &c->xmm[0], 16);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x8BCu), (uint32_t)(c->xmm[1].u[0]));
    { uint32_t t_ = TL32((uint32_t)(0x5A60F0u)); esp -= 4; M32(esp) = 0x469C26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { Xmm t_ = c->xmm[1]; for (int k_ = 0; k_ < 16 - 12; k_++) c->xmm[1].b[k_] = t_.b[k_ + 12]; for (int k_ = 16 - 12; k_ < 16; k_++) c->xmm[1].b[k_] = 0; }
    memcpy(MEM + (uint32_t)(edi + 0x8C4u), &c->xmm[0], 16);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x8BCu), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0x8C0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x8D4u), (uint32_t)(c->xmm[1].u[0]));
    { uint32_t t_ = TL32((uint32_t)(0x5A60F0u)); esp -= 4; M32(esp) = 0x469C67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x8D4u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x8D8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_469C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x848u)));
    eax = (uint32_t)((uint32_t)(edx + 0x40u));
    (void)sub32(eax, (uint32_t)0x300u, &f);
    if ((f.sf != f.of)) goto L_469CBA;
    goto L_469C96;
L_469C96:
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFC0u, &f));
    eax = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(esi + 0x848u), (uint32_t)(edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x548u));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469CB7u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_469CBA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x848u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ecx + 0x548u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ecx + 0x558u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    memcpy(MEM + (uint32_t)(ecx + 0x568u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)((uint32_t)0x40u);
    memcpy(MEM + (uint32_t)(ecx + 0x578u), &c->xmm[0], 16);
    TS32((uint32_t)(esi + 0x848u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x848u)), (uint32_t)0x40u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_469D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469D10:
    (void)sub32(TL32((uint32_t)(ecx + 0x848u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_469D25;
    goto L_469D19;
L_469D19:
    (void)sub8(TL8((uint32_t)(ecx + 0x508u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_469D25;
    goto L_469D22;
L_469D22:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_469D25:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_469D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x300u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x848u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_469D56;
    goto L_469D45;
L_469D45:
    TS8((uint32_t)(ebx + 0x508u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)0x40u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_469D56:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x300u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469D6Bu; SPILL(); f_567AD0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(ebx + 0x588u));
    ecx = (uint32_t)((uint32_t)0xB0u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = 0x300u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x548u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469D91u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD00u));
    TS32((uint32_t)(ebx + 0x848u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x848u)), (uint32_t)0xFFFFFFC0u, &f)));
    ecx = (uint32_t)((uint32_t)0xC0u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x40u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590C72u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x469DF6u; SPILL(); f_469B60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x908u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x90Cu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(eax + 0x60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_469E90;
    goto L_469E13;
L_469E13:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_469E39;
    goto L_469E1C;
L_469E1C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x469E27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x469E2Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x469E36u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_469E39:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x469E44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x910u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469E4Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x469E55u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x469E62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_469E81;
    goto L_469E70;
L_469E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469E7Fu; SPILL(); f_469DC0(c); RELOAD();
    goto L_469E83;
L_469E81:
    eax = (uint32_t)(logic32(0, &f));
L_469E83:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x90Cu), (uint32_t)(eax));
L_469E90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x469E9Bu; SPILL(); f_469F30(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_469EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_469EE9;
    goto L_469EDD;
L_469EDD:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_469EE9;
    goto L_469EE2;
L_469EE2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x469EE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_469EE9:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x90Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_469F08;
    goto L_469EF3;
L_469EF3:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x469EFAu; SPILL(); f_469EB0(c); RELOAD();
    { uint32_t v_ = 0x910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469F05u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_469F08:
    TS32((uint32_t)(esi + 0x90Cu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_469F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_469F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x6Eu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_469F6F;
    goto L_469F4C;
L_469F4C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8E8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8ECu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x7D0u, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_469F8E;
    goto L_469F65;
L_469F65:
    if ((f.sf != f.of)) goto L_469F6B;
    goto L_469F67;
L_469F67:
    (void)sub32(edi, edx, &f);
    if ((!f.cf && !f.zf)) goto L_469F8E;
    goto L_469F6B;
L_469F6B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_469F92;
    goto L_469F6F;
L_469F6F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8E8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8ECu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1770u, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_469F92;
    goto L_469F88;
L_469F88:
    if ((!f.zf && f.sf == f.of)) goto L_469F8E;
    goto L_469F8A;
L_469F8A:
    (void)sub32(edi, ecx, &f);
    if ((f.cf || f.zf)) goto L_469F92;
    goto L_469F8E;
L_469F8E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_469F94;
L_469F92:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_469F94:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_469FB3;
    goto L_469F9B;
L_469F9B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_46A076;
    goto L_469FA3;
L_469FA3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_469FB3;
    goto L_469FA7;
L_469FA7:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_469FB3;
    goto L_469FAC;
L_469FAC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x469FB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_469FB3:
    { uint32_t v_ = 0x500u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469FCAu; SPILL(); f_567AD0(c); RELOAD();
    { uint32_t v_ = 0x300u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x550u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469FDDu; SPILL(); f_567AD0(c); RELOAD();
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x854u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x469FEDu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    TS8((uint32_t)(esi + 0x8C8u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x8E0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x850u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(eax + 0x64u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(eax + 0x6Eu), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x908u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_46A0E9;
    goto L_46A023;
L_46A023:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_46A036;
    goto L_46A031;
L_46A031:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_46A03D;
L_46A036:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_46A03D;
    goto L_46A03B;
L_46A03B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_46A03D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC0000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6104u)); esp -= 4; M32(esp) = 0x46A056u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_46A0E9;
    goto L_46A05F;
L_46A05F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46A0E9;
    goto L_46A067;
L_46A067:
    TS32((uint32_t)(esi + 0x8E8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8ECu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_46A076:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_46A0E9;
    goto L_46A07C;
L_46A07C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8E8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8ECu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x64u, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_46A098;
    goto L_46A092;
L_46A092:
    if ((f.sf != f.of)) goto L_46A0E9;
    goto L_46A094;
L_46A094:
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_46A0E9;
    goto L_46A098;
L_46A098:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x90Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_46A0B8;
    goto L_46A0A2;
L_46A0A2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46A0A9u; SPILL(); f_469F30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x90Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax + 0x6Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46A0E9;
    goto L_46A0B8;
L_46A0B8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x908u)));
    TS32((uint32_t)(esi + 0x8F0u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8F4u), (uint32_t)(ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x46A0D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_46A0E9;
    goto L_46A0D7;
L_46A0D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(eax + 0x6Fu), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_46A0E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


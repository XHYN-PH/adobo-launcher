#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_45D190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45D190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F77Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3A0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_45D1D5;
    goto L_45D1D0;
L_45D1D0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_45D1E1;
L_45D1D5:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_45D1DF;
    goto L_45D1DB;
L_45D1DB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_45D1E1;
L_45D1DF:
    eax = (uint32_t)(esi);
L_45D1E1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC54u));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x45D1F0u; SPILL(); f_4A4AF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45D205u; SPILL(); f_45D2E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_45D210;
    goto L_45D209;
L_45D209:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45D2AA;
L_45D210:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    esp -= 4; M32(esp) = 0x45D21Du; SPILL(); f_4A5110(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D228u; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D237u; SPILL(); f_4A5110(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC54u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x45D251u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    esp -= 4; M32(esp) = 0x45D260u; SPILL(); f_45BD60(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB8u));
    esp -= 4; M32(esp) = 0x45D26Eu; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D27Au; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D295;
    goto L_45D287;
L_45D287:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D292u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D295:
    TS8((uint32_t)(edi + 0x54u), (uint8_t)((uint8_t)0x0u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    esp -= 4; M32(esp) = 0x45D2AAu; SPILL(); f_45BD60(c); RELOAD();
L_45D2AA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC54u));
    esp -= 4; M32(esp) = 0x45D2BCu; SPILL(); f_4A4D30(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45D2D6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45D2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45D2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F8C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x138u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45D6A9;
    goto L_45D32D;
L_45D32D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x118u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x118u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45D33Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D355;
    goto L_45D349;
L_45D349:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D351u; SPILL(); f_4A3E40(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_45D357;
L_45D355:
    esi = (uint32_t)(logic32(0, &f));
L_45D357:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(edi + 0x118u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9614u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x45D375u; SPILL(); f_4A2BA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D38A;
    goto L_45D37C;
L_45D37C:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(esi));
    goto L_45D397;
L_45D38A:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45D397:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45D3B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D3D9;
    goto L_45D3C2;
L_45D3C2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D3CFu; SPILL(); f_4A42F0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)(eax);
    goto L_45D3E1;
L_45D3D9:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)(esi);
L_45D3E1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C734Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x45D3F9u; SPILL(); f_4A2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D414;
    goto L_45D406;
L_45D406:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    goto L_45D421;
L_45D414:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45D421:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45D432u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D45A;
    goto L_45D443;
L_45D443:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D450u; SPILL(); f_4A42F0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(eax);
    goto L_45D462;
L_45D45A:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(esi);
L_45D462:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7340u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x45D47Au; SPILL(); f_4A2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D495;
    goto L_45D487;
L_45D487:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    goto L_45D4A2;
L_45D495:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45D4A2:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x70u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(ecx);
L_45D4C5:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    esp -= 4; M32(esp) = 0x45D4D4u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFED8u))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    if (!f.zf) goto L_45D547;
    goto L_45D516;
L_45D516:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_45D547;
    goto L_45D520;
L_45D520:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D7E3;
    goto L_45D534;
L_45D534:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D53Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_45D7E3;
L_45D547:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    if (f.zf) goto L_45D6C9;
    goto L_45D554;
L_45D554:
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45D557u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D576;
    goto L_45D565;
L_45D565:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D572u; SPILL(); f_4A42F0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_45D578;
L_45D576:
    edi = (uint32_t)(logic32(0, &f));
L_45D578:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C735Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x45D593u; SPILL(); f_4A2BA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D5A8;
    goto L_45D59A;
L_45D59A:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    goto L_45D5B5;
L_45D5A8:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45D5B5:
    { uint32_t v_ = 0x5C7354u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x45D5CBu; SPILL(); f_4A44D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF0Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D5E9u; SPILL(); f_4A28B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D5FBu; SPILL(); f_4A2BA0(c); RELOAD();
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D617u; SPILL(); f_45FAC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    esp -= 4; M32(esp) = 0x45D62Au; SPILL(); f_45BF40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D643u; SPILL(); f_45ED80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_45D683;
    goto L_45D65D;
L_45D65D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D683;
    goto L_45D66F;
L_45D66F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D67Au; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D683:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45D7B9;
    goto L_45D68B;
L_45D68B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D6A9;
    goto L_45D69B;
L_45D69B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D6A6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D6A9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_45D6AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45D6C3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45D6C9:
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45D6CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D6EB;
    goto L_45D6DA;
L_45D6DA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D6E7u; SPILL(); f_4A42F0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_45D6ED;
L_45D6EB:
    edi = (uint32_t)(logic32(0, &f));
L_45D6ED:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C735Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x45D708u; SPILL(); f_4A2BA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D71D;
    goto L_45D70F;
L_45D70F:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    goto L_45D72A;
L_45D71D:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45D72A:
    { uint32_t v_ = 0x5C7354u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x45D740u; SPILL(); f_4A44D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF0Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D75Eu; SPILL(); f_4A28B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D770u; SPILL(); f_4A2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45D784;
    goto L_45D77B;
L_45D77B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_45D790;
L_45D784:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
L_45D790:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    edx = (uint32_t)(edi);
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D7AEu; SPILL(); f_437970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45D68B;
    goto L_45D7B9;
L_45D7B9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D7D7;
    goto L_45D7C9;
L_45D7C9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D7D4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D7D7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
L_45D7E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45D4C5;
    goto L_45D809;
L_45D809:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45D810u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D838;
    goto L_45D821;
L_45D821:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D82Eu; SPILL(); f_4A42F0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(eax);
    goto L_45D840;
L_45D838:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(esi);
L_45D840:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7374u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x45D858u; SPILL(); f_4A2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D873;
    goto L_45D865;
L_45D865:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    goto L_45D880;
L_45D873:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45D880:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x198u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x19Cu)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_45D9C5;
    goto L_45D8A4;
L_45D8A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (!f.zf) goto L_45D8BF;
    goto L_45D8B0;
L_45D8B0:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45D9BA;
    goto L_45D8BF;
L_45D8BF:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45D964;
    goto L_45D8C9;
L_45D8C9:
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D8E1u; SPILL(); f_45FAC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    esp -= 4; M32(esp) = 0x45D8FAu; SPILL(); f_45BF40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45D91Au; SPILL(); f_45ED80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_45D95A;
    goto L_45D934;
L_45D934:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D95A;
    goto L_45D946;
L_45D946:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D951u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D95A:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_45D6A9;
    goto L_45D962;
L_45D962:
    goto L_45D9BA;
L_45D964:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45D6A9;
    goto L_45D981;
L_45D981:
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D98Bu; SPILL(); f_4A4E80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D6A9;
    goto L_45D999;
L_45D999:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D9A5u; SPILL(); f_4A3610(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    esp -= 4; M32(esp) = 0x45D9B6u; SPILL(); f_45F600(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45D9FA;
    goto L_45D9BA;
L_45D9BA:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_45D8A4;
    goto L_45D9C5;
L_45D9C5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45D9D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45DA19;
    goto L_45D9E3;
L_45D9E3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45D9F0u; SPILL(); f_4A42F0(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    goto L_45DA21;
L_45D9FA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
L_45DA00:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x45DA0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x45DA14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_45D6A9;
L_45DA19:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(edi);
L_45DA21:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7364u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x45DA39u; SPILL(); f_4A2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45DA54;
    goto L_45DA46;
L_45DA46:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(edi));
    goto L_45DA61;
L_45DA54:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45DA61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1A4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_45DB4A;
    goto L_45DA85;
L_45DA85:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_45DA9C;
    goto L_45DA8D;
L_45DA8D:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45DB3F;
    goto L_45DA9C;
L_45DA9C:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45DB3F;
    goto L_45DAA6;
L_45DAA6:
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DABEu; SPILL(); f_45FAC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    esp -= 4; M32(esp) = 0x45DAD7u; SPILL(); f_45BF40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x11u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45DAF7u; SPILL(); f_45ED80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_45DB37;
    goto L_45DB11;
L_45DB11:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45DB37;
    goto L_45DB23;
L_45DB23:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DB2Eu; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45DB37:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_45D6A9;
    goto L_45DB3F;
L_45DB3F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_45DA85;
    goto L_45DB4A;
L_45DB4A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45DB57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45DB7F;
    goto L_45DB68;
L_45DB68:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45DB75u; SPILL(); f_4A42F0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    goto L_45DB87;
L_45DB7F:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(esi);
L_45DB87:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C738Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x45DB9Fu; SPILL(); f_4A2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45DBBA;
    goto L_45DBAC;
L_45DBAC:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    goto L_45DBC7;
L_45DBBA:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45DBC7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1B4u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_45DDD3;
    goto L_45DBEB;
L_45DBEB:
L_45DBF0:
    (void)sub8(TL8((uint32_t)(esi + 0x20u)), (uint8_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_45DDC8;
    goto L_45DBFA;
L_45DBFA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_45DC11;
    goto L_45DC02;
L_45DC02:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45DDC8;
    goto L_45DC11;
L_45DC11:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45DC18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x13u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45DC3A;
    goto L_45DC29;
L_45DC29:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45DC36u; SPILL(); f_4A42F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_45DC3C;
L_45DC3A:
    ebx = (uint32_t)(logic32(0, &f));
L_45DC3C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7380u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x45DC5Au; SPILL(); f_4A2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45DC75;
    goto L_45DC67;
L_45DC67:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(ebx));
    goto L_45DC82;
L_45DC75:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)((uint32_t)0x0u));
L_45DC82:
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45DD2D;
    goto L_45DC96;
L_45DC96:
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DCAEu; SPILL(); f_45FAC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x14u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    esp -= 4; M32(esp) = 0x45DCC7u; SPILL(); f_45BF40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x15u);
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)) | (uint32_t)0x8u), &f));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45DCE1u; SPILL(); f_45ED80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_45DD1E;
    goto L_45DCFE;
L_45DCFE:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45DD1E;
    goto L_45DD10;
L_45DD10:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DD1Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45DD1E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF23u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45D6A9;
    goto L_45DD2B;
L_45DD2B:
    goto L_45DD7F;
L_45DD2D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45D6A9;
    goto L_45DD4A;
L_45DD4A:
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DD54u; SPILL(); f_4A4E80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D6A9;
    goto L_45DD62;
L_45DD62:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45DD6Au; SPILL(); f_4A3610(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    esp -= 4; M32(esp) = 0x45DD7Bu; SPILL(); f_45F600(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45DDDA;
    goto L_45DD7F;
L_45DD7F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45D6A9;
    goto L_45DD8A;
L_45DD8A:
    { uint32_t v_ = 0x5C6C40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DD94u; SPILL(); f_4A4E80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D6A9;
    goto L_45DDA2;
L_45DDA2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45DDAAu; SPILL(); f_4A3610(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45DDBAu; SPILL(); f_45F410(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45DA00;
    goto L_45DDC2;
L_45DDC2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
L_45DDC8:
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_45DBF0;
    goto L_45DDD3;
L_45DDD3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_45D6AB;
L_45DDDA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x45DDECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x45DDF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_45D6A9;
}

void f_45DE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45DE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F900u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1B0u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_45DE69;
    goto L_45DE3C;
L_45DE3C:
L_45DE40:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_45DE53;
    goto L_45DE48;
L_45DE48:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45DE62;
    goto L_45DE53;
L_45DE53:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DE5Eu; SPILL(); f_45BC20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_45DE9A;
    goto L_45DE62;
L_45DE62:
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_45DE40;
    goto L_45DE69;
L_45DE69:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0xFFu), &f));
L_45DE6C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45DE84;
    goto L_45DE79;
L_45DE79:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DE81u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45DE84:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_45DE9A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x20u)));
    goto L_45DE6C;
}

void f_45DEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45DEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F948u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x70u));
L_45DED6:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x45DEE2u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (!f.zf) goto L_45DF09;
    goto L_45DEFF;
L_45DEFF:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45DF1C;
    goto L_45DF09;
L_45DF09:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x45DF15u; SPILL(); f_45BC20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45DF1C;
    goto L_45DF19;
L_45DF19:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
L_45DF1C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45DF31;
    goto L_45DF26;
L_45DF26:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DF2Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45DF31:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45DED6;
    goto L_45DF3A;
L_45DF3A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45DF52;
    goto L_45DF47;
L_45DF47:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DF4Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45DF52:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_45DF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45DF70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F9E3u; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_45DFE7;
    goto L_45DFA8;
L_45DFA8:
    esi = (uint32_t)((uint32_t)(ecx + 0x58u));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45DFB9u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ebx = (uint32_t)((uint32_t)0x1u);
    goto L_45E01B;
L_45DFE7:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)0x2u);
L_45E01B:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E029u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_45E076;
    goto L_45E058;
L_45E058:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E076;
    goto L_45E06B;
L_45E06B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E073u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45E076:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_45E0A0;
    goto L_45E082;
L_45E082:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E0A0;
    goto L_45E095;
L_45E095:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E09Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45E0A0:
    eax = (uint32_t)(esi);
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

void f_45E0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FA20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x70u));
L_45E0F0:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x45E0FCu; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (!f.zf) goto L_45E129;
    goto L_45E11F;
L_45E11F:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45E15D;
    goto L_45E129;
L_45E129:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E141;
    goto L_45E136;
L_45E136:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E13Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45E141:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45E0F0;
    goto L_45E14A;
L_45E14A:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45E15D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E175;
    goto L_45E16A;
L_45E16A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E172u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45E175:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45E190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FA90u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x45E1DCu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E204u; SPILL(); f_45DEA0(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_45E286;
    goto L_45E211;
L_45E211:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x58u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E224u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (!f.zf) goto L_45E24C;
    goto L_45E242;
L_45E242:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45E26E;
    goto L_45E24C;
L_45E24C:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45E26E;
    goto L_45E252;
L_45E252:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E292;
    goto L_45E25C;
L_45E25C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E264u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45E32C;
L_45E26E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E283;
    goto L_45E278;
L_45E278:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E280u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45E283:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_45E286:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xAu, &f);
    if (!f.cf) goto L_45E2CD;
    goto L_45E28C;
L_45E28C:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45E299;
    goto L_45E292;
L_45E292:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45E32C;
L_45E299:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x45E2A1u; SPILL(); f_45F700(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x58u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x45E2B6u; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E2CB;
    goto L_45E2C0;
L_45E2C0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E2C8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45E2CB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_45E2CD:
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_45E321;
    goto L_45E2D2;
L_45E2D2:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x58u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_45E30B;
    goto L_45E2E1;
L_45E2E1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E2EBu; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f);
    if ((f.sf == f.of)) goto L_45E2F8;
    goto L_45E2F3;
L_45E2F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_45E302;
L_45E2F8:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x20u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u))); }
L_45E302:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E30Bu; SPILL(); f_426220(c); RELOAD();
L_45E30B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    goto L_45E325;
L_45E321:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_45E32C;
    goto L_45E325;
L_45E325:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS8((uint32_t)(ecx + 0x54u), (uint8_t)((uint8_t)0x1u));
L_45E32C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45E344;
    goto L_45E339;
L_45E339:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E341u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45E344:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 48; SPILL(); return;
}

void f_45E360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x60u));
    ebx = (uint32_t)((uint32_t)0xAu);
L_45E371:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_45E3A3;
    goto L_45E378;
L_45E378:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45E381u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_45E38D;
    goto L_45E388;
L_45E388:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    goto L_45E39A;
L_45E38D:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_45E397;
    goto L_45E392;
L_45E392:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    goto L_45E39A;
L_45E397:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
L_45E39A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45E3A3u; SPILL(); f_426220(c); RELOAD();
L_45E3A3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45E371;
    goto L_45E3C0;
L_45E3C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45E3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E3F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FADAu; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_45E492;
    goto L_45E422;
L_45E422:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_45E492;
    goto L_45E428;
L_45E428:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_45E448;
    goto L_45E440;
L_45E440:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E448u; SPILL(); f_45E9F0(c); RELOAD();
L_45E448:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)(eax + ecx*8));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45E4DF;
    goto L_45E461;
L_45E461:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45E46Cu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x20u)));
    TS8((uint32_t)(edi + 0x20u), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_45E4DF;
L_45E492:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_45E49F;
    goto L_45E497;
L_45E497:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E49Fu; SPILL(); f_45E9F0(c); RELOAD();
L_45E49F:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45E4DF;
    goto L_45E4B0;
L_45E4B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45E4BBu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x20u)));
    TS8((uint32_t)(edi + 0x20u), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
L_45E4DF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x28u, &f)));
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

void f_45E500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FB00u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_45E553;
    goto L_45E537;
L_45E537:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_45E569;
    goto L_45E540;
L_45E540:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x45E54Bu; SPILL(); f_45EF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
L_45E550:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_45E553:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45E569:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_45E5E6;
    goto L_45E59F;
L_45E59F:
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E5B3u; SPILL(); f_45EF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45E5C0u; SPILL(); f_45EF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    goto L_45E550;
L_45E5E6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_45E63C;
    goto L_45E601;
L_45E601:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x45E61Cu; SPILL(); f_45EF90(c); RELOAD();
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E634u; SPILL(); f_45F080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_45E550;
L_45E63C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45E66F;
    goto L_45E642;
L_45E642:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45E64Du; SPILL(); f_45EF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E66Fu; SPILL(); f_45EC50(c); RELOAD();
L_45E66F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45E68Du; SPILL(); f_45EA80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45E553;
    goto L_45E695;
L_45E695:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x45E6B4u; SPILL(); f_45F080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_45E553;
}

void f_45E6C6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E6C6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x45E6CEu; SPILL(); f_45E9A0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E6D7u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x45E6D7u);
    { SPILL(); rt_call(c, 0x45E6D8u); return; }
}

void f_45E760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FB3Au; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_45E7E0;
    goto L_45E791;
L_45E791:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_45E7E0;
    goto L_45E797;
L_45E797:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_45E7A6;
    goto L_45E79E;
L_45E79E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E7A6u; SPILL(); f_45EAF0(c); RELOAD();
L_45E7A6:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45E820;
    goto L_45E7BC;
L_45E7BC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45E7C4u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_45E820;
L_45E7E0:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_45E7ED;
    goto L_45E7E5;
L_45E7E5:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E7EDu; SPILL(); f_45EAF0(c); RELOAD();
L_45E7ED:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45E820;
    goto L_45E7FE;
L_45E7FE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45E806u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
L_45E820:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x20u, &f)));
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

void f_45E840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FB60u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_45E8C7;
    goto L_45E877;
L_45E877:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_45E889;
    goto L_45E880;
L_45E880:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E887u; SPILL(); f_4403D0(c); RELOAD();
    goto L_45E8C7;
L_45E889:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_45E8DD;
    goto L_45E89C;
L_45E89C:
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45E8AEu; SPILL(); f_45F010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E8BAu; SPILL(); f_440650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
L_45E8C4:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_45E8C7:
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
L_45E8DD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_45E91C;
    goto L_45E8E9;
L_45E8E9:
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45E8FFu; SPILL(); f_45F010(c); RELOAD();
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45E917u; SPILL(); f_441FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_45E8C4;
L_45E91C:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45E93A;
    goto L_45E920;
L_45E920:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E929u; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E93Au; SPILL(); f_440730(c); RELOAD();
L_45E93A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45E94Au; SPILL(); f_4406C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45E8C7;
    goto L_45E952;
L_45E952:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x45E971u; SPILL(); f_441FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_45E8C7;
}

void f_45E983(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E983:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x45E98Bu; SPILL(); f_440610(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E994u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x45E994u);
    { SPILL(); rt_call(c, 0x45E995u); return; }
}

void f_45E9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E9A0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45E9E7;
    goto L_45E9A9;
L_45E9A9:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E9B2u; SPILL(); f_45EF20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45E9D3u; SPILL(); f_45EC50(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_45E9E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45E9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45E9F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0x66666667u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_45EA6A;
    goto L_45EA14;
L_45EA14:
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x6666666u);
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_45EA6F;
    goto L_45EA34;
L_45EA34:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)((uint32_t)0x6666666u);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edx, esi, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edi, &f);
    if (!f.cf) { edi = (uint32_t)(ecx); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EA69u; SPILL(); f_45EB50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_45EA6A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45EA6F:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EA79u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x45EA79u);
    { SPILL(); rt_call(c, 0x45EA7Au); return; }
}

void f_45EA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EA80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_45EAAA;
    goto L_45EAA2;
L_45EAA2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45EAAA:
    (void)sub32(edi, (uint32_t)0x6666666u, &f);
    if ((!f.cf && !f.zf)) goto L_45EAD8;
    goto L_45EAB2;
L_45EAB2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x28u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45EABFu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45EAD8:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EAE2u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x45EAE2u);
    { SPILL(); rt_call(c, 0x45EAE3u); return; }
}

void f_45EAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EAF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_45EB3F;
    goto L_45EB06;
L_45EB06:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x7FFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_45EB44;
    goto L_45EB1C;
L_45EB1C:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(ebx, edi, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EB3Eu; SPILL(); f_45ECB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_45EB3F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45EB44:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EB4Eu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x45EB4Eu);
    { SPILL(); rt_call(c, 0x45EB4Fu); return; }
}

void f_45EB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FB80u; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)((uint32_t)0x28u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x45EB8Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x45EBB1u; SPILL(); f_45F110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45EC0A;
    goto L_45EBDA;
L_45EBDA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45EBE5u; SPILL(); f_45EF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EC07u; SPILL(); f_45EC50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_45EC0A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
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

void f_45EC35(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EC35:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EC40u; SPILL(); f_45EC50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EC49u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x45EC49u);
    { SPILL(); rt_call(c, 0x45EC4Au); return; }
}

void f_45EC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EC50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x6666666u, &f);
    if ((!f.cf && !f.zf)) goto L_45EC94;
    goto L_45EC60;
L_45EC60:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x3u, &f));
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_45EC87;
    goto L_45EC6D;
L_45EC6D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_45EC99;
    goto L_45EC72;
L_45EC72:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_45EC9E;
    goto L_45EC79;
L_45EC79:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_45ECA3;
    goto L_45EC80;
L_45EC80:
    (void)sub32(ecx, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_45ECA8;
    goto L_45EC85;
L_45EC85:
    ecx = (uint32_t)(eax);
L_45EC87:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EC8Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_45EC94:
    esp -= 4; M32(esp) = 0x45EC99u; SPILL(); f_56B9CB(c); RELOAD();
L_45EC99:
    esp -= 4; M32(esp) = 0x45EC9Eu; SPILL(); f_56B9CB(c); RELOAD();
L_45EC9E:
    esp -= 4; M32(esp) = 0x45ECA3u; SPILL(); f_56B9CB(c); RELOAD();
L_45ECA3:
    esp -= 4; M32(esp) = 0x45ECA8u; SPILL(); f_56B9CB(c); RELOAD();
L_45ECA8:
    esp -= 4; M32(esp) = 0x45ECADu; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x45ECADu);
    { SPILL(); rt_call(c, 0x45ECAEu); return; }
}

void f_45ECB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45ECB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FBA0u; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)((uint32_t)0x20u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45ECEDu; SPILL(); f_4263E0(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x45ED11u; SPILL(); f_45F1E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45ED40;
    goto L_45ED28;
L_45ED28:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45ED2Fu; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45ED40u; SPILL(); f_440730(c); RELOAD();
L_45ED40:
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFE0u), &f));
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

void f_45ED69(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45ED69:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45ED74u; SPILL(); f_440730(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45ED7Du; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x45ED7Du);
    { SPILL(); rt_call(c, 0x45ED7Eu); return; }
}

void f_45ED80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45ED80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FBE0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45EE6A;
    goto L_45EDBA;
L_45EDBA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45EE6A;
    goto L_45EDC5;
L_45EDC5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EDCBu; SPILL(); f_4A4E80(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45EE6A;
    goto L_45EDD5;
L_45EDD5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45EDDDu; SPILL(); f_4A3610(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45EDEA;
    goto L_45EDE5;
L_45EDE5:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_45EDF1;
L_45EDEA:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45EDF1;
    goto L_45EDEF;
L_45EDEF:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_45EDF1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x45EDFBu; SPILL(); f_431860(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45EE38;
    goto L_45EE09;
L_45EE09:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_45EE16;
    goto L_45EE11;
L_45EE11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_45EE20;
L_45EE16:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_45EE20:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x45EE28u; SPILL(); f_4A4F00(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45EE38;
    goto L_45EE2C;
L_45EE2C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45EE34u; SPILL(); f_4A3610(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_45EE3A;
L_45EE38:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_45EE3A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45EE52;
    goto L_45EE47;
L_45EE47:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EE4Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45EE52:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_45EE88;
    goto L_45EE56;
L_45EE56:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x45EE62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x45EE6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_45EE6A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_45EE6C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45EE84u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45EE88:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_45EE6C;
}

void f_45EE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FC25u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45EEF8;
    goto L_45EEC6;
L_45EEC6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45EED4u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(edi + 0x20u), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
L_45EEF8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_45EF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EF20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FC50u; esp -= 4; M32(esp) = v_; }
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
    if (f.zf) goto L_45EF7B;
    goto L_45EF50;
L_45EF50:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45EF71;
    goto L_45EF67;
L_45EF67:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45EF6Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45EF71:
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_45EF50;
    goto L_45EF7B;
L_45EF7B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45EF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45EF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_45F000;
    goto L_45EF9A;
L_45EF9A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
L_45EFA2:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_45EFD4;
    goto L_45EFA9;
L_45EFA9:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45EFB2u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_45EFBE;
    goto L_45EFB9;
L_45EFB9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    goto L_45EFCB;
L_45EFBE:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_45EFC8;
    goto L_45EFC3;
L_45EFC3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    goto L_45EFCB;
L_45EFC8:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
L_45EFCB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45EFD4u; SPILL(); f_426220(c); RELOAD();
L_45EFD4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x18u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    TS8((uint32_t)(edi + 0x20u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x28u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_45EFA2;
    goto L_45EFF9;
L_45EFF9:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45F000:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_45F07A;
    goto L_45F01A;
L_45F01A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
L_45F022:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_45F054;
    goto L_45F029;
L_45F029:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45F032u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_45F03E;
    goto L_45F039;
L_45F039:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    goto L_45F04B;
L_45F03E:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_45F048;
    goto L_45F043;
L_45F043:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    goto L_45F04B;
L_45F048:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
L_45F04B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45F054u; SPILL(); f_426220(c); RELOAD();
L_45F054:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_45F022;
    goto L_45F073;
L_45F073:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45F07A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FC70u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_45F0C0:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_45F0D9;
    goto L_45F0C4;
L_45F0C4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F0CBu; SPILL(); f_45EE90(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x28u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(add32(edi, (uint32_t)0x28u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_45F0C0;
L_45F0D9:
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
    esp += 4; SPILL(); return;
}

void f_45F0F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F0F4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x45F100u; SPILL(); f_45EF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F10Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x45F10Cu);
    { SPILL(); rt_call(c, 0x45F10Du); return; }
}

void f_45F110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FCA5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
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
L_45F150:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_45F1A0;
    goto L_45F154;
L_45F154:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45F18E;
    goto L_45F15F;
L_45F15F:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45F16Au; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x20u)));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
L_45F18E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x28u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    goto L_45F150;
L_45F1A0:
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

void f_45F1BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F1BB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x45F1C7u; SPILL(); f_45EF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F1D3u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x45F1D3u);
    { SPILL(); rt_call(c, 0x45F1D4u); return; }
}

void f_45F1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FCC0u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_45F220:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_45F239;
    goto L_45F224;
L_45F224:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F22Bu; SPILL(); f_45F270(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_45F220;
L_45F239:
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
    esp += 4; SPILL(); return;
}

void f_45F254(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F254:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x45F260u; SPILL(); f_440790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F26Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x45F26Cu);
    { SPILL(); rt_call(c, 0x45F26Du); return; }
}

void f_45F270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F00Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45F2CA;
    goto L_45F2A5;
L_45F2A5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F2B0u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
L_45F2CA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_45F2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F306u; SPILL(); f_42A2C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F314u; SPILL(); f_573722(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_45F360;
    goto L_45F329;
L_45F329:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_45F34C;
    goto L_45F334;
L_45F334:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_45F34C;
    goto L_45F33A;
L_45F33A:
    (void)sub8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f);
    if (!f.zf) goto L_45F34C;
    goto L_45F33E;
L_45F33E:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_45F34E;
    goto L_45F342;
L_45F342:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_45F334;
    goto L_45F34C;
L_45F34C:
    (void)sub32(eax, esi, &f);
L_45F34E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_45F360;
    goto L_45F352;
L_45F352:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45F35C;
    goto L_45F357;
L_45F357:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_45F360;
    goto L_45F35C;
L_45F35C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45F360:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45F3B7;
    goto L_45F37A;
L_45F37A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45F3B7;
    goto L_45F381;
L_45F381:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45F386u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45F3B7;
    goto L_45F38A;
L_45F38A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45F392u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x45F39Au; SPILL(); f_4A2D80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45F3B7;
    goto L_45F39E;
L_45F39E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F3AAu; SPILL(); f_45F2F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_45F3B7;
    goto L_45F3B2;
L_45F3B2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45F3B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F3C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45F406;
    goto L_45F3CA;
L_45F3CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45F406;
    goto L_45F3D1;
L_45F3D1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45F3D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45F406;
    goto L_45F3DA;
L_45F3DA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45F3E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x45F3EAu; SPILL(); f_4A2D80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45F406;
    goto L_45F3EE;
L_45F3EE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C635Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F3FAu; SPILL(); f_45F2F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45F406:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FD08u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45F4E5;
    goto L_45F444;
L_45F444:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45F4E5;
    goto L_45F44E;
L_45F44E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F494u; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_45F4A4;
    goto L_45F49F;
L_45F49F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_45F4AE;
L_45F4A4:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_45F4AE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F4B7u; SPILL(); f_4A4F00(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_45F4BF;
    goto L_45F4BB;
L_45F4BB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45F4C9;
L_45F4BF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45F4C7u; SPILL(); f_4A3610(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_45F4C9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45F4E1;
    goto L_45F4D6;
L_45F4D6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F4DEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45F4E1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_45F4E7;
L_45F4E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_45F4E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45F4FEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FD08u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45F5E3;
    goto L_45F544;
L_45F544:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45F5E3;
    goto L_45F54E;
L_45F54E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F592u; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_45F5A2;
    goto L_45F59D;
L_45F59D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_45F5AC;
L_45F5A2:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_45F5AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F5B5u; SPILL(); f_4A4F00(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_45F5BD;
    goto L_45F5B9;
L_45F5B9:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45F5C7;
L_45F5BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45F5C5u; SPILL(); f_4A3610(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_45F5C7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45F5DF;
    goto L_45F5D4;
L_45F5D4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F5DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45F5DF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_45F5E5;
L_45F5E3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_45F5E5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45F5FCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FD08u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45F6D6;
    goto L_45F634;
L_45F634:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45F6D6;
    goto L_45F63E;
L_45F63E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C635Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F685u; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_45F695;
    goto L_45F690;
L_45F690:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_45F69F;
L_45F695:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_45F69F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F6A8u; SPILL(); f_4A4F00(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_45F6B0;
    goto L_45F6AC;
L_45F6AC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45F6BA;
L_45F6B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45F6B8u; SPILL(); f_4A3610(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_45F6BA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45F6D2;
    goto L_45F6C7;
L_45F6C7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F6CFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45F6D2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_45F6D8;
L_45F6D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_45F6D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45F6EFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FD38u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45F780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BE50u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_45F820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FD80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45F8D4;
    goto L_45F8AA;
L_45F8AA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x45F8B3u; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F8BFu; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45F8D4;
    goto L_45F8C9;
L_45F8C9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F8D1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45F8D4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_45F8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FDB8u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45F9A9;
    goto L_45F97D;
L_45F97D:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_45F9A9;
    goto L_45F984;
L_45F984:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45F98Cu; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45F999;
    goto L_45F994;
L_45F994:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_45F9A0;
L_45F999:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45F9A0;
    goto L_45F99E;
L_45F99E:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_45F9A0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45F9A9u; SPILL(); f_426220(c); RELOAD();
L_45F9A9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_45F9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45F9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FDF8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45FA7B;
    goto L_45FA48;
L_45FA48:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FA4Eu; SPILL(); f_431920(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x45FA5Au; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FA66u; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45FA7B;
    goto L_45FA70;
L_45FA70:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FA78u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45FA7B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45FAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FAA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45FAB1;
    goto L_45FAA8;
L_45FAA8:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    esp += 4; SPILL(); return;
L_45FAB1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    esp += 4; SPILL(); return;
}

void f_45FAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58DC39u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x45FAF3u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45FB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FB20:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (f.zf) goto L_45FB2B;
    goto L_45FB28;
L_45FB28:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_45FB2B:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_45FB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FB40:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_45FB55;
    goto L_45FB4A;
L_45FB4A:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45FB63;
    goto L_45FB55;
L_45FB55:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45FB63;
    goto L_45FB5B;
L_45FB5B:
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (f.zf) goto L_45FB63;
    goto L_45FB60;
L_45FB60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_45FB63:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_45FB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FE74u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_45FC46;
    goto L_45FBF2;
L_45FBF2:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_45FC46;
    goto L_45FBFD;
L_45FBFD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45FC0A;
    goto L_45FC05;
L_45FC05:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_45FC15;
L_45FC0A:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45FC13;
    goto L_45FC0F;
L_45FC0F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_45FC15;
L_45FC13:
    eax = (uint32_t)(edi);
L_45FC15:
    (void)sub32(eax, (uint32_t)0x5C7444u, &f);
    if (f.zf) goto L_45FDAD;
    goto L_45FC20;
L_45FC20:
    esi = (uint32_t)(logic32(0, &f));
L_45FC22:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5C7444u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45FC22;
    goto L_45FC2C;
L_45FC2C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45FC34u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7444u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45FC41u; SPILL(); f_426220(c); RELOAD();
    goto L_45FDAD;
L_45FC46:
    { uint32_t v_ = 0x5C5E8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x45FC53u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_45FCC1;
    goto L_45FC60;
L_45FC60:
    eax = (uint32_t)(logic32(0, &f));
L_45FC62:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C635Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45FC62;
    goto L_45FC6C;
L_45FC6C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C635Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x45FC7Au; SPILL(); f_427470(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45FC8C;
    goto L_45FC82;
L_45FC82:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_45FC92;
L_45FC8C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
L_45FC92:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_45FCAA;
    goto L_45FC9A;
L_45FC9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_45FD8C;
L_45FCAA:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_45FD8C;
L_45FCC1:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45FD25;
    goto L_45FCC7;
L_45FCC7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45FCD4u; SPILL(); f_437780(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_45FD25;
    goto L_45FCD8;
L_45FCD8:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FCEAu; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = 0x5C7430u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FCFEu; SPILL(); f_4271A0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x45FD0Du; SPILL(); f_427D20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45FD25;
    goto L_45FD17;
L_45FD17:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FD22u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45FD25:
    eax = (uint32_t)(logic32(0, &f));
L_45FD30:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C7428u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45FD30;
    goto L_45FD3A;
L_45FD3A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7428u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x45FD48u; SPILL(); f_427470(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45FD5B;
    goto L_45FD50;
L_45FD50:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_45FD61;
L_45FD5B:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
L_45FD61:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_45FD6E;
    goto L_45FD69;
L_45FD69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_45FD78;
L_45FD6E:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_45FD78:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    eax = (uint32_t)((uint32_t)0x5C743Cu);
    esi = (uint32_t)((uint32_t)0x5C7434u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) { eax = (uint32_t)(esi); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_45FD8C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FD92u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45FDAD;
    goto L_45FDA2;
L_45FDA2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FDAAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45FDAD:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45FDC7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45FDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FDD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x108u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45FDE8u; SPILL(); f_567AD0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(esi + 0x118u));
    memcpy(MEM + (uint32_t)(esi + 0x168u), &c->xmm[0], 16);
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(esi + 0x178u), &c->xmm[0], 16);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x188u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x110u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x45FE17u; SPILL(); f_567AD0(c); RELOAD();
    { uint32_t v_ = 0x108u; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(esi + 0x198u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M64((uint32_t)(esi + 0x189u)) = c->xmm[0].q[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x191u), (uint16_t)((uint16_t)0x0u));
    esp -= 4; M32(esp) = 0x45FE3Eu; SPILL(); f_567AD0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(esi + 0x2A0u));
    { uint32_t v_ = 0x140u; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(esi + 0x3E0u), &c->xmm[0], 16);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(esi + 0x3F0u), &c->xmm[0], 16);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x400u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x45FE69u; SPILL(); f_567AD0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    memcpy(MEM + (uint32_t)(esi + 0x401u), &c->xmm[0], 16);
    eax = (uint32_t)(esi);
    memcpy(MEM + (uint32_t)(esi + 0x411u), &c->xmm[0], 16);
    M64((uint32_t)(esi + 0x421u)) = c->xmm[0].q[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45FE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45FEA1u; SPILL(); f_45FDD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)0x42u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ebx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x198u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x160u)));
    ecx = (uint32_t)(edx);
    memcpy(MEM + (uint32_t)(edx + 0x3E0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x170u)));
    memcpy(MEM + (uint32_t)(edx + 0x3F0u), &c->xmm[0], 16);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x180u)));
    TS8((uint32_t)(edx + 0x400u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x45FEE6u; SPILL(); f_45FF00(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)0x64u);
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45FF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x108u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_45FF9C;
    goto L_45FF18;
L_45FF18:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x2A0u));
    eax = (uint32_t)(logic32(0, &f));
L_45FF24:
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x108u)) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_45FF8E;
    goto L_45FF35;
L_45FF35:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x110u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x120u)));
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x130u)));
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x140u)));
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x150u)));
    memcpy(MEM + (uint32_t)(esi + 0x40u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(edi + 0x181u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(eax + edx + 0x401u)) = c->xmm[0].q[0];
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x189u)));
    TS16((uint32_t)(eax + edx + 0x409u), (uint16_t)(((uint16_t)ecx)));
L_45FF8E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.cf) goto L_45FF24;
    goto L_45FF9A;
L_45FF9A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_45FF9C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45FFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45FFB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x108u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_460057;
    goto L_45FFCD;
L_45FFCD:
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_45FFE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_46004B;
    goto L_45FFEB;
L_45FFEB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x110u));
L_45FFF3:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi + 0x4u))), &f));
    if (f.zf) goto L_460039;
    goto L_45FFFC;
L_45FFFC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2A0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x2A4u))), &f));
    if (!f.zf) goto L_460039;
    goto L_460013;
L_460013:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x2A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x2A0u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(edi + eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x181u)));
    TS8((uint32_t)(edx + ebx + 0x401u), (uint8_t)(((uint8_t)ecx)));
L_460039:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45FFF3;
    goto L_460042;
L_460042:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_46004B:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xAu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_45FFE0;
    goto L_460057;
L_460057:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460027(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_460027;
L_45FFE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_46004B;
    goto L_45FFEB;
L_45FFEB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x110u));
L_45FFF3:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi + 0x4u))), &f));
    if (f.zf) goto L_460039;
    goto L_45FFFC;
L_45FFFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2A0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x2A4u))), &f));
    if (!f.zf) goto L_460039;
    goto L_460013;
L_460013:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x2A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x2A0u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(edi + eax));
    { SPILL(); f_460028(c); return; }
L_460027:
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x181u)));
    TS8((uint32_t)(edx + ebx + 0x401u), (uint8_t)(((uint8_t)ecx)));
L_460039:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45FFF3;
    goto L_460042;
L_460042:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_46004B:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xAu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_45FFE0;
    goto L_460057;
L_460057:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460028(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_460028;
L_45FFE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_46004B;
    goto L_45FFEB;
L_45FFEB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x110u));
L_45FFF3:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi + 0x4u))), &f));
    if (f.zf) goto L_460039;
    goto L_45FFFC;
L_45FFFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2A0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x2A4u))), &f));
    if (!f.zf) goto L_460039;
    goto L_460013;
L_460013:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x2A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x2A0u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(edi + eax));
L_460028:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x181u)));
    TS8((uint32_t)(edx + ebx + 0x401u), (uint8_t)(((uint8_t)ecx)));
L_460039:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45FFF3;
    goto L_460042;
L_460042:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_46004B:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xAu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_45FFE0;
    goto L_460057;
L_460057:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460046(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_460046;
L_45FFE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_46004B;
    goto L_45FFEB;
L_45FFEB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x110u));
L_45FFF3:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi + 0x4u))), &f));
    if (f.zf) goto L_460039;
    goto L_45FFFC;
L_45FFFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2A0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x2A4u))), &f));
    if (!f.zf) goto L_460039;
    goto L_460013;
L_460013:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x2A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x2A0u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(edi + eax));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x181u)));
    TS8((uint32_t)(edx + ebx + 0x401u), (uint8_t)(((uint8_t)ecx)));
L_460039:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45FFF3;
    goto L_460042;
L_460042:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { SPILL(); rt_call(c, 0x460048u); return; }
L_460046:
    ebp = (uint32_t)(dec32(ebp, &f));
    f.cf = 0;
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_46004B:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xAu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_45FFE0;
    goto L_460057;
L_460057:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_46004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_46004F;
L_45FFE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_46004B;
    goto L_45FFEB;
L_45FFEB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x110u));
L_45FFF3:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi + 0x4u))), &f));
    if (f.zf) goto L_460039;
    goto L_45FFFC;
L_45FFFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2A0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x2A4u))), &f));
    if (!f.zf) goto L_460039;
    goto L_460013;
L_460013:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x2A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x2A0u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(edi + eax));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x181u)));
    TS8((uint32_t)(edx + ebx + 0x401u), (uint8_t)(((uint8_t)ecx)));
L_460039:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45FFF3;
    goto L_460042;
L_460042:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_46004B:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xAu, &f));
L_46004F:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_45FFE0;
    goto L_460057;
L_460057:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_460050;
L_45FFE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_46004B;
    goto L_45FFEB;
L_45FFEB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x110u));
L_45FFF3:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi + 0x4u))), &f));
    if (f.zf) goto L_460039;
    goto L_45FFFC;
L_45FFFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2A0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x2A4u))), &f));
    if (!f.zf) goto L_460039;
    goto L_460013;
L_460013:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x2A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x2A0u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(edi + eax));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x181u)));
    TS8((uint32_t)(edx + ebx + 0x401u), (uint8_t)(((uint8_t)ecx)));
L_460039:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45FFF3;
    goto L_460042;
L_460042:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_46004B:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xAu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    { SPILL(); rt_call(c, 0x460052u); return; }
L_460050:
    ebp = (uint32_t)(dec32(ebp, &f));
    f.cf = 0;
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_45FFE0;
    goto L_460057;
L_460057:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_460053:
    { jt_ = TL32((uint32_t)(eax)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x460053u: goto L_460053; default: SPILL(); rt_call(c, jt_); return; }
}

void f_460055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_460055;
L_45FFE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_46004B;
    goto L_45FFEB;
L_45FFEB:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x110u));
L_45FFF3:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi + 0x4u))), &f));
    if (f.zf) goto L_460039;
    goto L_45FFFC;
L_45FFFC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2A0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x2A4u))), &f));
    if (!f.zf) goto L_460039;
    goto L_460013;
L_460013:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x2A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x2A0u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(edi + eax));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x181u)));
    TS8((uint32_t)(edx + ebx + 0x401u), (uint8_t)(((uint8_t)ecx)));
L_460039:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45FFF3;
    goto L_460042;
L_460042:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_46004B:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xAu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(edi, (uint32_t)0x28u, &f);
L_460055:
    if (f.cf) goto L_45FFE0;
    goto L_460057;
L_460057:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_460060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x198u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
L_460077:
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*8)));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*8 + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    if (f.zf) goto L_4600A3;
    goto L_460084;
L_460084:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx + 0x4u))), &f));
    if (!f.zf) goto L_4600A3;
    goto L_46008B;
L_46008B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x160u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS8((uint32_t)(eax + ebx + 0x3E0u), (uint8_t)(((uint8_t)ecx)));
    goto L_4600A6;
L_4600A3:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4600A6:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x21u, &f);
    if (f.cf) goto L_460077;
    goto L_4600AF;
L_4600AF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4600B7u; SPILL(); f_45FFB0(c); RELOAD();
    edi = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)((uint32_t)0x64u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4600A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4600A0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(ecx >> 8)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x8340FC5Du)), &f));
    esp += 33548; SPILL(); return;
}

void f_4600D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4600D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_4600E7:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(edx & esi), &f);
    if (f.zf) goto L_4600FA;
    goto L_4600F2;
L_4600F2:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x108u)) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_46010B;
    goto L_4600FA;
L_4600FA:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4600E7;
    goto L_460100;
L_460100:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_46010B:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_460100;
    goto L_460110;
L_460110:
    esi = (uint32_t)((uint32_t)(ecx + ecx*4));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x108u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_46049D;
    goto L_460123;
L_460123:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_460130:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x108u)) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_46048B;
    goto L_460143;
L_460143:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2A4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x110u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46016B;
    goto L_460167;
L_460167:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_460197;
    goto L_46016B;
L_46016B:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_460186;
    goto L_46017E;
L_46017E:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_460197;
    goto L_460186;
L_460186:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x110u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edx));
L_460197:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2A8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2ACu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x118u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_4601BF;
    goto L_4601BB;
L_4601BB:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_4601EB;
    goto L_4601BF;
L_4601BF:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4601DA;
    goto L_4601D2;
L_4601D2:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_4601EB;
    goto L_4601DA;
L_4601DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x118u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x11Cu), (uint32_t)(edx));
L_4601EB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2B0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2B4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x120u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x124u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_460213;
    goto L_46020F;
L_46020F:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46023F;
    goto L_460213;
L_460213:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46022E;
    goto L_460226;
L_460226:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46023F;
    goto L_46022E;
L_46022E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x120u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x124u), (uint32_t)(edx));
L_46023F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2B8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2BCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x128u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_460267;
    goto L_460263;
L_460263:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_460293;
    goto L_460267;
L_460267:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_460282;
    goto L_46027A;
L_46027A:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_460293;
    goto L_460282;
L_460282:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x128u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x12Cu), (uint32_t)(edx));
L_460293:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2C0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2C4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x130u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_4602BB;
    goto L_4602B7;
L_4602B7:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_4602E7;
    goto L_4602BB;
L_4602BB:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4602D6;
    goto L_4602CE;
L_4602CE:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_4602E7;
    goto L_4602D6;
L_4602D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x130u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x134u), (uint32_t)(edx));
L_4602E7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2C8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2CCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x138u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x13Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46030F;
    goto L_46030B;
L_46030B:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46033B;
    goto L_46030F;
L_46030F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46032A;
    goto L_460322;
L_460322:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46033B;
    goto L_46032A;
L_46032A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x138u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x13Cu), (uint32_t)(edx));
L_46033B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2D0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2D4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x140u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_460363;
    goto L_46035F;
L_46035F:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46038F;
    goto L_460363;
L_460363:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46037E;
    goto L_460376;
L_460376:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46038F;
    goto L_46037E;
L_46037E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x140u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x144u), (uint32_t)(edx));
L_46038F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2D8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2DCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x148u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_4603B7;
    goto L_4603B3;
L_4603B3:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_4603E3;
    goto L_4603B7;
L_4603B7:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4603D2;
    goto L_4603CA;
L_4603CA:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_4603E3;
    goto L_4603D2;
L_4603D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x148u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14Cu), (uint32_t)(edx));
L_4603E3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2E0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2E4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x150u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46040B;
    goto L_460407;
L_460407:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_460437;
    goto L_46040B;
L_46040B:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_460426;
    goto L_46041E;
L_46041E:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_460437;
    goto L_460426;
L_460426:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x150u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x154u), (uint32_t)(edx));
L_460437:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2E8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2ECu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x158u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46045F;
    goto L_46045B;
L_46045B:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46048B;
    goto L_46045F;
L_46045F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46047A;
    goto L_460472;
L_460472:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46048B;
    goto L_46047A;
L_46047A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x158u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x15Cu), (uint32_t)(edx));
L_46048B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_460130;
    goto L_46049D;
L_46049D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4600D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4600D6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
L_4600E7:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(edx & esi), &f);
    if (f.zf) goto L_4600FA;
    goto L_4600F2;
L_4600F2:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x108u)) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_46010B;
    goto L_4600FA;
L_4600FA:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4600E7;
    goto L_460100;
L_460100:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_46010B:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_460100;
    goto L_460110;
L_460110:
    esi = (uint32_t)((uint32_t)(ecx + ecx*4));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x108u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_46049D;
    goto L_460123;
L_460123:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
L_460130:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x108u)) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_46048B;
    goto L_460143;
L_460143:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2A4u)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x110u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46016B;
    goto L_460167;
L_460167:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_460197;
    goto L_46016B;
L_46016B:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_460186;
    goto L_46017E;
L_46017E:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_460197;
    goto L_460186;
L_460186:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x110u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edx));
L_460197:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2A8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2ACu)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x118u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_4601BF;
    goto L_4601BB;
L_4601BB:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_4601EB;
    goto L_4601BF;
L_4601BF:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4601DA;
    goto L_4601D2;
L_4601D2:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_4601EB;
    goto L_4601DA;
L_4601DA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x118u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x11Cu), (uint32_t)(edx));
L_4601EB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2B0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2B4u)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x120u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x124u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_460213;
    goto L_46020F;
L_46020F:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46023F;
    goto L_460213;
L_460213:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46022E;
    goto L_460226;
L_460226:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46023F;
    goto L_46022E;
L_46022E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x120u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x124u), (uint32_t)(edx));
L_46023F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2B8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2BCu)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x128u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_460267;
    goto L_460263;
L_460263:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_460293;
    goto L_460267;
L_460267:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_460282;
    goto L_46027A;
L_46027A:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_460293;
    goto L_460282;
L_460282:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x128u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x12Cu), (uint32_t)(edx));
L_460293:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2C0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2C4u)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x130u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_4602BB;
    goto L_4602B7;
L_4602B7:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_4602E7;
    goto L_4602BB;
L_4602BB:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4602D6;
    goto L_4602CE;
L_4602CE:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_4602E7;
    goto L_4602D6;
L_4602D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x130u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x134u), (uint32_t)(edx));
L_4602E7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2C8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2CCu)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x138u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x13Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46030F;
    goto L_46030B;
L_46030B:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46033B;
    goto L_46030F;
L_46030F:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46032A;
    goto L_460322;
L_460322:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46033B;
    goto L_46032A;
L_46032A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x138u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x13Cu), (uint32_t)(edx));
L_46033B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2D0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2D4u)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x140u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_460363;
    goto L_46035F;
L_46035F:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46038F;
    goto L_460363;
L_460363:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46037E;
    goto L_460376;
L_460376:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46038F;
    goto L_46037E;
L_46037E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x140u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x144u), (uint32_t)(edx));
L_46038F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2D8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2DCu)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x148u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_4603B7;
    goto L_4603B3;
L_4603B3:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_4603E3;
    goto L_4603B7;
L_4603B7:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4603D2;
    goto L_4603CA;
L_4603CA:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_4603E3;
    goto L_4603D2;
L_4603D2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x148u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14Cu), (uint32_t)(edx));
L_4603E3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2E0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2E4u)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x150u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46040B;
    goto L_460407;
L_460407:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_460437;
    goto L_46040B;
L_46040B:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_460426;
    goto L_46041E;
L_46041E:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_460437;
    goto L_460426;
L_460426:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x150u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x154u), (uint32_t)(edx));
L_460437:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2E8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x2ECu)));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(eax + 0x158u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_46045F;
    goto L_46045B;
L_46045B:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_46048B;
    goto L_46045F;
L_46045F:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBE400000u), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46047A;
    goto L_460472;
L_460472:
    (void)sub32(ecx, (uint32_t)0xBE400000u, &f);
    if (f.zf) goto L_46048B;
    goto L_46047A;
L_46047A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax + 0x158u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x15Cu), (uint32_t)(edx));
L_46048B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_460130;
    goto L_46049D;
L_46049D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4604B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4604B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x14u)), (uint8_t)0x0u, &f);
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    c->xmm[4] = c->xmm[3];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_4604EC;
    goto L_4604E6;
L_4604E6:
    (void)sub8(TL8((uint32_t)(ecx + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_460508;
    goto L_4604EC;
L_4604EC:
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[5];
    c->xmm[2] = c->xmm[3];
    c->xmm[5] = c->xmm[6];
    c->xmm[3] = c->xmm[0];
    c->xmm[6] = c->xmm[1];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_460508:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46054B;
    goto L_460511;
L_460511:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFFFCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    goto L_460562;
L_46054B:
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
L_460562:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46059B;
    goto L_460568;
L_460568:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x8u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] > s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    goto L_4605B2;
L_46059B:
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[6].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[6].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
L_4605B2:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4605EB;
    goto L_4605B8;
L_4605B8:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x8u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    goto L_460602;
L_4605EB:
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[5].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
L_460602:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46063F;
    goto L_460608;
L_460608:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x8u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[4].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_46063F:
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[7].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[7].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_460660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FF0Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    TS16((uint32_t)(edi), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4606F8u; SPILL(); f_42AF90(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    TS8((uint32_t)(edi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)((uint32_t)(edi + 0x5Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)((uint8_t)0xFFu));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4607D0u; SPILL(); f_493480(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4607F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4607F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FF63u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46082Eu; SPILL(); f_460660(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_460843;
    goto L_46083C;
L_46083C:
    edi = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_460858;
L_460843:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_46084D;
    goto L_460848;
L_460848:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_460858;
L_46084D:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_460856;
    goto L_460852;
L_460852:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_460858;
L_460856:
    edi = (uint32_t)(ebx);
L_460858:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esi + 0x34u));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_46086B;
    goto L_460866;
L_460866:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_460876;
L_46086B:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_460874;
    goto L_460870;
L_460870:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_460876;
L_460874:
    ecx = (uint32_t)(eax);
L_460876:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_4608A1;
    goto L_46087A;
L_46087A:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46088C;
    goto L_460880;
L_460880:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46088C;
    goto L_460885;
L_460885:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(edi + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_460885;
    goto L_46088C;
L_46088C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x460894u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46089Eu; SPILL(); f_426220(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
L_4608A1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4608AFu; SPILL(); f_436AF0(c); RELOAD();
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_460900;
    goto L_4608BC;
L_4608BC:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4608CF;
    goto L_4608C2;
L_4608C2:
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4608C9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
L_4608CF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_4608F3;
    goto L_4608E7;
L_4608E7:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_4608F3;
    goto L_4608EC;
L_4608EC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4608F3u; SPILL(); f_426220(c); RELOAD();
L_4608F3:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_460900:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_460918;
    goto L_46090A;
L_46090A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460915u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_460918:
    eax = (uint32_t)((uint32_t)(ebx + 0x9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x460927u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460937u; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_46094C;
    goto L_460941;
L_460941:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460949u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_46094C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xACu)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(((uint8_t)eax));
    if (!f.sf) goto L_46097C;
    goto L_460977;
L_460977:
    eax = (uint32_t)((uint32_t)0xFFu);
L_46097C:
    TS8((uint32_t)(esi + 0xBCu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(TL8((uint32_t)(ebx + 0x34u)), (uint8_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4609ADu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4609C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4609C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FFB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_460A01;
    goto L_4609FA;
L_4609FA:
    edi = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_460A16;
L_460A01:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_460A0B;
    goto L_460A06;
L_460A06:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_460A16;
L_460A0B:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_460A14;
    goto L_460A10;
L_460A10:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_460A16;
L_460A14:
    edi = (uint32_t)(ebx);
L_460A16:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esi + 0x34u));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_460A29;
    goto L_460A24;
L_460A24:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_460A34;
L_460A29:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_460A32;
    goto L_460A2E;
L_460A2E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_460A34;
L_460A32:
    ecx = (uint32_t)(eax);
L_460A34:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_460A5F;
    goto L_460A38;
L_460A38:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_460A4A;
    goto L_460A3E;
L_460A3E:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_460A4A;
    goto L_460A43;
L_460A43:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(edi + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_460A43;
    goto L_460A4A;
L_460A4A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x460A52u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460A5Cu; SPILL(); f_426220(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
L_460A5F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460A6Au; SPILL(); f_436AF0(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_460ABE;
    goto L_460A7A;
L_460A7A:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_460A8D;
    goto L_460A80;
L_460A80:
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460A87u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
L_460A8D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_460AB1;
    goto L_460AA5;
L_460AA5:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_460AB1;
    goto L_460AAA;
L_460AAA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460AB1u; SPILL(); f_426220(c); RELOAD();
L_460AB1:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_460ABE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_460AD6;
    goto L_460ACB;
L_460ACB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460AD3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_460AD6:
    eax = (uint32_t)((uint32_t)(ebx + 0x9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x460AE5u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460AF8u; SPILL(); f_4306A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_460B10;
    goto L_460B05;
L_460B05:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460B0Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_460B10:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xACu)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(((uint8_t)eax));
    if (!f.sf) goto L_460B2E;
    goto L_460B29;
L_460B29:
    eax = (uint32_t)((uint32_t)0xFFu);
L_460B2E:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi + 0xBCu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_460B49;
    goto L_460B3C;
L_460B3C:
    (void)sub8(TL8((uint32_t)(ebx + 0x34u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_460B49;
    goto L_460B42;
L_460B42:
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x101u));
    goto L_460B4C;
L_460B49:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x1u));
L_460B4C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x460B64u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_460B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58FFFAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_460C28;
    goto L_460C0B;
L_460C0B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x460C16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x460C1Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x460C25u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_460C28:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x460C33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460C3Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x460C41u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x460C4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_460C62;
    goto L_460C59;
L_460C59:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x460C60u; SPILL(); f_493480(c); RELOAD();
    goto L_460C64;
L_460C62:
    eax = (uint32_t)(logic32(0, &f));
L_460C64:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_460C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_460C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59002Bu; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x460CC6u; SPILL(); f_461410(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_460CDE;
    goto L_460CCC;
L_460CCC:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x460CD3u; SPILL(); f_493BA0(c); RELOAD();
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460CDBu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_460CDE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_460D10;
    goto L_460CEC;
L_460CEC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x460CFBu; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
L_460D10:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_460D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_460D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_460FAB;
    goto L_460D49;
L_460D49:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x460D50u; SPILL(); f_516CA0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x633C30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x25u)));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_460DCC;
    goto L_460D9F;
L_460D9F:
    c->xmm[0] = c->xmm[7];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    esp -= 4; M32(esp) = 0x460DBBu; SPILL(); f_437C20(c); RELOAD();
    c->xmm[4] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
L_460DCC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_460DF5;
    goto L_460DD0;
L_460DD0:
    c->xmm[0] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x460DECu; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
L_460DF5:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint16_t)((uint16_t)0x101u);
    M8((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x460E18u; SPILL(); f_437C00(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x460E37u; SPILL(); f_437C10(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(edi);
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633DC0u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x460E65u; SPILL(); f_516CA0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    c->xmm[3].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(0x6339F4u));
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)((uint16_t)0x0u);
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    M8((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint8_t)((uint8_t)0x0u);
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[1].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x460F6Du; SPILL(); f_518780(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x460F75u; SPILL(); f_519A50(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633FD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA8u), &c->xmm[0], 16);
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633E20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB8u), &c->xmm[0], 16);
    M16((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint16_t)((uint16_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x460FABu; SPILL(); f_460FC0(c); RELOAD();
L_460FAB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_460FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_460FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59006Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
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
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_46116F;
    goto L_460FF7;
L_460FF7:
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_46116F;
    goto L_461001;
L_461001:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x34u)), &f);
    if (!f.zf) goto L_46116F;
    goto L_46100D;
L_46100D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x461017u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x461020u; SPILL(); f_437D00(c); RELOAD();
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    esp -= 4; M32(esp) = 0x461028u; SPILL(); f_437F60(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46103C;
    goto L_46102E;
L_46102E:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
L_46103C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46104Cu; SPILL(); f_518780(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x461053u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_46116F;
    goto L_46105D;
L_46105D:
L_461060:
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_461106;
    goto L_461075;
L_461075:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_46109B;
    goto L_46107E;
L_46107E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x461089u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x461091u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x461098u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_46109B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4610A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4610ADu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4610B4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4610C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4610DA;
    goto L_4610CF;
L_4610CF:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4610D6u; SPILL(); f_460B70(c); RELOAD();
    edx = (uint32_t)(eax);
    goto L_4610DC;
L_4610DA:
    edx = (uint32_t)(logic32(0, &f));
L_4610DC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461104u; SPILL(); f_461190(c); RELOAD();
    goto L_46115B;
L_461106:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_461167;
    goto L_46110F;
L_46110F:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0x461119u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_461132;
    goto L_461127;
L_461127:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46112Eu; SPILL(); f_460B70(c); RELOAD();
    edx = (uint32_t)(eax);
    goto L_461134;
L_461132:
    edx = (uint32_t)(logic32(0, &f));
L_461134:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x46115Bu; SPILL(); f_460FC0(c); RELOAD();
L_46115B:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    esp -= 4; M32(esp) = 0x461167u; SPILL(); f_462220(c); RELOAD();
L_461167:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_461060;
    goto L_46116F;
L_46116F:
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

void f_46111F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_46111F;
L_461060:
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_461106;
    goto L_461075;
L_461075:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_46109B;
    goto L_46107E;
L_46107E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x461089u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x461091u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x461098u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_46109B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4610A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4610ADu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4610B4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4610C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4610DA;
    goto L_4610CF;
L_4610CF:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4610D6u; SPILL(); f_460B70(c); RELOAD();
    edx = (uint32_t)(eax);
    goto L_4610DC;
L_4610DA:
    edx = (uint32_t)(logic32(0, &f));
L_4610DC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461104u; SPILL(); f_461190(c); RELOAD();
    goto L_46115B;
L_461106:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_461167;
    goto L_46110F;
L_46110F:
    ecx = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0x461119u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    { SPILL(); rt_call(c, 0x461123u); return; }
L_46111F:
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_461132;
    goto L_461127;
L_461127:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46112Eu; SPILL(); f_460B70(c); RELOAD();
    edx = (uint32_t)(eax);
    goto L_461134;
L_461132:
    edx = (uint32_t)(logic32(0, &f));
L_461134:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x46115Bu; SPILL(); f_460FC0(c); RELOAD();
L_46115B:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    esp -= 4; M32(esp) = 0x461167u; SPILL(); f_462220(c); RELOAD();
L_461167:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_461060;
    goto L_46116F;
L_46116F:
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

void f_461190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_461190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4611A4u; SPILL(); f_516CA0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(eax);
    c->xmm[7].u[0] = M32((uint32_t)(0x633C30u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x25u)));
    c->xmm[4].u[0] = M32((uint32_t)(edx)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_461223;
    goto L_4611F6;
L_4611F6:
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    esp -= 4; M32(esp) = 0x461217u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[5].u[0];
L_461223:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_46124F;
    goto L_461227;
L_461227:
    c->xmm[0] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x461243u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[4].u[0];
L_46124F:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)((uint16_t)0x101u);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x461272u; SPILL(); f_437C00(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x461291u; SPILL(); f_437C10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633DC0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x4612C8u; SPILL(); f_518780(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[7];
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x6339F4u));
    memcpy(MEM + (uint32_t)(edi + 0x4u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0] = c->xmm[4];
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[6];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[7].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[6].u[0];
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4613BDu; SPILL(); f_493BA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4613FD;
    goto L_4613C9;
L_4613C9:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    TS16((uint32_t)(eax + 0x60u), (uint16_t)((uint16_t)0xFF00u));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(eax + 0x50u), &c->xmm[5], 16);
L_4613FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_461410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_461410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x461423u; SPILL(); f_493BA0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_461455;
    goto L_461440;
L_461440:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_46144D;
    goto L_461446;
L_461446:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46144Du; SPILL(); f_43EB30(c); RELOAD();
L_46144D:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_461440;
    goto L_461455;
L_461455:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_461470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_461470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4615D2;
    goto L_46148D;
L_46148D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4615D2;
    goto L_461498;
L_461498:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x46149Fu; SPILL(); f_493BA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4614A7u; SPILL(); f_460D30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x4u)))));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0xCu)))));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x8u)))));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x10u)))));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[0].f[0];
    esp -= 4; M32(esp) = 0x4614CDu; SPILL(); f_5888A0(c); RELOAD();
    esi = (uint32_t)(sub32(esi, edi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[0].f[0];
    esp -= 4; M32(esp) = 0x4614E3u; SPILL(); f_5888A0(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)M32((uint32_t)(esp + 0x14u)); edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4615D2;
    goto L_4614F9;
L_4614F9:
    (void)sub32(edi, (uint32_t)0x1000000u, &f);
    if ((!f.cf && !f.zf)) goto L_4615D2;
    goto L_461505;
L_461505:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    eax = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46151Cu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46152Fu; SPILL(); f_493720(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + edi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x461540u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    esp -= 4; M32(esp) = 0x46154Au; SPILL(); f_437D00(c); RELOAD();
    eax = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46156Au; SPILL(); f_518780(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x461571u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4615D2;
    goto L_461577;
L_461577:
L_461580:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_4615AC;
    goto L_461591;
L_461591:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4615AAu; SPILL(); f_4616A0(c); RELOAD();
    goto L_4615CE;
L_4615AC:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_4615CE;
    goto L_4615B5;
L_4615B5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4615CEu; SPILL(); f_4615E0(c); RELOAD();
L_4615CE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_461580;
    goto L_4615D2;
L_4615D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4615E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4615E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_46168A;
    goto L_4615F6;
L_4615F6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46168A;
    goto L_461601;
L_461601:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x461608u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x461611u; SPILL(); f_437D00(c); RELOAD();
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461620u; SPILL(); f_518780(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x461627u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_46168A;
    goto L_46162D;
L_46162D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_461640:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_461665;
    goto L_461651;
L_461651:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x461663u; SPILL(); f_4616A0(c); RELOAD();
    goto L_461680;
L_461665:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_461686;
    goto L_46166E;
L_46166E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x461680u; SPILL(); f_4615E0(c); RELOAD();
L_461680:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
L_461686:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_461640;
    goto L_46168A;
L_46168A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_4616A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4616A0:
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
    { uint32_t v_ = 0x59009Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1D8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFF24u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFF48u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFF00u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF4Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4621F3;
    goto L_46170D;
L_46170D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4621F3;
    goto L_461715;
L_461715:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46171Cu; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x461725u; SPILL(); f_437D00(c); RELOAD();
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461737u; SPILL(); f_518780(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[3].u[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[1].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4621F3;
    goto L_4617A5;
L_4617A5:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4621F3;
    goto L_4617B2;
L_4617B2:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    esp -= 4; M32(esp) = 0x4617BDu; SPILL(); f_493480(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4617D5u; SPILL(); f_493AE0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF88u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4617EB;
    goto L_4617DB;
L_4617DB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    TS32((uint32_t)(ebp + 0xFFFFFF38u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4617F3;
    goto L_4617EB;
L_4617EB:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF38u), (uint32_t)(eax));
L_4617F3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    TS32((uint32_t)(ebp + 0xFFFFFF50u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF28u));
    TS32((uint32_t)(ebp + 0xFFFFFF34u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    TS32((uint32_t)(ebp + 0xFFFFFF28u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    TS32((uint32_t)(ebp + 0xFFFFFF54u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    esp -= 4; M32(esp) = 0x461843u; SPILL(); f_493C60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF28u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFF50u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF34u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFF3Cu), (uint32_t)(eax));
    (void)sub32(edi, (uint32_t)0x800u, &f);
    if ((!f.cf && !f.zf)) goto L_4621E1;
    goto L_461873;
L_461873:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if ((!f.cf && !f.zf)) goto L_4621E1;
    goto L_46187E;
L_46187E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF00u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461897u; SPILL(); f_493EA0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF04u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFF18u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF30u), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (!f.zf) goto L_4621E1;
    goto L_4618B8;
L_4618B8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_4621E1;
    goto L_4618CC;
L_4618CC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4618DAu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4618F0u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF54u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF34u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46191Du; SPILL(); f_493F10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF38u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(eax + 0x2Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_461932;
    goto L_46192E;
L_46192E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_46193F;
L_461932:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(eax + 0x1Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4619AA;
    goto L_46193D;
L_46193D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_46193F:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    edx = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461961u; SPILL(); f_45B150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46197Bu; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461991u; SPILL(); f_567AD0(c); RELOAD();
    edx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFF3Cu), (uint32_t)(edx));
    goto L_4619B0;
L_4619AA:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF3Cu)));
L_4619B0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    esp -= 4; M32(esp) = 0x4619BBu; SPILL(); f_438070(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[5].u[0];
    esp -= 4; M32(esp) = 0x4619D9u; SPILL(); f_4380B0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[1].u[0] = edi; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[2].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].d[0] = c->xmm[1].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[1]; c->xmm[3].f[0] = (float)s_.d[0]; c->xmm[3].f[1] = (float)s_.d[1]; c->xmm[3].q[1] = 0; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[6].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFF34u), (uint32_t)(edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFF54u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF30u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_4621E1;
    goto L_461A7A;
L_461A7A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461A88u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF40u)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx*4));
    TS32((uint32_t)(ebp + 0xFFFFFF38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461AC8u; SPILL(); f_45AC90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFEFEu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_461AFB;
    goto L_461AD4;
L_461AD4:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp -= 4; M32(esp) = 0x461AF1u; SPILL(); f_4829D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BFCu));
    goto L_461B03;
L_461AFB:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_461B03:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_461E1C;
    goto L_461B1B;
L_461B1B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    (void)sub32(ecx, edi, &f);
    if ((f.zf || f.sf != f.of)) { ecx = (uint32_t)(edi); }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFF50u), (uint32_t)(ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_461B5B;
    goto L_461B42;
L_461B42:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461B53u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_461D7B;
L_461B5B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461B68u; SPILL(); f_567AD0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF2Cu));
    c->xmm[4].u[0] = M32((uint32_t)(0x5C7140u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    if ((f.cf || f.zf)) goto L_461BA0;
    goto L_461B9B;
L_461B9B:
    c->xmm[0] = c->xmm[3];
    goto L_461BA4;
L_461BA0:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_461BA4:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF44u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[0].f[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_461BC8;
    goto L_461BC3;
L_461BC3:
    c->xmm[1] = c->xmm[3];
    goto L_461BCC;
L_461BC8:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
L_461BCC:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF50u)));
    c->xmm[0] = c->xmm[2];
    eax = (uint32_t)(edx);
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF54u)), &f));
    c->xmm[5].u[0] = eax; c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(edx);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = (float)s_.i[k_]; }
    eax = (uint32_t)(sub32(eax, edi, &f));
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = eax; c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[1].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[1].f[0];
    c->xmm[4] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[4].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[6].u[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_461CCC;
    goto L_461C31;
L_461C31:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    eax = (uint32_t)((uint32_t)(edx*4));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[4].f[0])));
    TS32((uint32_t)(ebp + 0xFFFFFF34u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF38u)));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)(eax));
L_461C66:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461C6Eu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFF34u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF38u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)(eax));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_461C66;
    goto L_461C90;
L_461C90:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFF2Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF50u)));
L_461CCC:
    c->xmm[0] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFF54u), (uint32_t)(edx));
    edi = (uint32_t)(edx);
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF14u));
    TS32((uint32_t)(ebp + 0xFFFFFF34u), (uint32_t)(edx));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF10u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF0Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF08u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[2].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
L_461D7B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461D8Eu; SPILL(); f_567AD0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF2Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[4].u[0] = M32((uint32_t)(0x5C7140u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_461DC1;
    goto L_461DBC;
L_461DBC:
    c->xmm[1] = c->xmm[3];
    goto L_461DC5;
L_461DC1:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
L_461DC5:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFF44u));
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_461DE2;
    goto L_461DDD;
L_461DDD:
    c->xmm[0] = c->xmm[3];
    goto L_461DE6;
L_461DE2:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_461DE6:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x461E16u; SPILL(); f_45B260(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_461E1C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF24u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x461E4Bu; SPILL(); f_437D00(c); RELOAD();
    esp -= 4; M32(esp) = 0x461E50u; SPILL(); f_437F60(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF1Cu));
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4] = c->xmm[7];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[3] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF20u));
    c->xmm[0] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF0Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF0Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF1Cu));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[5].u[0];
    c->xmm[5] = c->xmm[7];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF08u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[0].u[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[4].u[0];
    esp -= 4; M32(esp) = 0x461F99u; SPILL(); f_4DD060(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_461FBB;
    goto L_461F9F;
L_461F9F:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF40u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF44u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    goto L_461FCB;
L_461FBB:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_461FCB:
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF24u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF50u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF14u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF10u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF28u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFF38u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF3Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x462036u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_462143;
    goto L_462041;
L_462041:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ebp + 0xFFFFFF24u)))));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF14u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi*4));
    TS32((uint32_t)(ebp + 0xFFFFFF24u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF50u), (uint32_t)(ecx));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)(edx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    TS32((uint32_t)(ebp + 0xFFFFFF38u), (uint32_t)(eax));
L_4620A0:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_46210F;
    goto L_4620A4;
L_4620A4:
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFF18u)), &f);
    if ((f.sf == f.of)) goto L_46210F;
    goto L_4620AC;
L_4620AC:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_462109;
    goto L_4620B0;
L_4620B0:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    edx = (uint32_t)((uint32_t)(esi*4 + 0x2u));
    edx = (uint32_t)(add32(edx, eax, &f));
L_4620C3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_4620E5;
    goto L_4620C7;
L_4620C7:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFF04u)), &f);
    if ((f.sf == f.of)) goto L_4620E5;
    goto L_4620CF;
L_4620CF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
L_4620E5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4620C3;
    goto L_4620F1;
L_4620F1:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF40u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF34u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF38u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
L_462109:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF50u)));
L_46210F:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFF24u)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFF14u)), &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFF38u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF50u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF34u), (uint32_t)(edi));
    if (!f.zf) goto L_4620A0;
    goto L_46213D;
L_46213D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF04u)));
L_462143:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF30u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462157u; SPILL(); f_567AD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF00u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462172u; SPILL(); f_493F10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF18u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    TS32((uint32_t)(ebp + 0xFFFFFE8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFE2Cu), (uint32_t)(ecx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE18u));
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFE90u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFE88u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFE3Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFE28u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4621C8u; SPILL(); f_45B9D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF00u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4621E1u; SPILL(); f_494010(c); RELOAD();
L_4621E1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    esp -= 4; M32(esp) = 0x4621F3u; SPILL(); f_493BA0(c); RELOAD();
L_4621F3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x46220Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_462220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_4622A6;
    goto L_462232;
L_462232:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4622A6;
    goto L_462238;
L_462238:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_46228D;
    goto L_462244;
L_462244:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_46228D;
    goto L_462250;
L_462250:
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3FFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_462308;
    goto L_462267;
L_462267:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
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
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46228Du; SPILL(); f_462320(c); RELOAD();
L_46228D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4622FD;
    goto L_462294;
L_462294:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x4u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4622A6:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_4622F2;
    goto L_4622AD;
L_4622AD:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_4622F2;
    goto L_4622B9;
L_4622B9:
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)((uint32_t)0x3FFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_462312;
    goto L_4622CC;
L_4622CC:
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x2u, &f));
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
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4622F2u; SPILL(); f_462320(c); RELOAD();
L_4622F2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4622FD;
    goto L_4622F9;
L_4622F9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4622FD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x4u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_462308:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462312u; SPILL(); f_5658FD(c); RELOAD();
L_462312:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46231Cu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x46231Cu);
    { SPILL(); rt_call(c, 0x46231Du); return; }
}

void f_462320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5900D0u; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x46235Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462379u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4623A0;
    goto L_462391;
L_462391:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4623A0u; SPILL(); f_42BAF0(c); RELOAD();
L_4623A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + edi*4));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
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

void f_4623C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4623C5:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4623D0u; SPILL(); f_42BAF0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4623D9u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4623D9u);
    { SPILL(); rt_call(c, 0x4623DAu); return; }
}

void f_4623E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4623E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4623FBu; SPILL(); f_462460(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_462446;
    goto L_46240F;
L_46240F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_462421;
    goto L_462417;
L_462417:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462417;
    goto L_462421;
L_462421:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_46243C;
    goto L_462431;
L_462431:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462431;
    goto L_46243C;
L_46243C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_462446:
    TS32((uint32_t)(edx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_462460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5900F0u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(ebx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4624F3;
    goto L_46249B;
L_46249B:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4624A4u; SPILL(); f_42B3D0(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) { esi = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4624D3u; SPILL(); f_462460(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4624E6u; SPILL(); f_462460(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_4624F3:
    eax = (uint32_t)(esi);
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

void f_462509(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462509:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x462514u; SPILL(); f_426FA0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46251Du; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x46251Du);
    { SPILL(); rt_call(c, 0x46251Eu); return; }
}

void f_462520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59012Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(ecx + 0xCu));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C74C4u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(edx + 0x14u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x64u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x68u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4625D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4625D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59016Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C74C4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(ecx + 0xCu));
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_462629;
    goto L_462624;
L_462624:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_462634;
L_462629:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_462632;
    goto L_46262E;
L_46262E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_462634;
L_462632:
    eax = (uint32_t)(esi);
L_462634:
    (void)sub32(eax, (uint32_t)0x5C5F9Bu, &f);
    if (f.zf) goto L_462652;
    goto L_46263B;
L_46263B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x462644u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x462652u; SPILL(); f_426220(c); RELOAD();
L_462652:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_462673;
    goto L_462669;
L_462669:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462670u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_462673:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_462690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4626C3;
    goto L_4626A6;
L_4626A6:
    ecx = (uint32_t)((uint32_t)0x12Cu);
L_4626B0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4626C5;
    goto L_4626B9;
L_4626B9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4626B0;
    goto L_4626C3;
L_4626C3:
    eax = (uint32_t)(logic32(0, &f));
L_4626C5:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)((uint32_t)0x11Du);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4626E7;
    goto L_4626D4;
L_4626D4:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4626E9;
    goto L_4626DD;
L_4626DD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4626D4;
    goto L_4626E7;
L_4626E7:
    eax = (uint32_t)(logic32(0, &f));
L_4626E9:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_462706;
    goto L_4626F3;
L_4626F3:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_462708;
    goto L_4626FC;
L_4626FC:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4626F3;
    goto L_462706;
L_462706:
    esi = (uint32_t)(logic32(0, &f));
L_462708:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_462766;
    goto L_462715;
L_462715:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462766;
    goto L_46271A;
L_46271A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x462722u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46272Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_462749;
    goto L_462736;
L_462736:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x462741u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_462766;
    goto L_462749;
L_462749:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_462766;
    goto L_462753;
L_462753:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_462768;
    goto L_46275C;
L_46275C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_462753;
    goto L_462766;
L_462766:
    eax = (uint32_t)(logic32(0, &f));
L_462768:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_462770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x46277Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4627A3;
    goto L_462783;
L_462783:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4627A3;
    goto L_462789;
L_462789:
L_462790:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4627EB;
    goto L_462799;
L_462799:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_462790;
    goto L_4627A3;
L_4627A3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4627ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4627E4;
    goto L_4627B1;
L_4627B1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4627C0:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_4627E0;
    goto L_4627D1;
L_4627D1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4627D9u; SPILL(); f_462770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4627E6;
    goto L_4627E0;
L_4627E0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4627C0;
    goto L_4627E4;
L_4627E4:
    eax = (uint32_t)(logic32(0, &f));
L_4627E6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4627EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_462800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_462817;
    goto L_46280F;
L_46280F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_462817:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x6Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46282Du; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x46283Du; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_462849;
    goto L_462845;
L_462845:
    esi = (uint32_t)(ecx);
    goto L_46285B;
L_462849:
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x462858u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_46285B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x6Cu)));
    { uint32_t v_ = 0x5C7498u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x462870u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5C7498u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x462880u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_46289A;
    goto L_462888;
L_462888:
    { uint32_t v_ = 0x5C7498u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x462897u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_46289A:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4628F3;
    goto L_46289F;
L_46289F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4628F3;
    goto L_4628A9;
L_4628A9:
L_4628B0:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4628CA;
    goto L_4628B9;
L_4628B9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4628B0;
    goto L_4628C3;
L_4628C3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4628CA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4628F3;
    goto L_4628CE;
L_4628CE:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4628F3;
    goto L_4628D3;
L_4628D3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4628F3;
    goto L_4628DD;
L_4628DD:
L_4628E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4628F5;
    goto L_4628E9;
L_4628E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4628E0;
    goto L_4628F3;
L_4628F3:
    eax = (uint32_t)(logic32(0, &f));
L_4628F5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_462900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462900:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x46290Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_46293A;
    goto L_462913;
L_462913:
L_462920:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_462936;
    goto L_462931;
L_462931:
    esp -= 4; M32(esp) = 0x462936u; SPILL(); f_462900(c); RELOAD();
L_462936:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_462920;
    goto L_46293A;
L_46293A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_462940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5901B8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_462B89;
    goto L_462984;
L_462984:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x462999u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4629A8u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4629B4;
    goto L_4629B0;
L_4629B0:
    ebx = (uint32_t)(ecx);
    goto L_4629C4;
L_4629B4:
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4629C1u; SPILL(); f_4FD670(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
L_4629C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C7498u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4629D9u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5C7498u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4629E8u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4629F4;
    goto L_4629F0;
L_4629F0:
    esi = (uint32_t)(ecx);
    goto L_462A04;
L_4629F4:
    { uint32_t v_ = 0x5C7498u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x462A01u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_462A04:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C74B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462A49u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_462A59;
    goto L_462A54;
L_462A54:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_462A63;
L_462A59:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_462A63:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_462AAD;
    goto L_462A76;
L_462A76:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462AAD;
    goto L_462A7B;
L_462A7B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x462A83u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x462A90u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_462A9C;
    goto L_462A98;
L_462A98:
    edx = (uint32_t)(ecx);
    goto L_462AAF;
L_462A9C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462AA8u; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    goto L_462AAF;
L_462AAD:
    edx = (uint32_t)(logic32(0, &f));
L_462AAF:
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_462B6D;
    goto L_462AB8;
L_462AB8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_462B6D;
    goto L_462AC9;
L_462AC9:
L_462AD0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_462AEB;
    goto L_462ADC;
L_462ADC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_462AD0;
    goto L_462AE6;
L_462AE6:
    goto L_462B6D;
L_462AEB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_462B6D;
    goto L_462AEF;
L_462AEF:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_462B16;
    goto L_462AF4;
L_462AF4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_462B16;
    goto L_462AFE;
L_462AFE:
L_462B00:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_462B18;
    goto L_462B0C;
L_462B0C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_462B00;
    goto L_462B16;
L_462B16:
    eax = (uint32_t)(logic32(0, &f));
L_462B18:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_462B6D;
    goto L_462B1C;
L_462B1C:
L_462B20:
    edi = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_462B47;
    goto L_462B27;
L_462B27:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_462B47;
    goto L_462B31;
L_462B31:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_462B49;
    goto L_462B3D;
L_462B3D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_462B31;
    goto L_462B47;
L_462B47:
    eax = (uint32_t)(logic32(0, &f));
L_462B49:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_462B20;
    goto L_462B4D;
L_462B4D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_462B6D;
    goto L_462B51;
L_462B51:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF88u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x462B5Bu; SPILL(); f_462770(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_462B6D;
    goto L_462B64;
L_462B64:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (f.zf) goto L_462B6F;
    goto L_462B6D;
L_462B6D:
    esi = (uint32_t)(logic32(0, &f));
L_462B6F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_462B87;
    goto L_462B7C;
L_462B7C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462B84u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_462B87:
    eax = (uint32_t)(esi);
L_462B89:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x462BA1u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_462BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_462BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59020Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4630F2;
    goto L_462BEA;
L_462BEA:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4630F2;
    goto L_462BF5;
L_462BF5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFF9Bu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF01u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF01u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF01u), &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x6u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462C43u; SPILL(); f_42CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF90u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462C61;
    goto L_462C50;
L_462C50:
    { uint32_t v_ = 0x5C6EC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x462C5Du; SPILL(); f_4261C0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF94u)) = (uint8_t)((uint8_t)0x1u);
L_462C61:
    { uint32_t v_ = 0x5C6E90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x462C6Eu; SPILL(); f_431540(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFF9Au)) = (uint8_t)(((uint8_t)edx));
    if (f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_462C99;
    goto L_462C8E;
L_462C8E:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_462FDD;
L_462C99:
    if (!f.zf) goto L_462CF3;
    goto L_462C9B;
L_462C9B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C7468u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462CAEu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462CB9u; SPILL(); f_51B0B0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF88u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462FDA;
    goto L_462CC3;
L_462CC3:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0xFCu);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_462CD8;
    goto L_462CD6;
L_462CD6:
    eax = (uint32_t)(ecx);
L_462CD8:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462CE7u; SPILL(); f_51A300(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x351u));
    goto L_462FDA;
L_462CF3:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_462DB8;
    goto L_462CFC;
L_462CFC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)((uint32_t)0x5C7458u);
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF9Bu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    eax = (uint32_t)((uint32_t)0x5C7484u);
    if (f.zf) { eax = (uint32_t)(edx); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462D1Cu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462D27u; SPILL(); f_51B0B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462D3Au; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462D45u; SPILL(); f_438360(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_462FDA;
    goto L_462D50;
L_462D50:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_462D88;
    goto L_462D5D;
L_462D5D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C6F30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462D70u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462D7Cu; SPILL(); f_51A2D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462D88u; SPILL(); f_51B210(c); RELOAD();
L_462D88:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_462FDA;
    goto L_462D90;
L_462D90:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5C7474u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462DA6u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462DB3u; SPILL(); f_51D1E0(c); RELOAD();
    goto L_462FDA;
L_462DB8:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_462DD3;
    goto L_462DBD;
L_462DBD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_462FDA;
    goto L_462DC7;
L_462DC7:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x63u));
    goto L_462FDA;
L_462DD3:
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_462E87;
    goto L_462DDC;
L_462DDC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_462E7B;
    goto L_462DE6;
L_462DE6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462DF9u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462E04u; SPILL(); f_438360(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_462E7B;
    goto L_462E0A;
L_462E0A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x462E1Bu; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x462E23u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462E2Eu; SPILL(); f_51A2D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_462E7B;
    goto L_462E36;
L_462E36:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_462E52;
    goto L_462E3B;
L_462E3B:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462E46u; SPILL(); f_51B210(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x64u));
    goto L_462FDD;
L_462E52:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C6F30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462E65u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462E70u; SPILL(); f_51A2D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462E7Bu; SPILL(); f_51B210(c); RELOAD();
L_462E7B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x64u));
    goto L_462FDD;
L_462E87:
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if (!f.zf) goto L_462F54;
    goto L_462E90;
L_462E90:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462EA3u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462EAEu; SPILL(); f_438360(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_462FDD;
    goto L_462EB8;
L_462EB8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x462EC9u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x462ED1u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462EDCu; SPILL(); f_51A2D0(c); RELOAD();
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x462EE6u; SPILL(); f_438340(c); RELOAD();
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_462EFB;
    goto L_462EEB;
L_462EEB:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_462FDD;
    goto L_462EF9;
L_462EF9:
    goto L_462F16;
L_462EFB:
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if (f.cf) goto L_462FDD;
    goto L_462F05;
L_462F05:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x462F0Cu; SPILL(); f_438340(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x2u, &f);
    if ((!f.cf && !f.zf)) goto L_462FDD;
    goto L_462F16;
L_462F16:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_462F35;
    goto L_462F1C;
L_462F1C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_462F35;
    goto L_462F22;
L_462F22:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xC8u));
    goto L_462FDD;
L_462F35:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF9Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462F48;
    goto L_462F3B;
L_462F3B:
    { uint32_t v_ = 0x5C6EC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x462F48u; SPILL(); f_4261C0(c); RELOAD();
L_462F48:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xC8u));
    goto L_462FDD;
L_462F54:
    (void)sub32(ecx, (uint32_t)0xC8u, &f);
    if (!f.zf) goto L_462FB0;
    goto L_462F5C;
L_462F5C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x5C74A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x462F6Fu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x462F7Au; SPILL(); f_438360(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_462FDA;
    goto L_462F80;
L_462F80:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF94u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462F98;
    goto L_462F86;
L_462F86:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x462F8Du; SPILL(); f_462800(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_462F98;
    goto L_462F91;
L_462F91:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x462F98u; SPILL(); f_462900(c); RELOAD();
L_462F98:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF90u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_462FA7;
    goto L_462F9E;
L_462F9E:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) & (uint8_t)0x7Fu), &f)));
    goto L_462FDA;
L_462FA7:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x80u), &f)));
    goto L_462FDA;
L_462FB0:
    (void)sub32(ecx, (uint32_t)0x352u, &f);
    if (f.cf) goto L_462FDD;
    goto L_462FB8;
L_462FB8:
    (void)sub32(ecx, (uint32_t)0x532u, &f);
    if (!f.zf) goto L_462FDA;
    goto L_462FC0;
L_462FC0:
    { uint32_t v_ = 0x5C74A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x8u));
    esp -= 4; M32(esp) = 0x462FD3u; SPILL(); f_463120(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_462FDA:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_462FDD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF90u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4630DA;
    goto L_462FE7;
L_462FE7:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4630DA;
    goto L_462FF1;
L_462FF1:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xC8u, &f);
    if ((f.cf || f.zf)) goto L_4630DA;
    goto L_462FFE;
L_462FFE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x463005u; SPILL(); f_462800(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4630DA;
    goto L_46300F;
L_46300F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46301Du; SPILL(); f_462940(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4630DA;
    goto L_463027;
L_463027:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x463030u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_463052;
    goto L_463034;
L_463034:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x46303Bu; SPILL(); f_462800(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_463046;
    goto L_46303F;
L_46303F:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x463046u; SPILL(); f_462900(c); RELOAD();
L_463046:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x0u));
    goto L_4630D3;
L_463052:
    (void)sub32(TL32((uint32_t)(esi + 0x68u)), (uint32_t)0x5u, &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(esi + 0x64u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_463077;
    goto L_463067;
L_463067:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x46306Eu; SPILL(); f_516EB0(c); RELOAD();
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_4630DA;
L_463077:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633A24u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4630DA;
    goto L_463080;
L_463080:
    (void)sub32(TL32((uint32_t)(edi + 0x78u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_46308F;
    goto L_463086;
L_463086:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x46308Du; SPILL(); f_516EB0(c); RELOAD();
    goto L_4630D0;
L_46308F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    esp -= 4; M32(esp) = 0x46309Au; SPILL(); f_431C80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    { uint32_t v_ = 0xFFA62FD7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4630AEu; SPILL(); f_517710(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4630B5u; SPILL(); f_516EB0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4630C1u; SPILL(); f_516DF0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    esp -= 4; M32(esp) = 0x4630D0u; SPILL(); f_431CE0(c); RELOAD();
L_4630D0:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x68u)), &f)));
L_4630D3:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x0u));
L_4630DA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4630F2;
    goto L_4630E7;
L_4630E7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4630EFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4630F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x46310Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_463110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463110:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_463120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_463139;
    goto L_463134;
L_463134:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_463144;
L_463139:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_463142;
    goto L_46313E;
L_46313E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_463144;
L_463142:
    eax = (uint32_t)(ebx);
L_463144:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_463173;
    goto L_46314B;
L_46314B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46315E;
    goto L_463152;
L_463152:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_46315E;
    goto L_463157;
L_463157:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_463157;
    goto L_46315E;
L_46315E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x463166u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x46316Fu; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_463173:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x463178u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_463180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ecx + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ecx + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(ecx + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) | (uint8_t)0x1u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4631B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4631B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x3u), &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFBu), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x8u), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_463268;
    goto L_4631F8;
L_4631F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x264u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)edx)), &f));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x46320Eu; SPILL(); f_463450(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x463340u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x46322Cu; SPILL(); f_431DB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x463360u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x46324Au; SPILL(); f_431DB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x463380u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    esp -= 4; M32(esp) = 0x463268u; SPILL(); f_431DB0(c); RELOAD();
L_463268:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_463270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x590240u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_46332C;
    goto L_4632A8;
L_4632A8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x463340u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x4632C2u; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4632D4u; SPILL(); f_4269F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x463360u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x4632EEu; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463300u; SPILL(); f_4269F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x463380u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    esp -= 4; M32(esp) = 0x46331Au; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x46332Cu; SPILL(); f_4269F0(c); RELOAD();
L_46332C:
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

void f_463340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463340:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40200000u));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_463359;
    goto L_46334E;
L_46334E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_463359;
    goto L_463352;
L_463352:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x3FC00000u));
L_463359:
    goto L_463450;
L_463450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xCu, &f);
    if (!f.zf) goto L_463504;
    goto L_463466;
L_463466:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ebx)) << 8);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x1u), &f)) << 8);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)(((uint8_t)(ebx >> 8))));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_463485;
    goto L_463476;
L_463476:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(edx + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
L_463485:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_463496;
    goto L_46348D;
L_46348D:
    esp -= 4; M32(esp) = 0x463492u; SPILL(); f_4A72E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_463498;
    goto L_463496;
L_463496:
    esi = (uint32_t)(logic32(0, &f));
L_463498:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_4634B3;
    goto L_46349D;
L_46349D:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_4634B3;
    goto L_4634A1;
L_4634A1:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4634B3;
    goto L_4634AB;
L_4634AB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    goto L_4634C4;
L_4634B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4634C2;
    goto L_4634BA;
L_4634BA:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4634C2;
    goto L_4634BE;
L_4634BE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4634C4;
L_4634C2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4634C4:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4634D4;
    goto L_4634CD;
L_4634CD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x265u, &f));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(eax)), (uint8_t)((uint8_t)ebx), __ATOMIC_SEQ_CST); ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(o_); }
L_4634D4:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4634FE;
    goto L_4634DB;
L_4634DB:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4634F4;
    goto L_4634E0;
L_4634E0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4634F4;
    goto L_4634E4;
L_4634E4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4634EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4634F4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4634FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4634FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4634FF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_463504:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_463516;
    goto L_46350D;
L_46350D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x265u, &f));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(eax)), (uint8_t)((uint8_t)ecx), __ATOMIC_SEQ_CST); ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(o_); }
L_463516:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4634FF;
    goto L_46351D;
L_46351D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x463524u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_463360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + 0xCu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) ^ ((uint8_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x463376u; SPILL(); f_463450(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_463380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + 0xCu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) ^ ((uint8_t)eax)), &f)));
    esp -= 4; M32(esp) = 0x463396u; SPILL(); f_463450(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4633A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4633A0:
    edx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_463417;
    goto L_4633AA;
L_4633AA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4633B1u; SPILL(); f_51CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_463417;
    goto L_4633B5;
L_4633B5:
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x80u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x234u)));
    if (f.cf) goto L_4633E4;
    goto L_4633C6;
L_4633C6:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4633DD;
    goto L_4633D6;
L_4633D6:
    { uint32_t v_ = 0x5C74D8u; esp -= 4; M32(esp) = v_; }
    goto L_463400;
L_4633DD:
    { uint32_t v_ = 0x5C74E4u; esp -= 4; M32(esp) = v_; }
    goto L_463400;
L_4633E4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4633FB;
    goto L_4633F4;
L_4633F4:
    { uint32_t v_ = 0x5C74CCu; esp -= 4; M32(esp) = v_; }
    goto L_463400;
L_4633FB:
    { uint32_t v_ = 0x5C6EC0u; esp -= 4; M32(esp) = v_; }
L_463400:
    esp -= 4; M32(esp) = 0x463405u; SPILL(); f_4FD5F0(c); RELOAD();
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x463417u; SPILL(); f_51B0B0(c); RELOAD();
L_463417:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_463420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xDEu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)edx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_463444;
    goto L_463438;
L_463438:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_463444;
    goto L_46343D;
L_46343D:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
L_463444:
    esp -= 4; M32(esp) = 0x463449u; SPILL(); f_463450(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_463450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xCu, &f);
    if (!f.zf) goto L_463504;
    goto L_463466;
L_463466:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ebx)) << 8);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x1u), &f)) << 8);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_463485;
    goto L_463476;
L_463476:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(edx + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) { eax = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_463485:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_463496;
    goto L_46348D;
L_46348D:
    esp -= 4; M32(esp) = 0x463492u; SPILL(); f_4A72E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_463498;
    goto L_463496;
L_463496:
    esi = (uint32_t)(logic32(0, &f));
L_463498:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_4634B3;
    goto L_46349D;
L_46349D:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_4634B3;
    goto L_4634A1;
L_4634A1:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4634B3;
    goto L_4634AB;
L_4634AB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    goto L_4634C4;
L_4634B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4634C2;
    goto L_4634BA;
L_4634BA:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4634C2;
    goto L_4634BE;
L_4634BE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4634C4;
L_4634C2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4634C4:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4634D4;
    goto L_4634CD;
L_4634CD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x265u, &f));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(eax)), (uint8_t)((uint8_t)ebx), __ATOMIC_SEQ_CST); ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(o_); }
L_4634D4:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4634FE;
    goto L_4634DB;
L_4634DB:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4634F4;
    goto L_4634E0;
L_4634E0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4634F4;
    goto L_4634E4;
L_4634E4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4634EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4634F4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4634FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4634FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4634FF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_463504:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_463516;
    goto L_46350D;
L_46350D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x265u, &f));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(eax)), (uint8_t)((uint8_t)ecx), __ATOMIC_SEQ_CST); ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(o_); }
L_463516:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4634FF;
    goto L_46351D;
L_46351D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x463524u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_463530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (f.zf) goto L_463705;
    goto L_46355B;
L_46355B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x264u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x6u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3F800000u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    if (f.zf) goto L_4635B8;
    goto L_46359D;
L_46359D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4635ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
L_4635B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4636ED;
    goto L_4635C9;
L_4635C9:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x23Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x240u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_4635EF;
    goto L_4635E2;
L_4635E2:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4636F6;
    goto L_4635EF;
L_4635EF:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x463654u; SPILL(); f_437CB0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x23Cu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x240u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    esp -= 4; M32(esp) = 0x4636A9u; SPILL(); f_437D60(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1] = c->xmm[0];
    esp -= 4; M32(esp) = 0x4636C6u; SPILL(); f_437E60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    memcpy(MEM + (uint32_t)(eax + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u)));
    memcpy(MEM + (uint32_t)(eax + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(eax + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x1u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_4636ED:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4636F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4636F6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_463705;
    goto L_4636FA;
L_4636FA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x463705u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_463705:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x463712u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_463720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_463720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59028Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x46378Du; SPILL(); f_464A50(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


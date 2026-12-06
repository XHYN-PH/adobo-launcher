#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B1AF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1AF60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2B4F42Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1AF7Au; SPILL(); f_2B30B10(c); RELOAD();
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2B1AFC5;
    goto L_2B1AF7F;
L_2B1AF7F:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_2B1AFC5;
    goto L_2B1AF84;
L_2B1AF84:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1AF95u; SPILL(); f_2B01190(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1AFC4;
    goto L_2B1AF9E;
L_2B1AF9E:
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52998u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1AFAFu; SPILL(); f_2B31D60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52998u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1AFBCu; SPILL(); f_2B30CC0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1AFC4u; SPILL(); f_2B1A520(c); RELOAD();
L_2B1AFC4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B1AFC5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1AFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1AFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2B4F42Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1AFE7u; SPILL(); f_2B30B10(c); RELOAD();
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2B1B072;
    goto L_2B1AFF0;
L_2B1AFF0:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_2B1B072;
    goto L_2B1AFF5;
L_2B1AFF5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x84u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x2B1B00Fu; SPILL(); f_2B01190(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1B071;
    goto L_2B1B019;
L_2B1B019:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52E60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B028u; SPILL(); f_2B308C0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B1B03D;
    goto L_2B1B02E;
L_2B1B02E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B036u; SPILL(); f_2B30270(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B03Du; SPILL(); f_2B310B0(c); RELOAD();
L_2B1B03D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52E60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B04Cu; SPILL(); f_2B308C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B069;
    goto L_2B1B051;
L_2B1B051:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52E60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B062u; SPILL(); f_2B308C0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B069u; SPILL(); f_2B311C0(c); RELOAD();
L_2B1B069:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1B071u; SPILL(); f_2B1A5D0(c); RELOAD();
L_2B1B071:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B1B072:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1B080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1B08Fu; SPILL(); f_2B195A0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52C7Cu));
    TS8((uint32_t)(esi + 0x94u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x2B52DE4u));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1B0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B0D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1B0DBu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B0F6;
    goto L_2B1B0E2;
L_2B1B0E2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52F9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B0F2u; SPILL(); f_2B30830(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2B1B0F8;
L_2B1B0F6:
    ebx = (uint32_t)(logic32(0, &f));
L_2B1B0F8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52908u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1B113u; SPILL(); f_2B30DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F464u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B125u; SPILL(); f_2B308C0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B12Cu; SPILL(); f_2B30E80(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50618u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1B13Bu; SPILL(); f_2B308C0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B142u; SPILL(); f_2B30A60(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x2B19BF0u);
    edi = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B1B177;
    goto L_2B1B14E;
L_2B1B14E:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B1B15E;
    goto L_2B1B154;
L_2B1B154:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B1B15Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1B15E:
    { uint32_t v_ = 0x1FBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x2B19BF0u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B1B174u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B1B177:
    eax = (uint32_t)((uint32_t)0x2B17440u);
    edi = (uint32_t)((uint32_t)(esi + 0x1Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B1AC;
    goto L_2B1B183;
L_2B1B183:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B1B193;
    goto L_2B1B189;
L_2B1B189:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B1B190u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1B193:
    { uint32_t v_ = 0x1FAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x2B17440u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B1B1A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B1B1AC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B1B4u; SPILL(); f_2B19810(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B1B1C2;
    goto L_2B1B1BA;
L_2B1B1BA:
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { SPILL(); f_2B310B0(c); return; }
L_2B1B1C2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1B1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B1EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_2B1B200;
    goto L_2B1B1FB;
L_2B1B1FB:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_2B1B209;
    goto L_2B1B200;
L_2B1B200:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B209u; SPILL(); f_2B18590(c); RELOAD();
L_2B1B209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B236u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x88u)), &f);
    if (!f.zf) goto L_2B1B252;
    goto L_2B1B246;
L_2B1B246:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8Cu)), &f);
    if (f.zf) goto L_2B1B2F1;
    goto L_2B1B252;
L_2B1B252:
    (void)sub32(TL32((uint32_t)(esi + 0xB8u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B1B28A;
    goto L_2B1B25B;
L_2B1B25B:
    (void)sub32(edi, TL32((uint32_t)(esi + 0xA8u)), &f);
    if (!f.zf) goto L_2B1B28A;
    goto L_2B1B263;
L_2B1B263:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xACu)), &f);
    if (!f.zf) goto L_2B1B28A;
    goto L_2B1B26E;
L_2B1B26E:
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B1B281u; SPILL(); f_2B1B0D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1B28A:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_2B1B298;
    goto L_2B1B28F;
L_2B1B28F:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_2B1B3AD;
    goto L_2B1B298;
L_2B1B298:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B29Fu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B2BA;
    goto L_2B1B2A6;
L_2B1B2A6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52EA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B2B6u; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B1B2BC;
L_2B1B2BA:
    edi = (uint32_t)(logic32(0, &f));
L_2B1B2BC:
    { uint32_t v_ = 0x2B500C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B501E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B2CDu; SPILL(); f_2B30CC0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F42Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B2DEu; SPILL(); f_2B30DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B2E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1B2F1:
    (void)sub32(TL32((uint32_t)(esi + 0xB8u)), (uint32_t)0x3u, &f);
    if (f.zf) goto L_2B1B301;
    goto L_2B1B2FA;
L_2B1B2FA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2B52950u);
L_2B1B301:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B308u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B323;
    goto L_2B1B30F;
L_2B1B30F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B31Fu; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B1B325;
L_2B1B323:
    edi = (uint32_t)(logic32(0, &f));
L_2B1B325:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B528A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B332u; SPILL(); f_2B30E60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B34B;
    goto L_2B1B339;
L_2B1B339:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = 0x2B52920u; esp -= 4; M32(esp) = v_; }
    goto L_2B1B39C;
L_2B1B34B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52880u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B360u; SPILL(); f_2B31D60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A94u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B36Bu; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1B388;
    goto L_2B1B372;
L_2B1B372:
    { uint32_t v_ = 0x2B52FC0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = 0x2B52920u; esp -= 4; M32(esp) = v_; }
    goto L_2B1B39C;
L_2B1B388:
    { uint32_t v_ = 0x2B50214u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x5u));
    { uint32_t v_ = 0x2B52FB8u; esp -= 4; M32(esp) = v_; }
L_2B1B39C:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B3A3u; SPILL(); f_2B30CC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B3ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1B3AD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1B3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B3D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1B498;
    goto L_2B1B3DB;
L_2B1B3DB:
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B3FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1B496;
    goto L_2B1B406;
L_2B1B406:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_2B1B430;
    goto L_2B1B40D;
L_2B1B40D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1B426;
    goto L_2B1B41E;
L_2B1B41E:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B424u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B1B42B;
L_2B1B426:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B42Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1B42B:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B1B430:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B44Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1B469;
    goto L_2B1B453;
L_2B1B453:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1B469u; SPILL(); f_2B19A60(c); RELOAD();
L_2B1B469:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B47Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1B406;
    goto L_2B1B483;
L_2B1B483:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1B496;
    goto L_2B1B487;
L_2B1B487:
    eax = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1B496:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B1B498:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B4A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B4AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1B4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1B4CEu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B4E9;
    goto L_2B1B4D5;
L_2B1B4D5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B528F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B4E5u; SPILL(); f_2B30830(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2B1B4EB;
L_2B1B4E9:
    esi = (uint32_t)(logic32(0, &f));
L_2B1B4EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2B1B4F3u; SPILL(); f_2B30E80(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B4FBu; SPILL(); f_2B30A60(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B503u; SPILL(); f_2B19810(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1B50E;
    goto L_2B1B507;
L_2B1B507:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B50Eu; SPILL(); f_2B310B0(c); RELOAD();
L_2B1B50E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1B520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B535u; SPILL(); f_2B300A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_2B1B613;
    goto L_2B1B546;
L_2B1B546:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52F9Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B551u; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1B5A3;
    goto L_2B1B558;
L_2B1B558:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52908u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B566u; SPILL(); f_2B30B10(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50618u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2B1B579u; SPILL(); f_2B308C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_2B1B613;
    goto L_2B1B584;
L_2B1B584:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edx, &f);
    if (!f.zf) goto L_2B1B613;
    goto L_2B1B590;
L_2B1B590:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B59Au; SPILL(); f_2B1A860(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2B1B5A3:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B1B613;
    goto L_2B1B5A9;
L_2B1B5A9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52E24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B5B4u; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1B5D4;
    goto L_2B1B5BB;
L_2B1B5BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B5CBu; SPILL(); f_2B1AF60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2B1B5D4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52E88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B5DFu; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1B5FF;
    goto L_2B1B5E6;
L_2B1B5E6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B5F6u; SPILL(); f_2B1AFD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2B1B5FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B613u; SPILL(); f_2B17220(c); RELOAD();
L_2B1B613:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2B1B620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_2B1B685;
    goto L_2B1B62D;
L_2B1B62D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B1B688;
    goto L_2B1B637;
L_2B1B637:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)((uint32_t)0x2B1A6F0u);
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(edx));
    edi = (uint32_t)((uint32_t)(esi + 0xB0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B6EA;
    goto L_2B1B656;
L_2B1B656:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B1B666;
    goto L_2B1B65C;
L_2B1B65C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B1B663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1B666:
    { uint32_t v_ = 0x1F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x2B1A6F0u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B1B67Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1B685:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_2B1B688:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52FC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B1B694u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x2B1B6A5u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B6C0;
    goto L_2B1B6AC;
L_2B1B6AC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B6BCu; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B1B6C2;
L_2B1B6C0:
    edi = (uint32_t)(logic32(0, &f));
L_2B1B6C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B528A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B6CFu; SPILL(); f_2B30E60(c); RELOAD();
    { uint32_t v_ = 0x2B52948u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52920u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B6E0u; SPILL(); f_2B30CC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B6EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1B6EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1B6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B6F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(esi + 0x70u)), &f);
    if (!f.zf) goto L_2B1B855;
    goto L_2B1B709;
L_2B1B709:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x74u)), &f);
    if (!f.zf) goto L_2B1B855;
    goto L_2B1B715;
L_2B1B715:
    edx = (uint32_t)((uint32_t)(esi + 0x90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B1B722u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B1B79C;
    goto L_2B1B72D;
L_2B1B72D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52FFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B1B739u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x4u));
    esp -= 4; M32(esp) = 0x2B1B74Au; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B765;
    goto L_2B1B751;
L_2B1B751:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B761u; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B1B767;
L_2B1B765:
    edi = (uint32_t)(logic32(0, &f));
L_2B1B767:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B528A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B774u; SPILL(); f_2B30E60(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B77Cu; SPILL(); f_2B17510(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52920u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B789u; SPILL(); f_2B30CC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B793u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1B79C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B7C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x88u)), edi, &f);
    if (!f.zf) goto L_2B1B82C;
    goto L_2B1B7CF;
L_2B1B7CF:
    (void)sub32(TL32((uint32_t)(esi + 0x8Cu)), ebx, &f);
    if (!f.zf) goto L_2B1B82C;
    goto L_2B1B7D7;
L_2B1B7D7:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B7DEu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B7F9;
    goto L_2B1B7E5;
L_2B1B7E5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1B7F5u; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B1B7FB;
L_2B1B7F9:
    edi = (uint32_t)(logic32(0, &f));
L_2B1B7FB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B528A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B808u; SPILL(); f_2B30E60(c); RELOAD();
    { uint32_t v_ = 0x2B52950u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52920u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1B819u; SPILL(); f_2B30CC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B823u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1B82C:
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x2u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B1B83Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(esi + 0xB0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2B1B855u; SPILL(); f_2B1B0D0(c); RELOAD();
L_2B1B855:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1B860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B509ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B87Du; SPILL(); f_2B30A90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1B890u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    esi = (uint32_t)((uint32_t)(edi + 0x90u));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (f.zf) goto L_2B1B8B6;
    goto L_2B1B8AA;
L_2B1B8AA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F100u)); esp -= 4; M32(esp) = 0x2B1B8B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1B8B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x2B1B620u));
    if (f.zf) goto L_2B1B8DB;
    goto L_2B1B8CF;
L_2B1B8CF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F104u)); esp -= 4; M32(esp) = 0x2B1B8D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1B8DB:
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1B8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B8F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B521F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1B908u; SPILL(); f_2B30B10(c); RELOAD();
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x2B1B6F0u);
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(edx));
    edi = (uint32_t)((uint32_t)(esi + 0x90u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1B946;
    goto L_2B1B91D;
L_2B1B91D:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B1B92D;
    goto L_2B1B923;
L_2B1B923:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B1B92Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1B92D:
    { uint32_t v_ = 0x1F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x2B1B6F0u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B1B943u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B1B946:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1B966u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1B980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B980:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1B988u; SPILL(); f_2B1B3C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1B98E;
    goto L_2B1B98C;
L_2B1B98C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1B98E:
    (void)sub32(TL32((uint32_t)(esi + 0xC4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B1B9A7;
    goto L_2B1B997;
L_2B1B997:
    esp -= 4; M32(esp) = 0x2B1B99Cu; SPILL(); f_2B17150(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1B9A7;
    goto L_2B1B9A0;
L_2B1B9A0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1B9A7u; SPILL(); f_2B1B860(c); RELOAD();
L_2B1B9A7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1B9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1B9B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1B9B8u; SPILL(); f_2B1B3C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1B9BE;
    goto L_2B1B9BC;
L_2B1B9BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1B9BE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_2B1BA48;
    goto L_2B1B9C9;
L_2B1B9C9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_2B1BA58;
    goto L_2B1B9D2;
L_2B1B9D2:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1A0u)); esp -= 4; M32(esp) = 0x2B1B9D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(esi + 0xB0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x2B53024u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2B1BA58;
    goto L_2B1B9EC;
L_2B1B9EC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x4u));
    esp -= 4; M32(esp) = 0x2B1B9FEu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BA19;
    goto L_2B1BA05;
L_2B1BA05:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BA15u; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B1BA1B;
L_2B1BA19:
    edi = (uint32_t)(logic32(0, &f));
L_2B1BA1B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B528A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1BA28u; SPILL(); f_2B30E60(c); RELOAD();
    { uint32_t v_ = 0x2B52950u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52920u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1BA39u; SPILL(); f_2B30CC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BA43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1BA48:
    esp -= 4; M32(esp) = 0x2B1BA4Du; SPILL(); f_2B17150(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1BA58;
    goto L_2B1BA51;
L_2B1BA51:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1BA58u; SPILL(); f_2B1B8F0(c); RELOAD();
L_2B1BA58:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1BA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50618u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BA75u; SPILL(); f_2B315A0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B521F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1BA90u; SPILL(); f_2B30DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BA9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1BAA9;
    goto L_2B1BAA2;
L_2B1BAA2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1BAA9u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1BAA9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1BAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BAC0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65490u)));
    esp -= 4; M32(esp) = 0x2B1BACBu; SPILL(); f_2B16A30(c); RELOAD();
    esp -= 4; M32(esp) = 0x2B1BAD0u; SPILL(); f_2B07070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65F74u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BADEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65E74u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BAEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2B1BAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BAF0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    esp += 4; SPILL(); return;
}

void f_2B1BB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB00:
    eax = (uint32_t)(TL32((uint32_t)(0x2B65490u)));
    esp += 4; SPILL(); return;
}

void f_2B1BB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB10:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68BE0u)));
    esp += 4; SPILL(); return;
}

void f_2B1BB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB20:
    eax = (uint32_t)(TL32((uint32_t)(0x2B64284u)));
    esp += 4; SPILL(); return;
}

void f_2B1BB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB30:
    eax = (uint32_t)(TL32((uint32_t)(0x2B660E4u)));
    esp += 4; SPILL(); return;
}

void f_2B1BB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB40:
    eax = (uint32_t)(TL32((uint32_t)(0x2B66180u)));
    esp += 4; SPILL(); return;
}

void f_2B1BB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB50:
    esp += 8; SPILL(); return;
}

void f_2B1BB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB60:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_2B1BB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B730u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1BB96;
    goto L_2B1BB80;
L_2B1BB80:
    TS32((uint32_t)(0x2B6B730u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B730u)) | eax), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B530B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B728u);
    esp -= 4; M32(esp) = 0x2B1BB96u; SPILL(); f_2B361E0(c); RELOAD();
L_2B1BB96:
    ecx = (uint32_t)((uint32_t)0x2B6B728u);
    esp -= 4; M32(esp) = 0x2B1BBA0u; SPILL(); f_2B35B40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1BBBA;
    goto L_2B1BBA4;
L_2B1BBA4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6B728u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1BBBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BBBA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1BBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B1BC76;
    goto L_2B1BBD2;
L_2B1BBD2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1BBE4u; SPILL(); f_2B31D60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BBF2u; SPILL(); f_2B07880(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BBFDu; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1BC1C;
    goto L_2B1BC04;
L_2B1BC04:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BC0Bu; SPILL(); f_2B07760(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BC34;
    goto L_2B1BC12;
L_2B1BC12:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BC1Au; SPILL(); f_2B25490(c); RELOAD();
    goto L_2B1BC36;
L_2B1BC1C:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BC23u; SPILL(); f_2B07760(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BC34;
    goto L_2B1BC2A;
L_2B1BC2A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BC32u; SPILL(); f_2B23CE0(c); RELOAD();
    goto L_2B1BC36;
L_2B1BC34:
    eax = (uint32_t)(logic32(0, &f));
L_2B1BC36:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1BC75;
    goto L_2B1BC3C;
L_2B1BC3C:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BC45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B50A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1BC56u; SPILL(); f_2B31D60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BC61u; SPILL(); f_2B2F5B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BC6Fu; SPILL(); f_2B1BB70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_2B1BC75:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B1BC76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1BC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BC80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1BD51;
    goto L_2B1BC92;
L_2B1BC92:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1BCA4u; SPILL(); f_2B31D60(c); RELOAD();
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50434u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BCB8u; SPILL(); f_2B31D60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BCC9u; SPILL(); f_2B07880(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B530E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BCD4u; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1BCF3;
    goto L_2B1BCDB;
L_2B1BCDB:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BCE2u; SPILL(); f_2B07760(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BD1D;
    goto L_2B1BCE9;
L_2B1BCE9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BCF1u; SPILL(); f_2B29150(c); RELOAD();
    goto L_2B1BD1F;
L_2B1BCF3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B530D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BCFEu; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BD50;
    goto L_2B1BD05;
L_2B1BD05:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BD0Cu; SPILL(); f_2B07760(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BD1D;
    goto L_2B1BD13;
L_2B1BD13:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BD1Bu; SPILL(); f_2B27B00(c); RELOAD();
    goto L_2B1BD1F;
L_2B1BD1D:
    eax = (uint32_t)(logic32(0, &f));
L_2B1BD1F:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1BD50;
    goto L_2B1BD25;
L_2B1BD25:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1BD2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50A10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BD3Cu; SPILL(); f_2B2F5B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BD4Au; SPILL(); f_2B1BB70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_2B1BD50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B1BD51:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1BD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BD60:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BDAD;
    goto L_2B1BD67;
L_2B1BD67:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1BD77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BD7Eu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BD9D;
    goto L_2B1BD85;
L_2B1BD85:
    { uint32_t v_ = 0x2B501D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B501E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B501F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BD9Bu; SPILL(); f_2B31B40(c); RELOAD();
    goto L_2B1BD9F;
L_2B1BD9D:
    eax = (uint32_t)(logic32(0, &f));
L_2B1BD9F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65490u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1BDADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BDAD:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B730u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1BDD0;
    goto L_2B1BDBA;
L_2B1BDBA:
    TS32((uint32_t)(0x2B6B730u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B730u)) | eax), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B530B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B728u);
    esp -= 4; M32(esp) = 0x2B1BDD0u; SPILL(); f_2B361E0(c); RELOAD();
L_2B1BDD0:
    ecx = (uint32_t)((uint32_t)0x2B6B728u);
    esp -= 4; M32(esp) = 0x2B1BDDAu; SPILL(); f_2B35B40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1BDED;
    goto L_2B1BDDE;
L_2B1BDDE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6B728u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1BDEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BDED:
    esp += 4; SPILL(); return;
}

void f_2B1BDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BDF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1BE02u; SPILL(); f_2B300A0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53100u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BE0Fu; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1BE28;
    goto L_2B1BE16;
L_2B1BE16:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BE21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1BE28:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B530F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BE33u; SPILL(); f_2B2F5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BE98;
    goto L_2B1BE3A;
L_2B1BE3A:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BE4D;
    goto L_2B1BE43;
L_2B1BE43:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BE4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BE4D:
    eax = (uint32_t)(TL32((uint32_t)(0x2B65F74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BE60;
    goto L_2B1BE56;
L_2B1BE56:
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BE60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BE60:
    eax = (uint32_t)(TL32((uint32_t)(0x2B65E74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BE73;
    goto L_2B1BE69;
L_2B1BE69:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BE73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BE73:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B68BD8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B1BE84;
    goto L_2B1BE7D;
L_2B1BE7D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BE84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BE84:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B1BE98;
    goto L_2B1BE8A;
L_2B1BE8A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1BE98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BE98:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1BEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1BEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BEB0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B76Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2B1BEEE;
    goto L_2B1BEBE;
L_2B1BEBE:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BEC5u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BEDE;
    goto L_2B1BECC;
L_2B1BECC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53114u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1BEDCu; SPILL(); f_2B30830(c); RELOAD();
    goto L_2B1BEE0;
L_2B1BEDE:
    eax = (uint32_t)(logic32(0, &f));
L_2B1BEE0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65490u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1BEEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1BEEE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B651C0u)));
    esp -= 4; M32(esp) = 0x2B1BEF9u; SPILL(); f_2B0B750(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B66180u)));
    esp -= 4; M32(esp) = 0x2B1BF04u; SPILL(); f_2B22EF0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B1BF15;
    goto L_2B1BF0A;
L_2B1BF0A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_2B1BF15:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B1BEB0u: goto L_2B1BEB0; case 0x2B1BEBEu: goto L_2B1BEBE; case 0x2B1BECCu: goto L_2B1BECC; case 0x2B1BEDEu: goto L_2B1BEDE; case 0x2B1BEE0u: goto L_2B1BEE0; case 0x2B1BEEEu: goto L_2B1BEEE; case 0x2B1BF0Au: goto L_2B1BF0A; case 0x2B1BF15u: goto L_2B1BF15; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B1BF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BF20:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2B4FE10u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2B53074u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2B5306Cu));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_2B1BF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BF40:
    esp -= 4; M32(esp) = 0x2B1BF45u; SPILL(); f_2B07060(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B1BF96;
    goto L_2B1BF4A;
L_2B1BF4A:
    eax = (uint32_t)((uint32_t)0x2B1BA60u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1BF91;
    goto L_2B1BF53;
L_2B1BF53:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B65984u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B1BF6A;
    goto L_2B1BF5C;
L_2B1BF5C:
    { uint32_t v_ = 0x2B65980u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B1BF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1BF6A:
    { uint32_t v_ = 0x14Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B65980u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B6598Cu), (uint32_t)((uint32_t)0x2B65980u));
    TS32((uint32_t)(0x2B65990u), (uint32_t)((uint32_t)0x2B1BA60u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B1BF8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B1BF91:
    eax = (uint32_t)((uint32_t)0x1u);
L_2B1BF96:
    esp += 4; SPILL(); return;
}

void f_2B1BFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BFA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B1BFA0u: goto L_2B1BFA0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B1BFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BFB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B523D0u));
    if (f.zf) goto L_2B1BFCC;
    goto L_2B1BFC2;
L_2B1BFC2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B1BFC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1BFCC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B1BFDB;
    goto L_2B1BFD2;
L_2B1BFD2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1BFD8u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1BFDB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1BFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1BFF0:
    eax = (uint32_t)((uint32_t)0x10u);
    esp += 4; SPILL(); return;
}

void f_2B1C000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.zf) goto L_2B1C02D;
    goto L_2B1C00D;
L_2B1C00D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if (!f.zf) goto L_2B1C02D;
    goto L_2B1C015;
L_2B1C015:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C02Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1C02D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2B1C040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1C05Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1C060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C060:
    eax = (uint32_t)((uint32_t)0x18u);
    esp += 4; SPILL(); return;
}

void f_2B1C070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.zf) goto L_2B1C09D;
    goto L_2B1C07D;
L_2B1C07D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if (!f.zf) goto L_2B1C09D;
    goto L_2B1C085;
L_2B1C085:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C09Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1C09D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2B1C0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1C0CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1C0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x118u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2B53178u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C0F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)((uint32_t)0x2B4F418u);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2B1C11Du; SPILL(); f_2B30490(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C12Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C134u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_2B1C17F;
    goto L_2B1C13A;
L_2B1C13A:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x2B53170u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C14Du; SPILL(); f_2B01120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C15Eu; SPILL(); f_2B308C0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1C17F;
    goto L_2B1C164;
L_2B1C164:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1C173u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1C17F;
    goto L_2B1C177;
L_2B1C177:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1C17Fu; SPILL(); f_2B09D30(c); RELOAD();
L_2B1C17F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B1C18Au; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1C190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x114u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B1C1C2;
    goto L_2B1C1B2;
L_2B1C1B2:
    { uint32_t v_ = 0x2B53238u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B1C1BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B1C294;
L_2B1C1C2:
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53230u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1C1D3u; SPILL(); f_2B31D60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53218u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C1E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B531E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C1F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B1C226;
    goto L_2B1C201;
L_2B1C201:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C208u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1C221;
    goto L_2B1C20F;
L_2B1C20F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52520u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1C21Fu; SPILL(); f_2B30830(c); RELOAD();
    goto L_2B1C223;
L_2B1C221:
    eax = (uint32_t)(logic32(0, &f));
L_2B1C223:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
L_2B1C226:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C235u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C244u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x2B531E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C257u; SPILL(); f_2B01120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C268u; SPILL(); f_2B308C0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B531D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1C281u; SPILL(); f_2B31D60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C289u; SPILL(); f_2B30DE0(c); RELOAD();
    { uint32_t v_ = 0x2B531A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C294u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1C294:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B1C2A4u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1C2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)edx), &f);
    if (!f.zf) goto L_2B1C30B;
    goto L_2B1C2D3;
L_2B1C2D3:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B1C30B;
    goto L_2B1C2D9;
L_2B1C2D9:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1C2FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1C30B;
    goto L_2B1C300;
L_2B1C300:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C30Bu; SPILL(); f_2B1C190(c); RELOAD();
L_2B1C30B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C312u; SPILL(); f_2B1C0D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B1C31Du; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1C330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_2B1C3B5;
    goto L_2B1C340;
L_2B1C340:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B1C3B5;
    goto L_2B1C349;
L_2B1C349:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1C368u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x48u, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (f.zf) goto L_2B1C387;
    goto L_2B1C37B;
L_2B1C37B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F100u)); esp -= 4; M32(esp) = 0x2B1C384u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1C387:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x2B1C2B0u));
    if (f.zf) goto L_2B1C3AC;
    goto L_2B1C3A0;
L_2B1C3A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F104u)); esp -= 4; M32(esp) = 0x2B1C3A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1C3AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1C3B5:
    { uint32_t v_ = 0x2B53284u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C3C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C3CAu; SPILL(); f_2B1C0D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1C3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C3E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B1C3F2;
    goto L_2B1C3ED;
L_2B1C3ED:
    esp -= 4; M32(esp) = 0x2B1C3F2u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C3F2:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if (f.zf) goto L_2B1C429;
    goto L_2B1C3FA;
L_2B1C3FA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B1C400:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x2B1C40Au; SPILL(); f_2B310B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1C424;
    goto L_2B1C411;
L_2B1C411:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B1C421;
    goto L_2B1C418;
L_2B1C418:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_2B1C421:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x10u)), &f)));
L_2B1C424:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if (!f.zf) goto L_2B1C400;
    goto L_2B1C429;
L_2B1C429:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2B1C44E;
    goto L_2B1C431;
L_2B1C431:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B1C44B;
    goto L_2B1C438;
L_2B1C438:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C448u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2B1C44B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2B1C44E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B1C460;
    goto L_2B1C45B;
L_2B1C45B:
    esp -= 4; M32(esp) = 0x2B1C460u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C460:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1C630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1C6CA;
    goto L_2B1C645;
L_2B1C645:
    { uint32_t v_ = 0x2B53334u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C650u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2B4F418u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2B1C66Eu; SPILL(); f_2B30490(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C675u; SPILL(); f_2B30E80(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1C695;
    goto L_2B1C688;
L_2B1C688:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C695u; SPILL(); f_2B01090(c); RELOAD();
L_2B1C695:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1C6BC;
    goto L_2B1C6A7;
L_2B1C6A7:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C6B9u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1C6BC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1C6CA;
    goto L_2B1C6C5;
L_2B1C6C5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_2B1C6CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1C6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B1C6E0;
L_2B1C470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B1C488;
    goto L_2B1C483;
L_2B1C483:
    esp -= 4; M32(esp) = 0x2B1C488u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C488:
    { uint32_t v_ = 0x2B532E8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B1C4A5;
    goto L_2B1C4A0;
L_2B1C4A0:
    esp -= 4; M32(esp) = 0x2B1C4A5u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C4A5:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1C59F;
    goto L_2B1C4B1;
L_2B1C4B1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B1C4B2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1C4E0;
    goto L_2B1C4C5;
L_2B1C4C5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C4DDu; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1C4E0:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1C4EAu; SPILL(); f_2B300A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64CBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C4F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C503u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1C52C;
    goto L_2B1C50B;
L_2B1C50B:
    { uint32_t v_ = 0x2B522C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F198u)); esp -= 4; M32(esp) = 0x2B1C516u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B1C525;
    goto L_2B1C520;
L_2B1C520:
    esp -= 4; M32(esp) = 0x2B1C525u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C525:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2B1C4B2;
    goto L_2B1C52A;
L_2B1C52A:
    goto L_2B1C59E;
L_2B1C52C:
    { uint32_t v_ = 0x2B53230u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1C538u; SPILL(); f_2B30CC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C549u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edi = (uint32_t)((uint32_t)(esi + 0x28u));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (f.zf) goto L_2B1C569;
    goto L_2B1C55D;
L_2B1C55D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F100u)); esp -= 4; M32(esp) = 0x2B1C566u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1C569:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2B1C330u));
    if (f.zf) goto L_2B1C58E;
    goto L_2B1C582;
L_2B1C582:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F104u)); esp -= 4; M32(esp) = 0x2B1C58Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1C58E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B1C59E;
    goto L_2B1C599;
L_2B1C599:
    esp -= 4; M32(esp) = 0x2B1C59Eu; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C59E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B1C59F:
    { uint32_t v_ = 0x2B532A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C5AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1C6E0:
    (void)sub8(TL8((uint32_t)(ecx + 0x18u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B1C6FC;
    goto L_2B1C6E6;
L_2B1C6E6:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B1C6F1;
    goto L_2B1C6EC;
L_2B1C6EC:
    goto L_2B1C470;
L_2B1C6F1:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B1C6FC;
    goto L_2B1C6F7;
L_2B1C6F7:
    { SPILL(); f_2B1C3E0(c); return; }
L_2B1C6FC:
    esp += 4; SPILL(); return;
}

void f_2B1C700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C700:
    eax = (uint32_t)((uint32_t)0x10u);
    esp += 4; SPILL(); return;
}

void f_2B1C710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.zf) goto L_2B1C73D;
    goto L_2B1C71D;
L_2B1C71D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if (!f.zf) goto L_2B1C73D;
    goto L_2B1C725;
L_2B1C725:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C73Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1C73D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2B1C750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1C76Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1C770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C770:
    eax = (uint32_t)((uint32_t)0x20u);
    esp += 4; SPILL(); return;
}

void f_2B1C780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.zf) goto L_2B1C7AD;
    goto L_2B1C78D;
L_2B1C78D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if (!f.zf) goto L_2B1C7AD;
    goto L_2B1C795;
L_2B1C795:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1C7ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1C7AD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2B1C7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1C7DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1C7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C7E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53380u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C7F4u; SPILL(); f_2B30BC0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C7FAu; SPILL(); f_2B077A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B1C809;
    goto L_2B1C804;
L_2B1C804:
    esp -= 4; M32(esp) = 0x2B1C809u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C809:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B1C815;
    goto L_2B1C810;
L_2B1C810:
    esp -= 4; M32(esp) = 0x2B1C815u; SPILL(); f_2B310B0(c); RELOAD();
L_2B1C815:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2B4F100u)));
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2B53374u));
    if (f.zf) goto L_2B1C840;
    goto L_2B1C830;
L_2B1C830:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B1C835u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2B1C840:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53364u));
    if (f.zf) goto L_2B1C862;
    goto L_2B1C852;
L_2B1C852:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B1C857u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2B1C862:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1C870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2B1C895;
    goto L_2B1C87C;
L_2B1C87C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp -= 4; M32(esp) = 0x2B1C884u; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53434u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B1C890u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_2B1C8F4;
L_2B1C895:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B1C8B6;
    goto L_2B1C89D;
L_2B1C89D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp -= 4; M32(esp) = 0x2B1C8A5u; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53404u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B1C8B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_2B1C8F4;
L_2B1C8B6:
    (void)sub8(TL8((uint32_t)(eax + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B1C8D5;
    goto L_2B1C8BC;
L_2B1C8BC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp -= 4; M32(esp) = 0x2B1C8C4u; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B533CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C8D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_2B1C8F4;
L_2B1C8D5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C8E5u; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B5338Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C8F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2B1C8F4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C8FBu; SPILL(); f_2B1C7E0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C901u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1C910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1C910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2B1C94D;
    goto L_2B1C91F;
L_2B1C91F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp -= 4; M32(esp) = 0x2B1C927u; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B534CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B1C933u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1C933:
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1C93Du; SPILL(); f_2B1C7E0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C943u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B1C94D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B1C96C;
    goto L_2B1C956;
L_2B1C956:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp -= 4; M32(esp) = 0x2B1C95Eu; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B534A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F198u)); esp -= 4; M32(esp) = 0x2B1C96Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B1C933;
L_2B1C96C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B531D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C984u; SPILL(); f_2B31D60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C98Du; SPILL(); f_2B30B10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53380u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1C99Fu; SPILL(); f_2B30BC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53490u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1C9B1u; SPILL(); f_2B30A90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1C9BCu; SPILL(); f_2B300A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B53464u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B4u)); esp -= 4; M32(esp) = 0x2B1C9C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B519F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1C9F7u; SPILL(); f_2B30A90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1CA09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (f.zf) goto L_2B1CA29;
    goto L_2B1CA1D;
L_2B1CA1D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F100u)); esp -= 4; M32(esp) = 0x2B1CA26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1CA29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2B1C870u));
    if (f.zf) goto L_2B1CA4E;
    goto L_2B1CA42;
L_2B1CA42:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F104u)); esp -= 4; M32(esp) = 0x2B1CA4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1CA4E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1CA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53364u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x450u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x2B53374u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x452u));
    esp -= 4; M32(esp) = 0x2B1CAADu; SPILL(); f_2B30E80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B1CAB8u; SPILL(); f_2B30E80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B519C8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B1CAC9u; SPILL(); f_2B30A90(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    if (f.zf) goto L_2B1CAE9;
    goto L_2B1CAD7;
L_2B1CAD7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp -= 4; M32(esp) = 0x2B1CADFu; SPILL(); f_2B300A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1CAE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B1CB19;
L_2B1CAE9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B519F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CAF8u; SPILL(); f_2B30A90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51A00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CB08u; SPILL(); f_2B30A90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CB11u; SPILL(); f_2B300A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1CB19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B1CB19:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    if (f.zf) goto L_2B1CB35;
    goto L_2B1CB29;
L_2B1CB29:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F100u)); esp -= 4; M32(esp) = 0x2B1CB32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1CB35:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x2B1C910u));
    if (f.zf) goto L_2B1CB57;
    goto L_2B1CB4B;
L_2B1CB4B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F104u)); esp -= 4; M32(esp) = 0x2B1CB54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B1CB57:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1CB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CB6Au; SPILL(); f_2B07760(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1CB80;
    goto L_2B1CB71;
L_2B1CB71:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1CB80u; SPILL(); f_2B1CA60(c); RELOAD();
L_2B1CB80:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1CB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CB90:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1CB9A;
    goto L_2B1CB97;
L_2B1CB97:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp += 4; SPILL(); return;
L_2B1CB9A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CBA0u; SPILL(); f_2B3A5AE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1CBAAu; SPILL(); f_2B39498(c); RELOAD();
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_2B1CBBE;
    goto L_2B1CBAF;
L_2B1CBAF:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x3Fu, &f);
    if (!f.zf) goto L_2B1CBBE;
    goto L_2B1CBB5;
L_2B1CBB5:
    (void)sub8(TL8((uint32_t)(eax + 0x2u)), (uint8_t)0x41u, &f);
    if (!f.zf) goto L_2B1CBBE;
    goto L_2B1CBBB;
L_2B1CBBB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
L_2B1CBBE:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x3Fu, &f);
    if (!f.zf) goto L_2B1CBCC;
    goto L_2B1CBC3;
L_2B1CBC3:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x24u, &f);
    if (!f.zf) goto L_2B1CBCC;
    goto L_2B1CBC9;
L_2B1CBC9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B1CBCC:
    esp += 4; SPILL(); return;
}

void f_2B1CBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8u)) & (uint8_t)0x1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_2B1CBE7;
    goto L_2B1CBDF;
L_2B1CBDF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_2B1CBED;
L_2B1CBE7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2B1CBED:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1CBF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(esi + 0x20u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) ^ ecx), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1CC0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1CC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CC29u; SPILL(); f_2B15070(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1CC3A;
    goto L_2B1CC2D;
L_2B1CC2D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1CC3A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1CC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CC50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_2B1CC62;
    goto L_2B1CC5B;
L_2B1CC5B:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x5u));
L_2B1CC62:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1CC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CC70:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
}

void f_2B1CC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CC80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x989680u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x2B1CC8Fu; SPILL(); f_2B1F6F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B1CC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CC90:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CC9Du; SPILL(); f_2B150A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B1CCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2B1CCBCu; SPILL(); f_2B1F710(c); RELOAD();
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_2B1CD68;
    goto L_2B1CCC4;
L_2B1CCC4:
    if ((!f.zf && f.sf == f.of)) goto L_2B1CCD1;
    goto L_2B1CCC6;
L_2B1CCC6:
    (void)sub32(eax, (uint32_t)0x989680u, &f);
    if (f.cf) goto L_2B1CD68;
    goto L_2B1CCD1;
L_2B1CCD1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) | (uint32_t)0x4u), &f)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B1CD2E;
    goto L_2B1CCDC;
L_2B1CCDC:
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) | (uint32_t)0x8u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    esp -= 4; M32(esp) = 0x2B1CCE8u; SPILL(); f_2B1CB90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1CCF0u; SPILL(); f_2B1F710(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    ST(0) = ST(0) * MF64((uint32_t)(0x2B53628u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B1CD0Cu; SPILL(); f_2B1CB90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B65D58u)));
    { uint32_t v_ = 0x2B535D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CD1Fu; SPILL(); f_2B1F8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1CD2E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1CD35u; SPILL(); f_2B1F710(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    fpush(c, (double)(int64_t)M64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    ST(0) = ST(0) * MF64((uint32_t)(0x2B53628u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B1CD51u; SPILL(); f_2B1CB90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65D58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B535ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CD65u; SPILL(); f_2B1F8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2B1CD68:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1CD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1CD91u; SPILL(); f_2B1D110(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1CD9B;
    goto L_2B1CD98;
L_2B1CD98:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
L_2B1CD9B:
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1CDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CDB0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7E4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    { uint64_t t_ = rt_rdtsc(); eax = (uint32_t)t_; edx = (uint32_t)(t_ >> 32); }
    TS32((uint32_t)(0x2B6B7E4u), (uint32_t)(esi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x2B1CDD2u; SPILL(); f_2B1F6D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    esp -= 4; M32(esp) = 0x2B1CDDAu; SPILL(); f_2B1F710(c); RELOAD();
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_2B1CDF3;
    goto L_2B1CDDE;
L_2B1CDDE:
    if ((!f.zf && f.sf == f.of)) goto L_2B1CDE4;
    goto L_2B1CDE0;
L_2B1CDE0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.cf) goto L_2B1CDF3;
    goto L_2B1CDE4;
L_2B1CDE4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x989680u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    esp -= 4; M32(esp) = 0x2B1CDF3u; SPILL(); f_2B1F6F0(c); RELOAD();
L_2B1CDF3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(add32(TL32((uint32_t)(eax + 0xE0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1CE63;
    goto L_2B1CE0F;
L_2B1CE0F:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B1CE63;
    goto L_2B1CE14;
L_2B1CE14:
    (void)sub8(TL8((uint32_t)(0x2B6B7E8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B1CE63;
    goto L_2B1CE1D;
L_2B1CE1D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B527BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2B6B7E8u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F168u)));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F158u)); esp -= 4; M32(esp) = 0x2B1CE3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1BCu)); esp -= 4; M32(esp) = 0x2B1CE4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F168u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F164u)); esp -= 4; M32(esp) = 0x2B1CE59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(0x2B6B7E8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1CE63:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1BCu)); esp -= 4; M32(esp) = 0x2B1CE72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1CE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(0x2B6B7E4u), (uint32_t)(eax));
    { uint64_t t_ = rt_rdtsc(); eax = (uint32_t)t_; edx = (uint32_t)(t_ >> 32); }
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x48u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sbb32(edx, TL32((uint32_t)(esi + 0x4Cu)), &f));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edx));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x50u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(adc32(TL32((uint32_t)(esi + 0x54u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    { uint32_t v_ = 0xF4240u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CEBCu; SPILL(); f_2B3AA80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F16Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CED0u; SPILL(); f_2B3AA10(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xC350u, &f);
    if ((f.cf || f.zf)) goto L_2B1CEDB;
    goto L_2B1CED7;
L_2B1CED7:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) | (uint32_t)0x20u), &f)));
L_2B1CEDB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1C0u)); esp -= 4; M32(esp) = 0x2B1CEE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1CEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1CF32;
    goto L_2B1CEFE;
L_2B1CEFE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CF08u; SPILL(); f_2B1CCA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2B1CF24;
    goto L_2B1CF0E;
L_2B1CF0E:
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B1CF18u; SPILL(); f_2B1F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2B1CF24u; SPILL(); f_2B14110(c); RELOAD();
L_2B1CF24:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1CF32:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1CF3Bu; SPILL(); f_2B1CCA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1CF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1CF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53634u));
    esp -= 4; M32(esp) = 0x2B1CF66u; SPILL(); f_2B1F6B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x2B1CF6Eu; SPILL(); f_2B1F6B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    esp -= 4; M32(esp) = 0x2B1CF76u; SPILL(); f_2B1F6B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B1CF96u; SPILL(); f_2B0CA70(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0xFFFFFFFDu), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B1CBD0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1C4u)); esp -= 4; M32(esp) = 0x2B1CFB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0xFFFFFFFEu), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B1CFD3u; SPILL(); f_2B1F6D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x2B1CFDBu; SPILL(); f_2B1F6D0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x989680u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    esp -= 4; M32(esp) = 0x2B1CFE9u; SPILL(); f_2B1F6F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B1D005u; SPILL(); f_2B145A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D010:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 8; SPILL(); return;
}

void f_2B1D020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D020:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 8; SPILL(); return;
}

void f_2B1D030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D030:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B53634u));
    TS32((uint32_t)(0x2B6B7E4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(0x2B6B7E4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1D054u; SPILL(); f_2B14840(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1D063;
    goto L_2B1D05B;
L_2B1D05B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1D063u; SPILL(); f_2B1CEF0(c); RELOAD();
L_2B1D063:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1D07E;
    goto L_2B1D06A;
L_2B1D06A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B1D070:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    esp -= 4; M32(esp) = 0x2B1D07Au; SPILL(); f_2B1D1A0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B1D070;
    goto L_2B1D07E;
L_2B1D07E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1D080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B1D091u; SPILL(); f_2B1D110(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1D09B;
    goto L_2B1D098;
L_2B1D098:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
L_2B1D09B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B1D0A9u; SPILL(); f_2B1CDB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B1D0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B1D0C4u; SPILL(); f_2B0CAB0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1D0CBu; SPILL(); f_2B1CDB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1D0DBu; SPILL(); f_2B1D030(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B1D0EA;
    goto L_2B1D0E1;
L_2B1D0E1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B1D0E7u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1D0EA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D100:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_2B1D110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D110:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B1D148;
    goto L_2B1D11C;
L_2B1D11C:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B1D148;
    goto L_2B1D122;
L_2B1D122:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B1D130u; SPILL(); f_2B1F380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B1D140u; SPILL(); f_2B39E70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B1D148:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1D150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    if ((f.zf || f.sf != f.of)) goto L_2B1D197;
    goto L_2B1D170;
L_2B1D170:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2B1D197;
    goto L_2B1D174;
L_2B1D174:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B1D17Fu; SPILL(); f_2B1F380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B1D18Fu; SPILL(); f_2B39E70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B1D197:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1D1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D1A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x8u)), &f)));
    if (!f.zf) goto L_2B1D1CB;
    goto L_2B1D1A8;
L_2B1D1A8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B1D1BA;
    goto L_2B1D1AF;
L_2B1D1AF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B1D1BAu; SPILL(); f_2B1F440(c); RELOAD();
L_2B1D1BA:
    TS32((uint32_t)(0x2B6B7F8u), (uint32_t)(dec32(TL32((uint32_t)(0x2B6B7F8u)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B7FCu);
    esp -= 4; M32(esp) = 0x2B1D1CBu; SPILL(); f_2B38590(c); RELOAD();
L_2B1D1CB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1D1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1D1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1D223;
    goto L_2B1D200;
L_2B1D200:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D223:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1D245;
    goto L_2B1D231;
L_2B1D231:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D245:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B1D2EC;
    goto L_2B1D26E;
L_2B1D26E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1D286;
    goto L_2B1D27A;
L_2B1D27A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B1D299;
L_2B1D286:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1D28F;
    goto L_2B1D28A;
L_2B1D28A:
    eax = (uint32_t)((uint32_t)0x4u);
L_2B1D28F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B1D2BB;
    goto L_2B1D293;
L_2B1D293:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B1D293;
    goto L_2B1D299;
L_2B1D299:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B1D2BB;
    goto L_2B1D29D;
L_2B1D29D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1D2B0;
    goto L_2B1D2A1;
L_2B1D2A1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B1D2B0;
    goto L_2B1D2A6;
L_2B1D2A6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B1D2BB;
L_2B1D2B0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B1D2B0;
    goto L_2B1D2BB;
L_2B1D2BB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B1D2E3;
    goto L_2B1D2D3;
L_2B1D2D3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1D2DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D2E3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1D2EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B1D2EC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B1D38A;
    goto L_2B1D30E;
L_2B1D30E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1D326;
    goto L_2B1D31A;
L_2B1D31A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B1D339;
L_2B1D326:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1D32F;
    goto L_2B1D32A;
L_2B1D32A:
    eax = (uint32_t)((uint32_t)0x8u);
L_2B1D32F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B1D35B;
    goto L_2B1D333;
L_2B1D333:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B1D333;
    goto L_2B1D339;
L_2B1D339:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B1D35B;
    goto L_2B1D33D;
L_2B1D33D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1D350;
    goto L_2B1D341;
L_2B1D341:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B1D350;
    goto L_2B1D346;
L_2B1D346:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B1D35B;
L_2B1D350:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B1D350;
    goto L_2B1D35B;
L_2B1D35B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B1D381;
    goto L_2B1D371;
L_2B1D371:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1D379u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D381:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1D388u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B1D38A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2B1D3C5;
    goto L_2B1D3A0;
L_2B1D3A0:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | edx), &f)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edx);
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)eax)));
L_2B1D3C5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2B1D3EE;
    goto L_2B1D3D5;
L_2B1D3D5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x6u)), ((uint16_t)edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D3EE:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x6u)), ((uint16_t)edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B1D4A0;
    goto L_2B1D412;
L_2B1D412:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B1D42A;
    goto L_2B1D41E;
L_2B1D41E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B1D43D;
L_2B1D42A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B1D433;
    goto L_2B1D42E;
L_2B1D42E:
    eax = (uint32_t)((uint32_t)0x2u);
L_2B1D433:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B1D43D;
    goto L_2B1D437;
L_2B1D437:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B1D437;
    goto L_2B1D43D;
L_2B1D43D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2B1D46E;
    goto L_2B1D444;
L_2B1D444:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2B1D454;
    goto L_2B1D449;
L_2B1D449:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B1D454;
    goto L_2B1D451;
L_2B1D451:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2B1D46E;
L_2B1D454:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2B1D4A0;
    goto L_2B1D45B;
L_2B1D45B:
    goto L_2B1D460;
L_2B1D460:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2B1D460;
    goto L_2B1D46E;
L_2B1D46E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B1D497;
    goto L_2B1D487;
L_2B1D487:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1D48Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D497:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1D49Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B1D4A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D4B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1D4E3;
    goto L_2B1D4C0;
L_2B1D4C0:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D4E3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1D504;
    goto L_2B1D4F1;
L_2B1D4F1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D504:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1D543;
    goto L_2B1D520;
L_2B1D520:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D543:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1D565;
    goto L_2B1D551;
L_2B1D551:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D565:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1D666;
    goto L_2B1D5A5;
L_2B1D5A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B1D5A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2B1D5C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1D616;
    goto L_2B1D5D0;
L_2B1D5D0:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1D5F7;
    goto L_2B1D5DC;
L_2B1D5DC:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D5F7:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1D60C;
    goto L_2B1D601;
L_2B1D601:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B1D657;
L_2B1D60C:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B1D657;
L_2B1D616:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1D63D;
    goto L_2B1D622;
L_2B1D622:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D63D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1D64E;
    goto L_2B1D647;
L_2B1D647:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B1D653;
L_2B1D64E:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1D653:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B1D657:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B1D5A6;
    goto L_2B1D665;
L_2B1D665:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B1D666:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1D670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B1D6A3;
    goto L_2B1D680;
L_2B1D680:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D6A3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1D6C5;
    goto L_2B1D6B1;
L_2B1D6B1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D6C5:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B1D7C7;
    goto L_2B1D6F9;
L_2B1D6F9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B1D724;
    goto L_2B1D701;
L_2B1D701:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B1D724;
    goto L_2B1D708;
L_2B1D708:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B1D71D;
    goto L_2B1D716;
L_2B1D716:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B1D71D;
    goto L_2B1D71A;
L_2B1D71A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B1D735;
L_2B1D71D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B1D735;
L_2B1D724:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B1D735:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B1D74B;
    goto L_2B1D747;
L_2B1D747:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B1D7B4;
    goto L_2B1D74B;
L_2B1D74B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2B1D755u; SPILL(); f_2B1D400(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B1D780;
    goto L_2B1D75D;
L_2B1D75D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B1D780;
    goto L_2B1D764;
L_2B1D764:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B1D779;
    goto L_2B1D772;
L_2B1D772:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2B1D779;
    goto L_2B1D776;
L_2B1D776:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B1D791;
L_2B1D779:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B1D791;
L_2B1D780:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2B1D791:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B1D7A6;
    goto L_2B1D7A2;
L_2B1D7A2:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B1D7B4;
    goto L_2B1D7A6;
L_2B1D7A6:
    { uint32_t v_ = 0x2B52790u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F160u)); esp -= 4; M32(esp) = 0x2B1D7B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B1D7B4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B1D7C7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*4 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1D7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1D7F1u; SPILL(); f_2B1D510(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1D7FCu; SPILL(); f_2B1D4B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1D81Cu; SPILL(); f_2B1D4B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1D83C;
    goto L_2B1D826;
L_2B1D826:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1D82Eu; SPILL(); f_2B1D4B0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B1D83C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1D85E;
    goto L_2B1D846;
L_2B1D846:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1D84Eu; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2B1D85E:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B1D8A8;
    goto L_2B1D864;
L_2B1D864:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1D86Cu; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1D877u; SPILL(); f_2B1D4B0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B1D893;
    goto L_2B1D87F;
L_2B1D87F:
    esp -= 4; M32(esp) = 0x2B1D884u; SPILL(); f_2B1D670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)edi)));
    goto L_2B1D8AC;
L_2B1D893:
    esp -= 4; M32(esp) = 0x2B1D898u; SPILL(); f_2B1D670(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B1D8AC;
L_2B1D8A8:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B1D8AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*4), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1D8CD;
    goto L_2B1D8C2;
L_2B1D8C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B1D8CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D8E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1D9D1;
    goto L_2B1D8F9;
L_2B1D8F9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2B1D900:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B1D91Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1D964;
    goto L_2B1D921;
L_2B1D921:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1D945;
    goto L_2B1D92A;
L_2B1D92A:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D945:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1D95A;
    goto L_2B1D94F;
L_2B1D94F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B1D9B9;
L_2B1D95A:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B1D9B9;
L_2B1D964:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B1D974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1D9C7;
    goto L_2B1D97B;
L_2B1D97B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1D99F;
    goto L_2B1D984;
L_2B1D984:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1D99F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1D9B0;
    goto L_2B1D9A9;
L_2B1D9A9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B1D9B5;
L_2B1D9B0:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1D9B5:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B1D9B9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B1D900;
    goto L_2B1D9C7;
L_2B1D9C7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B1D9D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1D9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1D9E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1DA8D;
    goto L_2B1D9F9;
L_2B1D9F9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1DA85;
    goto L_2B1DA10;
L_2B1DA10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B1DA11:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B1DA55;
    goto L_2B1DA18;
L_2B1DA18:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2B1DA55;
    goto L_2B1DA1D;
L_2B1DA1D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2B1DA55;
    goto L_2B1DA22;
L_2B1DA22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DA2Du; SPILL(); f_2B1D4B0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1DA55;
    goto L_2B1DA37;
L_2B1DA37:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2B1DA55:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1DA84;
    goto L_2B1DA5E;
L_2B1DA5E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B1DA71;
    goto L_2B1DA69;
L_2B1DA69:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2B1DA76;
    goto L_2B1DA71;
L_2B1DA71:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2B1DA76:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B1DA11;
    goto L_2B1DA84;
L_2B1DA84:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B1DA85:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B1DA8D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B1DAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1DAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B1DAB1u; SPILL(); f_2B1D4B0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DABCu; SPILL(); f_2B1D510(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B1DADBu; SPILL(); f_2B1D510(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1DAFB;
    goto L_2B1DAE5;
L_2B1DAE5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DAEDu; SPILL(); f_2B1D510(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2B1DAFB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1DB1D;
    goto L_2B1DB05;
L_2B1DB05:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DB0Du; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2B1DB1D:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B1DB67;
    goto L_2B1DB23;
L_2B1DB23:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DB2Bu; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DB36u; SPILL(); f_2B1D510(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B1DB53;
    goto L_2B1DB3E;
L_2B1DB3E:
    esp -= 4; M32(esp) = 0x2B1DB43u; SPILL(); f_2B1D670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2B1DB6B;
L_2B1DB53:
    esp -= 4; M32(esp) = 0x2B1DB58u; SPILL(); f_2B1D670(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)edi)));
    goto L_2B1DB6B;
L_2B1DB67:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2B1DB6B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1DB8D;
    goto L_2B1DB82;
L_2B1DB82:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2B1DB8D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1DBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1DBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B1E12C;
    goto L_2B1DBB5;
L_2B1DBB5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B1DBB6:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DBDB;
    goto L_2B1DBBF;
L_2B1DBBF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1DBDB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1DBF3;
    goto L_2B1DBE5;
L_2B1DBE5:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1DBF8;
L_2B1DBF3:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DBF8:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DC2E;
    goto L_2B1DC00;
L_2B1DC00:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1DC2E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1DC43;
    goto L_2B1DC38;
L_2B1DC38:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1DC48;
L_2B1DC43:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DC48:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B1E12B;
    goto L_2B1DC53;
L_2B1DC53:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DC73;
    goto L_2B1DC57;
L_2B1DC57:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1DC73:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1DC8B;
    goto L_2B1DC7D;
L_2B1DC7D:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1DC90;
L_2B1DC8B:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DC90:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DCB7;
    goto L_2B1DC9B;
L_2B1DC9B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1DCB7:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1DCCF;
    goto L_2B1DCC1;
L_2B1DCC1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1DCD4;
L_2B1DCCF:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DCD4:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DD0A;
    goto L_2B1DCDC;
L_2B1DCDC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1DD0A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1DD22;
    goto L_2B1DD14;
L_2B1DD14:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2B1DD27;
L_2B1DD22:
    edx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DD27:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DD5D;
    goto L_2B1DD2F;
L_2B1DD2F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)ebx)));
L_2B1DD5D:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B1DD72;
    goto L_2B1DD67;
L_2B1DD67:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2B1DD77;
L_2B1DD72:
    edx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DD77:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2B1DF46;
    goto L_2B1DD80;
L_2B1DD80:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DDB2;
    goto L_2B1DD84;
L_2B1DD84:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1DDB2:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1DDC9;
    goto L_2B1DDBC;
L_2B1DDBC:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2B1DDCE;
L_2B1DDC9:
    edx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DDCE:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DE07;
    goto L_2B1DDD9;
L_2B1DDD9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)ebx)));
L_2B1DE07:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B1DE22;
    goto L_2B1DE11;
L_2B1DE11:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ebx = (uint32_t)((uint32_t)(ebx + edx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2B1DE27;
L_2B1DE22:
    ebx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DE27:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B1DE49;
    goto L_2B1DE2E;
L_2B1DE2E:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(((uint16_t)edx));
    goto L_2B1E004;
L_2B1DE49:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DE7B;
    goto L_2B1DE4D;
L_2B1DE4D:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1DE7B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1DE99;
    goto L_2B1DE88;
L_2B1DE88:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2B1DE9E;
L_2B1DE99:
    edx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DE9E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DED0;
    goto L_2B1DEA6;
L_2B1DEA6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)eax)));
L_2B1DED0:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1DEE7;
    goto L_2B1DEDA;
L_2B1DEDA:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2B1DEEC;
L_2B1DEE7:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DEEC:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B1DF16;
    goto L_2B1DEF2;
L_2B1DEF2:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1DF00u; SPILL(); f_2B1D7E0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DF08u; SPILL(); f_2B1D670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1DF13u; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2B1DF16:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2B1DF41u; SPILL(); f_2B1DAA0(c); RELOAD();
    goto L_2B1E121;
L_2B1DF46:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DF78;
    goto L_2B1DF4A;
L_2B1DF4A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1DF78:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1DF8F;
    goto L_2B1DF82;
L_2B1DF82:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2B1DF94;
L_2B1DF8F:
    edx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DF94:
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1DFC9;
    goto L_2B1DF9B;
L_2B1DF9B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)ebx)));
L_2B1DFC9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B1DFE3;
    goto L_2B1DFD3;
L_2B1DFD3:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    ebx = (uint32_t)((uint32_t)(ebx + edi*4));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2B1DFE8;
L_2B1DFE3:
    ebx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1DFE8:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B1E02A;
    goto L_2B1DFEF;
L_2B1DFEF:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(edx);
L_2B1E004:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2B1E121;
L_2B1E02A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E05C;
    goto L_2B1E02E;
L_2B1E02E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1E05C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E07A;
    goto L_2B1E069;
L_2B1E069:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2B1E07F;
L_2B1E07A:
    edx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E07F:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E0B1;
    goto L_2B1E087;
L_2B1E087:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)eax)));
L_2B1E0B1:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1E0C8;
    goto L_2B1E0BB;
L_2B1E0BB:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2B1E0CD;
L_2B1E0C8:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E0CD:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B1E0F6;
    goto L_2B1E0D2;
L_2B1E0D2:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B1E0E0u; SPILL(); f_2B1DAA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E0E8u; SPILL(); f_2B1D670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E0F3u; SPILL(); f_2B1D670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2B1E0F6:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2B1E121u; SPILL(); f_2B1D7E0(c); RELOAD();
L_2B1E121:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2B1DBB6;
    goto L_2B1E12B;
L_2B1E12B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B1E12C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B1E150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1E150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1E1B8;
    goto L_2B1E188;
L_2B1E188:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_2B1E1A7;
    goto L_2B1E197;
L_2B1E197:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2B1E1A1u; SPILL(); f_2B1DBA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2B1E1A7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2B1E1B2u; SPILL(); f_2B1DBA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2B1E1B8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2B1E1C2u; SPILL(); f_2B1DBA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B1E1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B1E1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2B1EC32;
    goto L_2B1E1E4;
L_2B1E1E4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B1E1E6:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E21D;
    goto L_2B1E1EF;
L_2B1E1EF:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)ecx)));
L_2B1E21D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E235;
    goto L_2B1E227;
L_2B1E227:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2B1E23A;
L_2B1E235:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E23A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2B1EC30;
    goto L_2B1E245;
L_2B1E245:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E277;
    goto L_2B1E249;
L_2B1E249:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)ecx)));
L_2B1E277:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E28F;
    goto L_2B1E281;
L_2B1E281:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2B1E294;
L_2B1E28F:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E294:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E2CD;
    goto L_2B1E29F;
L_2B1E29F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)ecx)));
L_2B1E2CD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E2E5;
    goto L_2B1E2D7;
L_2B1E2D7:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2B1E2EA;
L_2B1E2E5:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E2EA:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2B1E78C;
    goto L_2B1E2F3;
L_2B1E2F3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E313;
    goto L_2B1E2F7;
L_2B1E2F7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E313:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E32B;
    goto L_2B1E31D;
L_2B1E31D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E330;
L_2B1E32B:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E330:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E354;
    goto L_2B1E338;
L_2B1E338:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E354:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E36B;
    goto L_2B1E35E;
L_2B1E35E:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1E370;
L_2B1E36B:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E370:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B1E432;
    goto L_2B1E37B;
L_2B1E37B:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E3A5u; SPILL(); f_2B1D7E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E3CA;
    goto L_2B1E3AE;
L_2B1E3AE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E3CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E3E5;
    goto L_2B1E3D7;
L_2B1E3D7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E3EA;
L_2B1E3E5:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E3EA:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E411;
    goto L_2B1E3F5;
L_2B1E3F5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E411:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E429;
    goto L_2B1E41B;
L_2B1E41B:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1E42E;
L_2B1E429:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E42E:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_2B1E432:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E452;
    goto L_2B1E436;
L_2B1E436:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E452:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E46A;
    goto L_2B1E45C;
L_2B1E45C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E46F;
L_2B1E46A:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E46F:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E4A4;
    goto L_2B1E476;
L_2B1E476:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1E4A4:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E4B9;
    goto L_2B1E4AE;
L_2B1E4AE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E4BE;
L_2B1E4B9:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E4BE:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2B1E540;
    goto L_2B1E4C5;
L_2B1E4C5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E4E5;
    goto L_2B1E4C9;
L_2B1E4C9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E4E5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E4FD;
    goto L_2B1E4EF;
L_2B1E4EF:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2B1E502;
L_2B1E4FD:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E502:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E50Eu; SPILL(); f_2B1D390(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1E53B;
    goto L_2B1E512;
L_2B1E512:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E9C3;
    goto L_2B1E520;
L_2B1E520:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(((uint16_t)ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_2B1EC1F;
L_2B1E53B:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
L_2B1E540:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E560;
    goto L_2B1E544;
L_2B1E544:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E560:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E578;
    goto L_2B1E56A;
L_2B1E56A:
    ecx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1E57D;
L_2B1E578:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E57D:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E5B3;
    goto L_2B1E585;
L_2B1E585:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1E5B3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E5C8;
    goto L_2B1E5BD;
L_2B1E5BD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E5CD;
L_2B1E5C8:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E5CD:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2B1E6CD;
    goto L_2B1E5D8;
L_2B1E5D8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E5F8;
    goto L_2B1E5DC;
L_2B1E5DC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E5F8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E610;
    goto L_2B1E602;
L_2B1E602:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2B1E615;
L_2B1E610:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E615:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E640u; SPILL(); f_2B1DAA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E665;
    goto L_2B1E649;
L_2B1E649:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E665:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E680;
    goto L_2B1E672;
L_2B1E672:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E685;
L_2B1E680:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E685:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E6AC;
    goto L_2B1E690;
L_2B1E690:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E6AC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E6C4;
    goto L_2B1E6B6;
L_2B1E6B6:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1E6C9;
L_2B1E6C4:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E6C9:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_2B1E6CD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E6ED;
    goto L_2B1E6D1;
L_2B1E6D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E6ED:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1E705;
    goto L_2B1E6F7;
L_2B1E6F7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E70A;
L_2B1E705:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E70A:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + edx*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2B1E755;
    goto L_2B1E73B;
L_2B1E73B:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | ebx), &f)));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E755:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E766;
    goto L_2B1E75F;
L_2B1E75F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_2B1E76B;
L_2B1E766:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E76B:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + eax*4 + 0x6u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E787u; SPILL(); f_2B1D7E0(c); RELOAD();
    goto L_2B1EC18;
L_2B1E78C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E7AC;
    goto L_2B1E790;
L_2B1E790:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E7AC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E7C4;
    goto L_2B1E7B6;
L_2B1E7B6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E7C9;
L_2B1E7C4:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E7C9:
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E7EC;
    goto L_2B1E7D0;
L_2B1E7D0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E7EC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E803;
    goto L_2B1E7F6;
L_2B1E7F6:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1E808;
L_2B1E803:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E808:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2B1E8C9;
    goto L_2B1E813;
L_2B1E813:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E83Du; SPILL(); f_2B1DAA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E862;
    goto L_2B1E846;
L_2B1E846:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E862:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E87D;
    goto L_2B1E86F;
L_2B1E86F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E882;
L_2B1E87D:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E882:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E8A9;
    goto L_2B1E88D;
L_2B1E88D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E8A9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E8C1;
    goto L_2B1E8B3;
L_2B1E8B3:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1E8C6;
L_2B1E8C1:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E8C6:
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
L_2B1E8C9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E8E9;
    goto L_2B1E8CD;
L_2B1E8CD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E8E9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E901;
    goto L_2B1E8F3;
L_2B1E8F3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E906;
L_2B1E901:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E906:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E93C;
    goto L_2B1E90E;
L_2B1E90E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1E93C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1E951;
    goto L_2B1E946;
L_2B1E946:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1E956;
L_2B1E951:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E956:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2B1E9D3;
    goto L_2B1E95D;
L_2B1E95D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E97D;
    goto L_2B1E961;
L_2B1E961:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E97D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E995;
    goto L_2B1E987;
L_2B1E987:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2B1E99A;
L_2B1E995:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1E99A:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1E9A5u; SPILL(); f_2B1D390(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B1E9CE;
    goto L_2B1E9A9;
L_2B1E9A9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1E9C3;
    goto L_2B1E9B3;
L_2B1E9B3:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)ecx)));
L_2B1E9C3:
    edx = (uint32_t)(((uint16_t)ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_2B1EC1F;
L_2B1E9CE:
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
L_2B1E9D3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1E9F3;
    goto L_2B1E9D7;
L_2B1E9D7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1E9F3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1EA0B;
    goto L_2B1E9FD;
L_2B1E9FD:
    ecx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1EA10;
L_2B1EA0B:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EA10:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1EA45;
    goto L_2B1EA17;
L_2B1EA17:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6B7ECu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7EEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6B7F0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x2B6B7F2u), (uint16_t)(((uint16_t)edx)));
L_2B1EA45:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1EA5A;
    goto L_2B1EA4F;
L_2B1EA4F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1EA5F;
L_2B1EA5A:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EA5F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_2B1EB5F;
    goto L_2B1EA6A;
L_2B1EA6A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1EA8A;
    goto L_2B1EA6E;
L_2B1EA6E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1EA8A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1EAA2;
    goto L_2B1EA94;
L_2B1EA94:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2B1EAA7;
L_2B1EAA2:
    eax = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EAA7:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EAD3u; SPILL(); f_2B1D7E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B6B7F4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1EAF8;
    goto L_2B1EADC;
L_2B1EADC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1EAF8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1EB13;
    goto L_2B1EB05;
L_2B1EB05:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1EB18;
L_2B1EB13:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EB18:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1EB3F;
    goto L_2B1EB23;
L_2B1EB23:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1EB3F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B1EB57;
    goto L_2B1EB49;
L_2B1EB49:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2B1EB5C;
L_2B1EB57:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EB5C:
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
L_2B1EB5F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B1EB7F;
    goto L_2B1EB63;
L_2B1EB63:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1EB7F:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B1EB97;
    goto L_2B1EB89;
L_2B1EB89:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2B1EB9C;
L_2B1EB97:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EB9C:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + edx*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6B7F4u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2B1EBE7;
    goto L_2B1EBCD;
L_2B1EBCD:
    TS32((uint32_t)(0x2B6B7F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6B7F4u)) | ebx), &f)));
    TS32((uint32_t)(0x2B6B7ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B6B7F0u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B1EBE7:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B1EBF8;
    goto L_2B1EBF1;
L_2B1EBF1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_2B1EBFD;
L_2B1EBF8:
    ecx = (uint32_t)((uint32_t)0x2B6B7ECu);
L_2B1EBFD:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + eax*4 + 0x6u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B1EC18u; SPILL(); f_2B1DAA0(c); RELOAD();
L_2B1EC18:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_2B1EC1F:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_2B1E1E6;
    goto L_2B1EC30;
L_2B1EC30:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B1EC32:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*4 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


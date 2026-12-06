#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_535B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535BB1u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_535C7E;
    goto L_535BB9;
L_535BB9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2AFCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535BCDu; SPILL(); f_52C4C0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x25Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_535BF0;
    goto L_535BE3;
L_535BE3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    eax = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    goto L_535BF2;
L_535BF0:
    eax = (uint32_t)(logic32(0, &f));
L_535BF2:
    TS16((uint32_t)(ecx + 0x62u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0xFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xECu)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535C0Du; SPILL(); f_4EAE80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    TS16((uint32_t)(ecx + 0x62u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x264u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x264u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
L_535C50:
    (void)sub32(ecx, TL32((uint32_t)(eax*4 + 0x5C5BF4u)), &f);
    if (f.zf) goto L_535C61;
    goto L_535C59;
L_535C59:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.cf) goto L_535C50;
    goto L_535C5F;
L_535C5F:
    goto L_535C65;
L_535C61:
    TS16((uint32_t)(edx + 0x62u), (uint16_t)(((uint16_t)eax)));
L_535C65:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    ecx = (uint32_t)(esi);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x258u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(edx + 0x62u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5363B0;
L_535C7E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5363B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5363E7;
    goto L_5363D1;
L_5363D1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5363E7;
    goto L_5363D5;
L_5363D5:
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x2u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    if (!f.zf) goto L_5363E2;
    goto L_5363DE;
L_5363DE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_5363E4;
L_5363E2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_5363E4:
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x5363E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5363E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5363F5;
    goto L_5363F1;
L_5363F1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
L_5363F5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    edi = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53644B;
    goto L_536401;
L_536401:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x20u)); esp -= 4; M32(esp) = 0x53641Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    if (f.zf) goto L_53644B;
    goto L_536421;
L_536421:
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_53644B;
    goto L_536428;
L_536428:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_53644B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x536453u; SPILL(); f_535D00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)ebx), ((uint8_t)ecx), &f);
    if (f.zf) goto L_536496;
    goto L_536463;
L_536463:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    esi = (uint32_t)((uint32_t)0x79E362FFu);
    if (!f.zf) { eax = (uint32_t)(esi); }
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53647C;
    goto L_536479;
L_536479:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
L_53647C:
    (void)sub32(ecx, (uint32_t)0xFFFF00FFu, &f);
    if (!f.zf) goto L_53648E;
    goto L_536484;
L_536484:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53648E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edi = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
L_536496:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_535C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5363B0;
L_5363B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5363E7;
    goto L_5363D1;
L_5363D1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5363E7;
    goto L_5363D5;
L_5363D5:
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x2u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    if (!f.zf) goto L_5363E2;
    goto L_5363DE;
L_5363DE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_5363E4;
L_5363E2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_5363E4:
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x5363E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5363E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5363F5;
    goto L_5363F1;
L_5363F1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
L_5363F5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    edi = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53644B;
    goto L_536401;
L_536401:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x20u)); esp -= 4; M32(esp) = 0x53641Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    if (f.zf) goto L_53644B;
    goto L_536421;
L_536421:
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_53644B;
    goto L_536428;
L_536428:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_53644B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x536453u; SPILL(); f_535D00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)ebx), ((uint8_t)ecx), &f);
    if (f.zf) goto L_536496;
    goto L_536463;
L_536463:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    esi = (uint32_t)((uint32_t)0x79E362FFu);
    if (!f.zf) { eax = (uint32_t)(esi); }
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53647C;
    goto L_536479;
L_536479:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
L_53647C:
    (void)sub32(ecx, (uint32_t)0xFFFF00FFu, &f);
    if (!f.zf) goto L_53648E;
    goto L_536484;
L_536484:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53648E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edi = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
L_536496:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_535CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x126Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535CB6u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_535CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x535CCEu; SPILL(); f_535D00(c); RELOAD();
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_535CE6;
    goto L_535CD4;
L_535CD4:
    { uint32_t v_ = 0x535CA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x535E90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535CE3u; SPILL(); f_52D9F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_535CE6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x126Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535CF6u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_535D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x62u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_535D4B;
    goto L_535D24;
L_535D24:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xF8u)), &f);
    if (!f.zf) goto L_535D4B;
    goto L_535D3C;
L_535D3C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xFCu)), &f);
    if (f.zf) { edx = (uint32_t)(ecx); }
L_535D4B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_535D5C;
    goto L_535D54;
L_535D54:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_535E15;
    goto L_535D5C;
L_535D5C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x25Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_535E15;
    goto L_535D7E;
L_535D7E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)edx), ((uint8_t)eax), &f);
    if (!f.zf) goto L_535E15;
    goto L_535D93;
L_535D93:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x264u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_535E15;
    goto L_535DAF;
L_535DAF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)eax), &f);
    if (!f.zf) goto L_535E15;
    goto L_535DC4;
L_535DC4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if (!f.cf) goto L_535DDC;
    goto L_535DD5;
L_535DD5:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C5BF4u)));
L_535DDC:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), eax, &f);
    if (!f.zf) goto L_535E15;
    goto L_535DE4;
L_535DE4:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x535DEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_535E0C;
    goto L_535DF0;
L_535DF0:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_535E0C;
    goto L_535DF5;
L_535DF5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x258u)), ecx, &f);
    if (!f.zf) goto L_535E15;
    goto L_535E0C;
L_535E0C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_535E15:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_535E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x535E41u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_535E83;
    goto L_535E45;
L_535E45:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x535E6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_535E82;
    goto L_535E71;
L_535E71:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_535E82;
    goto L_535E76;
L_535E76:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    ecx = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
L_535E82:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_535E83:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_535E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_535E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x148u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2AFCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2Du)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xECu)));
    (void)sub32(ebx, TL32((uint32_t)(edx + 0xF0u)), &f);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(!f.zf) << 8);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x25Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ebx)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x1u, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0x1u), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFEE7u)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    M8((uint32_t)(ebp + 0xFFFFFEE6u)) = (uint8_t)(((uint8_t)ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    M8((uint32_t)(ebp + 0xFFFFFED4u)) = (uint8_t)(!f.cf);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFED0u)) = (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_53606F;
    goto L_535F50;
L_535F50:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_536038;
    goto L_535F58;
L_535F58:
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x260u)) & (uint8_t)0x1u), &f);
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFCu)));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    if (f.zf) goto L_535FA0;
    goto L_535F79;
L_535F79:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_536073;
L_535FA0:
    edi = (uint32_t)((uint32_t)(edx + 0x10Cu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53605B;
    goto L_535FAE;
L_535FAE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAED8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x535FC2u; SPILL(); f_4B7730(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x535FDCu; SPILL(); f_4B7730(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536020;
    goto L_535FEE;
L_535FEE:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_536020;
    goto L_535FF2;
L_535FF2:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_536020;
    goto L_535FFE;
L_535FFE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_536020;
    goto L_536002;
L_536002:
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if ((f.sf == f.of)) goto L_536020;
    goto L_536007;
L_536007:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf == f.of)) goto L_536020;
    goto L_53600C;
L_53600C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edi);
L_536020:
    edx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_536073;
L_536038:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_536063;
    goto L_53603D;
L_53603D:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_536073;
L_53605B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edi = (uint32_t)(eax);
L_536063:
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_536073;
L_53606F:
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (!f.zf) goto L_536093;
    goto L_536073;
L_536073:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFED4u)));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFEE7u)), &f);
    if (!f.zf) goto L_536093;
    goto L_536081;
L_536081:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFED0u)));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFEE6u)), &f);
    if (!f.zf) goto L_536093;
    goto L_53608F;
L_53608F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_536095;
L_536093:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_536095:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFECCu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5360B9;
    goto L_5360AA;
L_5360AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x264u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_5360BB;
    goto L_5360B9;
L_5360B9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_5360BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5360E5;
    goto L_5360D6;
L_5360D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x264u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_5360E7;
    goto L_5360E5;
L_5360E5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_5360E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0x7u, &f);
    if (!f.cf) goto L_53610E;
    goto L_536101;
L_536101:
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5C5BF4u)));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
L_53610E:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_53611E;
    goto L_536112;
L_536112:
    (void)sub32(eax, TL32((uint32_t)(edx + 0x104u)), &f);
    if (!f.zf) goto L_53611E;
    goto L_53611A;
L_53611A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_536120;
L_53611E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_536120:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x258u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x536146u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_536162;
    goto L_53614B;
L_53614B:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_536162;
    goto L_536150;
L_536150:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_53616A;
    goto L_536154;
L_536154:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEECu)), &f);
    goto L_536164;
L_536162:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
L_536164:
    if (f.zf) goto L_536373;
    goto L_53616A;
L_53616A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED8u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFECCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53619Bu; SPILL(); f_4E1A40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    TS32((uint32_t)(eax + 0x104u), (uint32_t)(ecx));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5361B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_5361F5;
    goto L_5361BE;
L_5361BE:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_5361F5;
    goto L_5361C3;
L_5361C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xF4u)));
    TS32((uint32_t)(edi + 0x258u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5361EB;
    goto L_5361DA;
L_5361DA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5361EB;
    goto L_5361DF;
L_5361DF:
    TS32((uint32_t)(ecx + 0x670u), (uint32_t)((uint32_t)0x40u));
    goto L_5361F5;
L_5361EB:
    TS32((uint32_t)(ecx + 0x670u), (uint32_t)((uint32_t)0x64u));
L_5361F5:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10Cu, &f));
    if (f.zf) goto L_536373;
    goto L_536201;
L_536201:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAED8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536216u; SPILL(); f_4B7810(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536231u; SPILL(); f_4B7810(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEC0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAEF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53624Bu; SPILL(); f_4B7810(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFECCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CC69Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536265u; SPILL(); f_4E2BC0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CC6D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53627Fu; SPILL(); f_4E2BC0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CC6C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536299u; SPILL(); f_4B7810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5362A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_5362C4;
    goto L_5362A5;
L_5362A5:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_5362C4;
    goto L_5362AA;
L_5362AA:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CC6B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CAF00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5362C4u; SPILL(); f_4B7810(c); RELOAD();
L_5362C4:
    edi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5362D9u; SPILL(); f_4E24E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5362F9;
    goto L_5362DD;
L_5362DD:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x10Cu));
    esp -= 4; M32(esp) = 0x5362F0u; SPILL(); f_4E2A40(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_536373;
    goto L_5362F9;
L_5362F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536310u; SPILL(); f_50A1D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20C0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536322u; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x211u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x536334u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x212u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x536346u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x213u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x536358u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(0x7912E8u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x53636Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_536373:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x1DAu)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536391u; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x53639Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5364A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5364A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A120Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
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
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_536506;
    goto L_5364ED;
L_5364ED:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5364F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5364FCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536503u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536506:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536511u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536518u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53651Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53652Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53654D;
    goto L_53653E;
L_53653E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x344u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53654Bu; SPILL(); f_554780(c); RELOAD();
    goto L_53654F;
L_53654D:
    eax = (uint32_t)(logic32(0, &f));
L_53654F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536564u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536586;
    goto L_53656D;
L_53656D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x536574u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53657Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536583u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536586:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536591u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536598u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53659Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5365ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5365D0;
    goto L_5365BE;
L_5365BE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5365CEu; SPILL(); f_553EE0(c); RELOAD();
    goto L_5365D2;
L_5365D0:
    eax = (uint32_t)(logic32(0, &f));
L_5365D2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5365E7u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536609;
    goto L_5365F0;
L_5365F0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5365F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5365FFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536606u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536609:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536614u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53661Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536622u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53662Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_536655;
    goto L_53663D;
L_53663D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x345u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x536FA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x536651u; SPILL(); f_554900(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_536657;
L_536655:
    ebx = (uint32_t)(logic32(0, &f));
L_536657:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x348u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53666Au; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = 0x347u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x536676u; SPILL(); f_554E50(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536684u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5366AC;
    goto L_536693;
L_536693:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x53669Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5366A2u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5366A9u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5366AC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5366B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5366BEu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5366C5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5366D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5366F6;
    goto L_5366E4;
L_5366E4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5366F4u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5366F8;
L_5366F6:
    eax = (uint32_t)(logic32(0, &f));
L_5366F8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53670Du; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x536714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_536983;
    goto L_53671D;
L_53671D:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_536983;
    goto L_536726;
L_536726:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x10Au);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x536746u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)((uint32_t)0x50u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_536871;
    goto L_53675C;
L_53675C:
    esp -= 4; M32(esp) = 0x536761u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536784;
    goto L_53676F;
L_53676F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536782u; SPILL(); f_553EE0(c); RELOAD();
    goto L_536786;
L_536784:
    eax = (uint32_t)(logic32(0, &f));
L_536786:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53679Eu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)((uint32_t)0x50u);
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xE25B5BFFu));
    esp -= 4; M32(esp) = 0x5367B2u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5367D5;
    goto L_5367C0;
L_5367C0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5367D3u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5367D7;
L_5367D5:
    eax = (uint32_t)(logic32(0, &f));
L_5367D7:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5367EFu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)((uint32_t)0x50u);
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xE25B5BFFu));
    esp -= 4; M32(esp) = 0x536803u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xAu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536823;
    goto L_536811;
L_536811:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536821u; SPILL(); f_553EE0(c); RELOAD();
    goto L_536825;
L_536823:
    eax = (uint32_t)(logic32(0, &f));
L_536825:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53683Au; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x50u);
    esp -= 4; M32(esp) = 0x536844u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536BA9;
    goto L_536856;
L_536856:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x381u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52E0A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53686Cu; SPILL(); f_553EE0(c); RELOAD();
    goto L_536BAB;
L_536871:
    esp -= 4; M32(esp) = 0x536876u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536899;
    goto L_536884;
L_536884:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x349u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536897u; SPILL(); f_553EE0(c); RELOAD();
    goto L_53689B;
L_536899:
    eax = (uint32_t)(logic32(0, &f));
L_53689B:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5368B3u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)((uint32_t)0x50u);
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xDDDDDDFFu));
    esp -= 4; M32(esp) = 0x5368C7u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5368EA;
    goto L_5368D5;
L_5368D5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5368E8u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5368EC;
L_5368EA:
    eax = (uint32_t)(logic32(0, &f));
L_5368EC:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536904u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)((uint32_t)0x50u);
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xDDDDDDFFu));
    esp -= 4; M32(esp) = 0x536918u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536938;
    goto L_536926;
L_536926:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536936u; SPILL(); f_553EE0(c); RELOAD();
    goto L_53693A;
L_536938:
    eax = (uint32_t)(logic32(0, &f));
L_53693A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53694Fu; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x50u);
    esp -= 4; M32(esp) = 0x536959u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536BA9;
    goto L_53696B;
L_53696B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52DFC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53697Eu; SPILL(); f_553EE0(c); RELOAD();
    goto L_536BAB;
L_536983:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    TS8((uint32_t)(eax + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x555555u));
    if (!f.zf) goto L_5369B3;
    goto L_53699A;
L_53699A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5369A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5369A9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5369B0u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5369B3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5369BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5369C5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5369CCu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5369DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536A00;
    goto L_5369EB;
L_5369EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5369FEu; SPILL(); f_553EE0(c); RELOAD();
    goto L_536A02;
L_536A00:
    eax = (uint32_t)(logic32(0, &f));
L_536A02:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536A1Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xE25B5BFFu));
    if (!f.zf) goto L_536A46;
    goto L_536A2D;
L_536A2D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x536A34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536A3Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536A43u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536A46:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536A51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536A58u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536A5Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536A6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536A93;
    goto L_536A7E;
L_536A7E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536A91u; SPILL(); f_553EE0(c); RELOAD();
    goto L_536A95;
L_536A93:
    eax = (uint32_t)(logic32(0, &f));
L_536A95:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536AADu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xE25B5BFFu));
    if (!f.zf) goto L_536AD9;
    goto L_536AC0;
L_536AC0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x536AC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536ACFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536AD6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536AD9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536AE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536AEBu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536AF2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536B00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536B23;
    goto L_536B11;
L_536B11:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536B21u; SPILL(); f_553EE0(c); RELOAD();
    goto L_536B25;
L_536B23:
    eax = (uint32_t)(logic32(0, &f));
L_536B25:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536B3Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536B5C;
    goto L_536B43;
L_536B43:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x536B4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536B52u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536B59u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536B5C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536B67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536B6Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536B75u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536B83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536BA9;
    goto L_536B94;
L_536B94:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52DFC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536BA7u; SPILL(); f_553EE0(c); RELOAD();
    goto L_536BAB;
L_536BA9:
    eax = (uint32_t)(logic32(0, &f));
L_536BAB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536BC0u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536BE2;
    goto L_536BC9;
L_536BC9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x536BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536BD8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536BDFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536BE2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536BEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536BF4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536BFBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536C08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_536C5A;
    goto L_536C16;
L_536C16:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x536C20u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x536C3Au; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x12u);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    goto L_536C5C;
L_536C5A:
    ebx = (uint32_t)(logic32(0, &f));
L_536C5C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536C71u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536C97;
    goto L_536C7A;
L_536C7A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x536C85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536C8Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536C94u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536C97:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536CA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536CA9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536CB0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536CBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x13u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_536D0F;
    goto L_536CCB;
L_536CCB:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x536CD5u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x536CEFu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    goto L_536D11;
L_536D0F:
    ebx = (uint32_t)(logic32(0, &f));
L_536D11:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536D26u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536D4C;
    goto L_536D2F;
L_536D2F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x536D3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536D42u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536D49u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536D4C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536D57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536D5Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536D65u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536D72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x16u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_536DC0;
    goto L_536D80;
L_536D80:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x536D8Du; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536DBEu; SPILL(); f_5556C0(c); RELOAD();
    goto L_536DC2;
L_536DC0:
    eax = (uint32_t)(logic32(0, &f));
L_536DC2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x19u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536DD7u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_536E03;
    goto L_536DE5;
L_536DE5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_536E03;
    goto L_536DF8;
L_536DF8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536E00u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_536E03:
    eax = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x536E3Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_536B64(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_536B64:
    { uint32_t s_ = esp; esp -= 32; M32(esp + 28) = eax; M32(esp + 24) = ecx; M32(esp + 20) = edx; M32(esp + 16) = ebx; M32(esp + 12) = s_; M32(esp + 8) = ebp; M32(esp + 4) = esi; M32(esp) = edi; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS8((uint32_t)(edx + 0x50u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x50u)), ((uint8_t)(ecx >> 8)), &f)));
    esp -= 4; M32(esp) = 0x536B6Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536B75u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536B83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x7u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_536BA9;
    goto L_536B94;
L_536B94:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52DFC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536BA7u; SPILL(); f_553EE0(c); RELOAD();
    goto L_536BAB;
L_536BA9:
    eax = (uint32_t)(logic32(0, &f));
L_536BAB:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536BC0u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536BE2;
    goto L_536BC9;
L_536BC9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x536BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536BD8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536BDFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536BE2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536BEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536BF4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536BFBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536C08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x10u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_536C5A;
    goto L_536C16;
L_536C16:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x536C20u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x11u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x536C3Au; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x12u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    goto L_536C5C;
L_536C5A:
    ebx = (uint32_t)(logic32(0, &f));
L_536C5C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536C71u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536C97;
    goto L_536C7A;
L_536C7A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x536C85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536C8Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536C94u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536C97:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536CA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536CA9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536CB0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536CBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x13u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_536D0F;
    goto L_536CCB;
L_536CCB:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x536CD5u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x14u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x536CEFu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x15u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x13u));
    goto L_536D11;
L_536D0F:
    ebx = (uint32_t)(logic32(0, &f));
L_536D11:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536D26u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_536D4C;
    goto L_536D2F;
L_536D2F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x536D3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x536D42u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536D49u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_536D4C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x536D57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536D5Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x536D65u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x536D72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x16u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_536DC0;
    goto L_536D80;
L_536D80:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x536D8Du; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x18u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536DBEu; SPILL(); f_5556C0(c); RELOAD();
    goto L_536DC2;
L_536DC0:
    eax = (uint32_t)(logic32(0, &f));
L_536DC2:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x19u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x536DD7u; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_536E03;
    goto L_536DE5;
L_536DE5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_536E03;
    goto L_536DF8;
L_536DF8:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536E00u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_536E03:
    eax = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x536E3Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_536E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_536E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536E74u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_536F94;
    goto L_536E7C;
L_536E7C:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x10Au);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x536E9Cu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_536EEC;
    goto L_536EA9;
L_536EA9:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCAu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_536EEC;
    goto L_536EB7;
L_536EB7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    TS8((uint32_t)(eax + 0xCAu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_536EEC;
    goto L_536EC8;
L_536EC8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x814u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536EE2u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
L_536EEC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x536EF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_536F14;
    goto L_536EF8;
L_536EF8:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_536F14;
    goto L_536EFD;
L_536EFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3F74u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536F0Fu; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_536F14:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2D08u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536F28u; SPILL(); f_52C4C0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    (void)sub8(TL8((uint32_t)(eax + 0xCAu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS16((uint32_t)(edi + 0x62u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x536F49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_536F92;
    goto L_536F4E;
L_536F4E:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_536F92;
    goto L_536F53;
L_536F53:
    esp -= 4; M32(esp) = 0x536F58u; SPILL(); f_4EA180(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_536F7E;
    goto L_536F5C;
L_536F5C:
    (void)sub16(TL16((uint32_t)(ebx + 0xCu)), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_536F6C;
    goto L_536F63;
L_536F63:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x536F6Cu; SPILL(); f_4A8830(c); RELOAD();
L_536F6C:
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x555555u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_536F7E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    TS8((uint32_t)(edi + 0x2Du), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
L_536F92:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_536F94:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_536FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_536FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3F74u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536FB6u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_536FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_536FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x536FE1u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_537003;
    goto L_536FE5;
L_536FE5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(eax + 0xCDu), (uint8_t)(((uint8_t)ecx)));
L_537003:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_53704A;
    goto L_537023;
L_537023:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_53704A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_53708A;
    goto L_537063;
L_537063:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_53708A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_5370CA;
    goto L_5370A3;
L_5370A3:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x3u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_5370CA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5370D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5370D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x633A04u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xEu)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)eax)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633A08u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53712C;
    goto L_537125;
L_537125:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_53712C:
    c->xmm[0].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_537145;
    goto L_537139;
L_537139:
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x633A20u));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
L_537145:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_53714C;
    goto L_537149;
L_537149:
    c->xmm[1] = c->xmm[3];
L_53714C:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_53715F;
    goto L_53715A;
L_53715A:
    M32((uint32_t)(ecx + 0x68u)) = c->xmm[1].u[0];
L_53715F:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x537179u; SPILL(); f_5888A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x148u)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    esp -= 4; M32(esp) = 0x537190u; SPILL(); f_539CE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(esi*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A20u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5371CC;
    goto L_5371C7;
L_5371C7:
    M32((uint32_t)(edi + 0x68u)) = c->xmm[1].u[0];
L_5371CC:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_53722A;
    goto L_5371D9;
L_5371D9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5371EFu; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_53722A;
    goto L_5371F3;
L_5371F3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537205u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53722Au; SPILL(); f_4E6080(c); RELOAD();
L_53722A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x633A04u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xEu)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)eax)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633A08u));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53728C;
    goto L_537285;
L_537285:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_53728C:
    c->xmm[0].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_5372A5;
    goto L_537299;
L_537299:
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x633A20u));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
L_5372A5:
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_5372B2;
    goto L_5372AB;
L_5372AB:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x3u));
L_5372B2:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_5372B9;
    goto L_5372B6;
L_5372B6:
    c->xmm[1] = c->xmm[3];
L_5372B9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5372F2;
    goto L_5372C7;
L_5372C7:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esi + 0x6Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_5372F2;
    goto L_5372D1;
L_5372D1:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x74u));
    esp -= 4; M32(esp) = 0x5372ECu; SPILL(); f_4E6890(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
L_5372F2:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x144u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x537319u; SPILL(); f_5888A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A20u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_537370;
    goto L_53734B;
L_53734B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esi + 0x6Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_537370;
    goto L_537355;
L_537355:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x74u));
    esp -= 4; M32(esp) = 0x537370u; SPILL(); f_4E6890(c); RELOAD();
L_537370:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537380u; SPILL(); f_539CE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5373E7;
    goto L_537396;
L_537396:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5373ACu; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_5373E7;
    goto L_5373B0;
L_5373B0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5373C2u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5373E7u; SPILL(); f_4E6080(c); RELOAD();
L_5373E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5373F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5373F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x633A04u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xEu)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)eax)));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633A08u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53744C;
    goto L_537445;
L_537445:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_53744C:
    c->xmm[0].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_537465;
    goto L_537459;
L_537459:
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(0x633A20u));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
L_537465:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_53746C;
    goto L_537469;
L_537469:
    c->xmm[2] = c->xmm[3];
L_53746C:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_53749B;
    goto L_53747A;
L_53747A:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ecx + 0x70u)) = c->xmm[2].u[0];
    if (f.zf) goto L_53749B;
    goto L_537484;
L_537484:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x537495u; SPILL(); f_4E6CE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
L_53749B:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x5374B5u; SPILL(); f_5888A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14Cu)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    esp -= 4; M32(esp) = 0x5374CCu; SPILL(); f_539CE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(esi*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A20u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_537524;
    goto L_537503;
L_537503:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    M32((uint32_t)(edi + 0x70u)) = c->xmm[2].u[0];
    if (f.zf) goto L_537524;
    goto L_53750D;
L_53750D:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x53751Eu; SPILL(); f_4E6CE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
L_537524:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_537582;
    goto L_537531;
L_537531:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x537547u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_537582;
    goto L_53754B;
L_53754B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53755Du; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537582u; SPILL(); f_4E6080(c); RELOAD();
L_537582:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A12D5u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS16((uint32_t)(edi + 0x12u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_5375F9;
    goto L_5375E0;
L_5375E0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5375E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5375EFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5375F6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5375F9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x537604u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53760Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x537612u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53761Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_53763C;
    goto L_53762D;
L_53762D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53763Au; SPILL(); f_554780(c); RELOAD();
    goto L_53763E;
L_53763C:
    eax = (uint32_t)(logic32(0, &f));
L_53763E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x537653u; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0xAu);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(0x633C38u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[2].u[0];
L_5376C0:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    c->xmm[0].u[0] = ebx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_5376FA;
    goto L_5376E1;
L_5376E1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5376E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5376F0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5376F7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5376FA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x537705u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53770Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x537713u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x537720u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53779C;
    goto L_53772E;
L_53772E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537735u; SPILL(); f_553D70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x537779u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x537782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_537796;
    goto L_537786;
L_537786:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_537796:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    goto L_53779E;
L_53779C:
    esi = (uint32_t)(logic32(0, &f));
L_53779E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(edi);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5377BAu; SPILL(); f_5523E0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint32_t)0x1u, &f));
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5376C0;
    goto L_5377D0;
L_5377D0:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(edi + 0x1C8u), (uint32_t)((uint32_t)0x538680u));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_53781D;
    goto L_537804;
L_537804:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x53780Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x537813u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53781Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53781D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x537828u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53782Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x537836u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x537843u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_537898;
    goto L_537851;
L_537851:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53785Eu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x537878u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    goto L_53789A;
L_537898:
    esi = (uint32_t)(logic32(0, &f));
L_53789A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5378AFu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5378D1;
    goto L_5378B8;
L_5378B8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5378BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5378C7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5378CEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5378D1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5378DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5378E3u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5378EAu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5378F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_537998;
    goto L_537909;
L_537909:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x537916u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp -= 4; M32(esp) = 0x53792Fu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xAu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x58u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0CB8u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edx));
    { uint32_t v_ = TL32((uint32_t)(edx + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537992u; SPILL(); f_5558F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    goto L_53799D;
L_537998:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    esi = (uint32_t)(logic32(0, &f));
L_53799D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5379B2u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5379DC;
    goto L_5379BE;
L_5379BE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5379DC;
    goto L_5379D1;
L_5379D1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5379D9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5379DC:
    TS8((uint32_t)(edi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5379F8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_537A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537A21u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_537A37;
    goto L_537A25;
L_537A25:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0xA3Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537A37u; SPILL(); f_52C4C0(c); RELOAD();
L_537A37:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537A61u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_537AA5;
    goto L_537A65;
L_537A65:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC48u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537A77u; SPILL(); f_52C4C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF98u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    eax = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_537A98;
    goto L_537A96;
L_537A96:
    eax = (uint32_t)(edx);
L_537A98:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537AA5u; SPILL(); f_51A300(c); RELOAD();
L_537AA5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A1354u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537AF5u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_537AFD;
L_537AFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xE54u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537B16u; SPILL(); f_52C4C0(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi + 0x3Cu)), (uint16_t)0x7u, &f);
    if (!f.zf) goto L_5385C0;
    goto L_537B21;
L_537B21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_537B51;
    goto L_537B34;
L_537B34:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xF4u)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_537B42;
    goto L_537B40;
L_537B40:
    ecx = (uint32_t)(eax);
L_537B42:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x537B51u; SPILL(); f_51A300(c); RELOAD();
L_537B51:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x537B59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x537B60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_537B6C;
    goto L_537B65;
L_537B65:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537B6Cu; SPILL(); f_52DEE0(c); RELOAD();
L_537B6C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x537B7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    edi = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_538546;
    goto L_537B8B;
L_537B8B:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x5385D4u)); goto L_dispatch; }
L_537B92:
    ecx = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E16F4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_537C95;
    goto L_537BAC;
L_537BAC:
    { uint32_t v_ = 0x7E16F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537BB6u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E16F4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_537C95;
    goto L_537BC6;
L_537BC6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(0x7E1578u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E157Cu), (uint32_t)((uint32_t)0x23019Au));
    TS32((uint32_t)(0x7E1580u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E1584u), (uint32_t)((uint32_t)0x23019Bu));
    TS32((uint32_t)(0x7E1588u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E158Cu), (uint32_t)((uint32_t)0x23019Cu));
    TS32((uint32_t)(0x7E1590u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E1594u), (uint32_t)((uint32_t)0x23019Du));
    TS32((uint32_t)(0x7E1598u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E159Cu), (uint32_t)((uint32_t)0x23019Eu));
    TS32((uint32_t)(0x7E15A0u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E15A4u), (uint32_t)((uint32_t)0x14019Fu));
    TS32((uint32_t)(0x7E15A8u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E15ACu), (uint32_t)((uint32_t)0x1401A0u));
    TS32((uint32_t)(0x7E15B0u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E15B4u), (uint32_t)((uint32_t)0x1C01A1u));
    TS32((uint32_t)(0x7E15B8u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E15BCu), (uint32_t)((uint32_t)0x1C01A2u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E16F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537C92u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_537C95:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x199u);
    ebx = (uint32_t)((uint32_t)0x7E157Eu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x9u);
L_537CB0:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537CBAu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537CC5u; SPILL(); f_517DA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_537CE7;
    goto L_537CCC;
L_537CCC:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x537CDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537CE7u; SPILL(); f_482D70(c); RELOAD();
L_537CE7:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_537CB0;
    goto L_537CF0;
L_537CF0:
    goto L_538546;
L_537CF5:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1728u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_537DE3;
    goto L_537D0E;
L_537D0E:
    { uint32_t v_ = 0x7E1728u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537D18u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1728u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_537DE3;
    goto L_537D28;
L_537D28:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x7E1658u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E165Cu), (uint32_t)((uint32_t)0x2601A3u));
    TS32((uint32_t)(0x7E1660u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E1664u), (uint32_t)((uint32_t)0x2601A4u));
    TS32((uint32_t)(0x7E1668u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E166Cu), (uint32_t)((uint32_t)0x2601A5u));
    TS32((uint32_t)(0x7E1670u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E1674u), (uint32_t)((uint32_t)0x1A6u));
    TS32((uint32_t)(0x7E1678u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E167Cu), (uint32_t)((uint32_t)0x2701A7u));
    TS32((uint32_t)(0x7E1680u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E1684u), (uint32_t)((uint32_t)0x2601A8u));
    TS32((uint32_t)(0x7E1688u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E168Cu), (uint32_t)((uint32_t)0x2701A9u));
    TS32((uint32_t)(0x7E1690u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E1694u), (uint32_t)((uint32_t)0xD01AAu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E1728u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537DE0u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_537DE3:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x99u);
    ebx = (uint32_t)((uint32_t)0x7E165Eu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x8u);
L_537DF6:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537E00u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537E0Bu; SPILL(); f_517DA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_537E2D;
    goto L_537E12;
L_537E12:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x537E21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537E2Du; SPILL(); f_482D70(c); RELOAD();
L_537E2D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_537DF6;
    goto L_537E36;
L_537E36:
    goto L_538546;
L_537E3B:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E17A0u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_537FA1;
    goto L_537E54;
L_537E54:
    { uint32_t v_ = 0x7E17A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537E5Eu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E17A0u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_537FA1;
    goto L_537E6E;
L_537E6E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(0x7E14A8u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E14ACu), (uint32_t)((uint32_t)0x180117u));
    TS32((uint32_t)(0x7E14B0u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E14B4u), (uint32_t)((uint32_t)0x180118u));
    TS32((uint32_t)(0x7E14B8u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E14BCu), (uint32_t)((uint32_t)0x180119u));
    TS32((uint32_t)(0x7E14C0u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E14C4u), (uint32_t)((uint32_t)0x18011Au));
    TS32((uint32_t)(0x7E14C8u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E14CCu), (uint32_t)((uint32_t)0x20011Bu));
    TS32((uint32_t)(0x7E14D0u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E14D4u), (uint32_t)((uint32_t)0x20011Cu));
    TS32((uint32_t)(0x7E14D8u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E14DCu), (uint32_t)((uint32_t)0x20011Du));
    TS32((uint32_t)(0x7E14E0u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E14E4u), (uint32_t)((uint32_t)0x20011Eu));
    TS32((uint32_t)(0x7E14E8u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E14ECu), (uint32_t)((uint32_t)0x20011Fu));
    TS32((uint32_t)(0x7E14F0u), (uint32_t)((uint32_t)0x5CF5F4u));
    TS32((uint32_t)(0x7E14F4u), (uint32_t)((uint32_t)0x200120u));
    TS32((uint32_t)(0x7E14F8u), (uint32_t)((uint32_t)0x5CF5E8u));
    TS32((uint32_t)(0x7E14FCu), (uint32_t)((uint32_t)0xA0097u));
    TS32((uint32_t)(0x7E1500u), (uint32_t)((uint32_t)0x5C6E90u));
    TS32((uint32_t)(0x7E1504u), (uint32_t)((uint32_t)0xA0099u));
    TS32((uint32_t)(0x7E1508u), (uint32_t)((uint32_t)0x5CF604u));
    TS32((uint32_t)(0x7E150Cu), (uint32_t)((uint32_t)0xA0098u));
    TS32((uint32_t)(0x7E1510u), (uint32_t)((uint32_t)0x5CF5FCu));
    TS32((uint32_t)(0x7E1514u), (uint32_t)((uint32_t)0xA009Au));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E17A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537F9Eu; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_537FA1:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1ABu);
    ebx = (uint32_t)((uint32_t)0x7E14AEu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xEu);
L_537FB4:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537FBEu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537FC9u; SPILL(); f_517DA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_537FEB;
    goto L_537FD0;
L_537FD0:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x537FDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537FEBu; SPILL(); f_482D70(c); RELOAD();
L_537FEB:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_537FB4;
    goto L_537FF4;
L_537FF4:
    goto L_538546;
L_537FF9:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1724u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_538123;
    goto L_538012;
L_538012:
    { uint32_t v_ = 0x7E1724u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53801Cu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1724u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_538123;
    goto L_53802C;
L_53802C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    TS32((uint32_t)(0x7E15C0u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E15C4u), (uint32_t)((uint32_t)0x121u));
    TS32((uint32_t)(0x7E15C8u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E15CCu), (uint32_t)((uint32_t)0x122u));
    TS32((uint32_t)(0x7E15D0u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E15D4u), (uint32_t)((uint32_t)0x123u));
    TS32((uint32_t)(0x7E15D8u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E15DCu), (uint32_t)((uint32_t)0x124u));
    TS32((uint32_t)(0x7E15E0u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E15E4u), (uint32_t)((uint32_t)0x240125u));
    TS32((uint32_t)(0x7E15E8u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E15ECu), (uint32_t)((uint32_t)0x230126u));
    TS32((uint32_t)(0x7E15F0u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E15F4u), (uint32_t)((uint32_t)0x210127u));
    TS32((uint32_t)(0x7E15F8u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E15FCu), (uint32_t)((uint32_t)0x200128u));
    TS32((uint32_t)(0x7E1600u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E1604u), (uint32_t)((uint32_t)0x129u));
    TS32((uint32_t)(0x7E1608u), (uint32_t)((uint32_t)0x5CF5F4u));
    TS32((uint32_t)(0x7E160Cu), (uint32_t)((uint32_t)0x12Au));
    TS32((uint32_t)(0x7E1610u), (uint32_t)((uint32_t)0x5CF5D0u));
    TS32((uint32_t)(0x7E1614u), (uint32_t)((uint32_t)0x12Bu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E1724u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538120u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_538123:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1ACu);
    ebx = (uint32_t)((uint32_t)0x7E15C6u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xBu);
L_538136:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538140u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53814Bu; SPILL(); f_517DA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53816D;
    goto L_538152;
L_538152:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x538161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53816Du; SPILL(); f_482D70(c); RELOAD();
L_53816D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_538136;
    goto L_538176;
L_538176:
    goto L_538546;
L_53817B:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1650u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_5382E1;
    goto L_538194;
L_538194:
    { uint32_t v_ = 0x7E1650u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53819Eu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1650u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5382E1;
    goto L_5381AE;
L_5381AE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(0x7E1730u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E1734u), (uint32_t)((uint32_t)0x1D012Cu));
    TS32((uint32_t)(0x7E1738u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E173Cu), (uint32_t)((uint32_t)0x21012Du));
    TS32((uint32_t)(0x7E1740u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E1744u), (uint32_t)((uint32_t)0x22012Eu));
    TS32((uint32_t)(0x7E1748u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E174Cu), (uint32_t)((uint32_t)0x28012Fu));
    TS32((uint32_t)(0x7E1750u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E1754u), (uint32_t)((uint32_t)0x290130u));
    TS32((uint32_t)(0x7E1758u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E175Cu), (uint32_t)((uint32_t)0x2A0131u));
    TS32((uint32_t)(0x7E1760u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E1764u), (uint32_t)((uint32_t)0x2A0132u));
    TS32((uint32_t)(0x7E1768u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E176Cu), (uint32_t)((uint32_t)0x160133u));
    TS32((uint32_t)(0x7E1770u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E1774u), (uint32_t)((uint32_t)0x160134u));
    TS32((uint32_t)(0x7E1778u), (uint32_t)((uint32_t)0x5CF5F4u));
    TS32((uint32_t)(0x7E177Cu), (uint32_t)((uint32_t)0x160135u));
    TS32((uint32_t)(0x7E1780u), (uint32_t)((uint32_t)0x5CF5D0u));
    TS32((uint32_t)(0x7E1784u), (uint32_t)((uint32_t)0x180136u));
    TS32((uint32_t)(0x7E1788u), (uint32_t)((uint32_t)0x5CF5C8u));
    TS32((uint32_t)(0x7E178Cu), (uint32_t)((uint32_t)0x180137u));
    TS32((uint32_t)(0x7E1790u), (uint32_t)((uint32_t)0x5CF5E0u));
    TS32((uint32_t)(0x7E1794u), (uint32_t)((uint32_t)0x190138u));
    TS32((uint32_t)(0x7E1798u), (uint32_t)((uint32_t)0x5CF5D8u));
    TS32((uint32_t)(0x7E179Cu), (uint32_t)((uint32_t)0x180139u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E1650u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5382DEu; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5382E1:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1ADu);
    ebx = (uint32_t)((uint32_t)0x7E1736u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xEu);
L_5382F4:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5382FEu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538309u; SPILL(); f_517DA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53832B;
    goto L_538310;
L_538310:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53831Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53832Bu; SPILL(); f_482D70(c); RELOAD();
L_53832B:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5382F4;
    goto L_538334;
L_538334:
    goto L_538546;
L_538339:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E16F0u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_5383FF;
    goto L_538352;
L_538352:
    { uint32_t v_ = 0x7E16F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53835Cu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E16F0u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5383FF;
    goto L_53836C;
L_53836C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(0x7E1620u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E1624u), (uint32_t)((uint32_t)0x2601AFu));
    TS32((uint32_t)(0x7E1628u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E162Cu), (uint32_t)((uint32_t)0x2601B0u));
    TS32((uint32_t)(0x7E1630u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E1634u), (uint32_t)((uint32_t)0x2601B1u));
    TS32((uint32_t)(0x7E1638u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E163Cu), (uint32_t)((uint32_t)0x2701B2u));
    TS32((uint32_t)(0x7E1640u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E1644u), (uint32_t)((uint32_t)0x2701B3u));
    TS32((uint32_t)(0x7E1648u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E164Cu), (uint32_t)((uint32_t)0x2801B4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E16F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5383FCu; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5383FF:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1AEu);
    ebx = (uint32_t)((uint32_t)0x7E1626u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x6u);
L_538412:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53841Cu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538427u; SPILL(); f_517DA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_538449;
    goto L_53842E;
L_53842E:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53843Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538449u; SPILL(); f_482D70(c); RELOAD();
L_538449:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_538412;
    goto L_538452;
L_538452:
    goto L_538546;
L_538457:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1570u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_538505;
    goto L_538470;
L_538470:
    { uint32_t v_ = 0x7E1570u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53847Au; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1570u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_538505;
    goto L_538486;
L_538486:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(0x7E16FCu), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E1700u), (uint32_t)((uint32_t)0x1B6u));
    TS32((uint32_t)(0x7E1704u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E1708u), (uint32_t)((uint32_t)0x1B7u));
    TS32((uint32_t)(0x7E170Cu), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E1710u), (uint32_t)((uint32_t)0x1B8u));
    TS32((uint32_t)(0x7E1714u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E1718u), (uint32_t)((uint32_t)0x1B9u));
    TS32((uint32_t)(0x7E171Cu), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E1720u), (uint32_t)((uint32_t)0x1BAu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E1570u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538502u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_538505:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1B5u);
    ebx = (uint32_t)(logic32(0, &f));
L_538510:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x7E16FCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53851Du; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538528u; SPILL(); f_517DA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53853E;
    goto L_53852C;
L_53852C:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x7E1700u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53853Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_53853E:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(ebx, (uint32_t)0x28u, &f);
    if (f.cf) goto L_538510;
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x537AB0u: goto L_537AB0; case 0x537AFDu: goto L_537AFD; case 0x537B21u: goto L_537B21; case 0x537B34u: goto L_537B34; case 0x537B40u: goto L_537B40; case 0x537B42u: goto L_537B42; case 0x537B51u: goto L_537B51; case 0x537B65u: goto L_537B65; case 0x537B6Cu: goto L_537B6C; case 0x537B8Bu: goto L_537B8B; case 0x537B92u: goto L_537B92; case 0x537BACu: goto L_537BAC; case 0x537BC6u: goto L_537BC6; case 0x537C95u: goto L_537C95; case 0x537CB0u: goto L_537CB0; case 0x537CCCu: goto L_537CCC; case 0x537CE7u: goto L_537CE7; case 0x537CF0u: goto L_537CF0; case 0x537CF5u: goto L_537CF5; case 0x537D0Eu: goto L_537D0E; case 0x537D28u: goto L_537D28; case 0x537DE3u: goto L_537DE3; case 0x537DF6u: goto L_537DF6; case 0x537E12u: goto L_537E12; case 0x537E2Du: goto L_537E2D; case 0x537E36u: goto L_537E36; case 0x537E3Bu: goto L_537E3B; case 0x537E54u: goto L_537E54; case 0x537E6Eu: goto L_537E6E; case 0x537FA1u: goto L_537FA1; case 0x537FB4u: goto L_537FB4; case 0x537FD0u: goto L_537FD0; case 0x537FEBu: goto L_537FEB; case 0x537FF4u: goto L_537FF4; case 0x537FF9u: goto L_537FF9; case 0x538012u: goto L_538012; case 0x53802Cu: goto L_53802C; case 0x538123u: goto L_538123; case 0x538136u: goto L_538136; case 0x538152u: goto L_538152; case 0x53816Du: goto L_53816D; case 0x538176u: goto L_538176; case 0x53817Bu: goto L_53817B; case 0x538194u: goto L_538194; case 0x5381AEu: goto L_5381AE; case 0x5382E1u: goto L_5382E1; case 0x5382F4u: goto L_5382F4; case 0x538310u: goto L_538310; case 0x53832Bu: goto L_53832B; case 0x538334u: goto L_538334; case 0x538339u: goto L_538339; case 0x538352u: goto L_538352; case 0x53836Cu: goto L_53836C; case 0x5383FFu: goto L_5383FF; case 0x538412u: goto L_538412; case 0x53842Eu: goto L_53842E; case 0x538449u: goto L_538449; case 0x538452u: goto L_538452; case 0x538457u: goto L_538457; case 0x538470u: goto L_538470; case 0x538486u: goto L_538486; case 0x538505u: goto L_538505; case 0x538510u: goto L_538510; case 0x53852Cu: goto L_53852C; case 0x53853Eu: goto L_53853E; case 0x538546u: goto L_538546; case 0x538569u: goto L_538569; case 0x53856Du: goto L_53856D; case 0x53857Du: goto L_53857D; case 0x538582u: goto L_538582; case 0x538588u: goto L_538588; case 0x538590u: goto L_538590; case 0x538599u: goto L_538599; case 0x5385A3u: goto L_5385A3; case 0x5385B5u: goto L_5385B5; case 0x5385C0u: goto L_5385C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_537B92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537B92:
    ecx = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E16F4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_537C95;
    goto L_537BAC;
L_537BAC:
    { uint32_t v_ = 0x7E16F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537BB6u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E16F4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_537C95;
    goto L_537BC6;
L_537BC6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7E1578u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E157Cu), (uint32_t)((uint32_t)0x23019Au));
    TS32((uint32_t)(0x7E1580u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E1584u), (uint32_t)((uint32_t)0x23019Bu));
    TS32((uint32_t)(0x7E1588u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E158Cu), (uint32_t)((uint32_t)0x23019Cu));
    TS32((uint32_t)(0x7E1590u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E1594u), (uint32_t)((uint32_t)0x23019Du));
    TS32((uint32_t)(0x7E1598u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E159Cu), (uint32_t)((uint32_t)0x23019Eu));
    TS32((uint32_t)(0x7E15A0u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E15A4u), (uint32_t)((uint32_t)0x14019Fu));
    TS32((uint32_t)(0x7E15A8u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E15ACu), (uint32_t)((uint32_t)0x1401A0u));
    TS32((uint32_t)(0x7E15B0u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E15B4u), (uint32_t)((uint32_t)0x1C01A1u));
    TS32((uint32_t)(0x7E15B8u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E15BCu), (uint32_t)((uint32_t)0x1C01A2u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x7E16F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537C92u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_537C95:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x199u));
    ebx = (uint32_t)((uint32_t)0x7E157Eu);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x9u));
L_537CB0:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537CBAu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537CC5u; SPILL(); f_517DA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_537CE7;
    goto L_537CCC;
L_537CCC:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x537CDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537CE7u; SPILL(); f_482D70(c); RELOAD();
L_537CE7:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_537CB0;
    goto L_537CF0;
L_537CF0:
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537CF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537CF5:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1728u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_537DE3;
    goto L_537D0E;
L_537D0E:
    { uint32_t v_ = 0x7E1728u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537D18u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1728u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_537DE3;
    goto L_537D28;
L_537D28:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x7E1658u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E165Cu), (uint32_t)((uint32_t)0x2601A3u));
    TS32((uint32_t)(0x7E1660u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E1664u), (uint32_t)((uint32_t)0x2601A4u));
    TS32((uint32_t)(0x7E1668u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E166Cu), (uint32_t)((uint32_t)0x2601A5u));
    TS32((uint32_t)(0x7E1670u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E1674u), (uint32_t)((uint32_t)0x1A6u));
    TS32((uint32_t)(0x7E1678u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E167Cu), (uint32_t)((uint32_t)0x2701A7u));
    TS32((uint32_t)(0x7E1680u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E1684u), (uint32_t)((uint32_t)0x2601A8u));
    TS32((uint32_t)(0x7E1688u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E168Cu), (uint32_t)((uint32_t)0x2701A9u));
    TS32((uint32_t)(0x7E1690u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E1694u), (uint32_t)((uint32_t)0xD01AAu));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x7E1728u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537DE0u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_537DE3:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x99u));
    ebx = (uint32_t)((uint32_t)0x7E165Eu);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x8u));
L_537DF6:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537E00u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537E0Bu; SPILL(); f_517DA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_537E2D;
    goto L_537E12;
L_537E12:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x537E21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537E2Du; SPILL(); f_482D70(c); RELOAD();
L_537E2D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_537DF6;
    goto L_537E36;
L_537E36:
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537E3B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537E3B:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E17A0u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_537FA1;
    goto L_537E54;
L_537E54:
    { uint32_t v_ = 0x7E17A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537E5Eu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E17A0u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_537FA1;
    goto L_537E6E;
L_537E6E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x7E14A8u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E14ACu), (uint32_t)((uint32_t)0x180117u));
    TS32((uint32_t)(0x7E14B0u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E14B4u), (uint32_t)((uint32_t)0x180118u));
    TS32((uint32_t)(0x7E14B8u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E14BCu), (uint32_t)((uint32_t)0x180119u));
    TS32((uint32_t)(0x7E14C0u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E14C4u), (uint32_t)((uint32_t)0x18011Au));
    TS32((uint32_t)(0x7E14C8u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E14CCu), (uint32_t)((uint32_t)0x20011Bu));
    TS32((uint32_t)(0x7E14D0u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E14D4u), (uint32_t)((uint32_t)0x20011Cu));
    TS32((uint32_t)(0x7E14D8u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E14DCu), (uint32_t)((uint32_t)0x20011Du));
    TS32((uint32_t)(0x7E14E0u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E14E4u), (uint32_t)((uint32_t)0x20011Eu));
    TS32((uint32_t)(0x7E14E8u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E14ECu), (uint32_t)((uint32_t)0x20011Fu));
    TS32((uint32_t)(0x7E14F0u), (uint32_t)((uint32_t)0x5CF5F4u));
    TS32((uint32_t)(0x7E14F4u), (uint32_t)((uint32_t)0x200120u));
    TS32((uint32_t)(0x7E14F8u), (uint32_t)((uint32_t)0x5CF5E8u));
    TS32((uint32_t)(0x7E14FCu), (uint32_t)((uint32_t)0xA0097u));
    TS32((uint32_t)(0x7E1500u), (uint32_t)((uint32_t)0x5C6E90u));
    TS32((uint32_t)(0x7E1504u), (uint32_t)((uint32_t)0xA0099u));
    TS32((uint32_t)(0x7E1508u), (uint32_t)((uint32_t)0x5CF604u));
    TS32((uint32_t)(0x7E150Cu), (uint32_t)((uint32_t)0xA0098u));
    TS32((uint32_t)(0x7E1510u), (uint32_t)((uint32_t)0x5CF5FCu));
    TS32((uint32_t)(0x7E1514u), (uint32_t)((uint32_t)0xA009Au));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x7E17A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537F9Eu; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_537FA1:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x1ABu));
    ebx = (uint32_t)((uint32_t)0x7E14AEu);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0xEu));
L_537FB4:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x537FBEu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537FC9u; SPILL(); f_517DA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_537FEB;
    goto L_537FD0;
L_537FD0:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x537FDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x537FEBu; SPILL(); f_482D70(c); RELOAD();
L_537FEB:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_537FB4;
    goto L_537FF4;
L_537FF4:
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_537FF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_537FF9:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1724u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_538123;
    goto L_538012;
L_538012:
    { uint32_t v_ = 0x7E1724u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53801Cu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1724u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_538123;
    goto L_53802C;
L_53802C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x7E15C0u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E15C4u), (uint32_t)((uint32_t)0x121u));
    TS32((uint32_t)(0x7E15C8u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E15CCu), (uint32_t)((uint32_t)0x122u));
    TS32((uint32_t)(0x7E15D0u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E15D4u), (uint32_t)((uint32_t)0x123u));
    TS32((uint32_t)(0x7E15D8u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E15DCu), (uint32_t)((uint32_t)0x124u));
    TS32((uint32_t)(0x7E15E0u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E15E4u), (uint32_t)((uint32_t)0x240125u));
    TS32((uint32_t)(0x7E15E8u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E15ECu), (uint32_t)((uint32_t)0x230126u));
    TS32((uint32_t)(0x7E15F0u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E15F4u), (uint32_t)((uint32_t)0x210127u));
    TS32((uint32_t)(0x7E15F8u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E15FCu), (uint32_t)((uint32_t)0x200128u));
    TS32((uint32_t)(0x7E1600u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E1604u), (uint32_t)((uint32_t)0x129u));
    TS32((uint32_t)(0x7E1608u), (uint32_t)((uint32_t)0x5CF5F4u));
    TS32((uint32_t)(0x7E160Cu), (uint32_t)((uint32_t)0x12Au));
    TS32((uint32_t)(0x7E1610u), (uint32_t)((uint32_t)0x5CF5D0u));
    TS32((uint32_t)(0x7E1614u), (uint32_t)((uint32_t)0x12Bu));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x7E1724u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538120u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_538123:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x1ACu));
    ebx = (uint32_t)((uint32_t)0x7E15C6u);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0xBu));
L_538136:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538140u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53814Bu; SPILL(); f_517DA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53816D;
    goto L_538152;
L_538152:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x538161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53816Du; SPILL(); f_482D70(c); RELOAD();
L_53816D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_538136;
    goto L_538176;
L_538176:
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53817B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53817B:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1650u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_5382E1;
    goto L_538194;
L_538194:
    { uint32_t v_ = 0x7E1650u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53819Eu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1650u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5382E1;
    goto L_5381AE;
L_5381AE:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x7E1730u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E1734u), (uint32_t)((uint32_t)0x1D012Cu));
    TS32((uint32_t)(0x7E1738u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E173Cu), (uint32_t)((uint32_t)0x21012Du));
    TS32((uint32_t)(0x7E1740u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E1744u), (uint32_t)((uint32_t)0x22012Eu));
    TS32((uint32_t)(0x7E1748u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E174Cu), (uint32_t)((uint32_t)0x28012Fu));
    TS32((uint32_t)(0x7E1750u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E1754u), (uint32_t)((uint32_t)0x290130u));
    TS32((uint32_t)(0x7E1758u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E175Cu), (uint32_t)((uint32_t)0x2A0131u));
    TS32((uint32_t)(0x7E1760u), (uint32_t)((uint32_t)0x5CADD4u));
    TS32((uint32_t)(0x7E1764u), (uint32_t)((uint32_t)0x2A0132u));
    TS32((uint32_t)(0x7E1768u), (uint32_t)((uint32_t)0x5CF5A8u));
    TS32((uint32_t)(0x7E176Cu), (uint32_t)((uint32_t)0x160133u));
    TS32((uint32_t)(0x7E1770u), (uint32_t)((uint32_t)0x5CF5A0u));
    TS32((uint32_t)(0x7E1774u), (uint32_t)((uint32_t)0x160134u));
    TS32((uint32_t)(0x7E1778u), (uint32_t)((uint32_t)0x5CF5F4u));
    TS32((uint32_t)(0x7E177Cu), (uint32_t)((uint32_t)0x160135u));
    TS32((uint32_t)(0x7E1780u), (uint32_t)((uint32_t)0x5CF5D0u));
    TS32((uint32_t)(0x7E1784u), (uint32_t)((uint32_t)0x180136u));
    TS32((uint32_t)(0x7E1788u), (uint32_t)((uint32_t)0x5CF5C8u));
    TS32((uint32_t)(0x7E178Cu), (uint32_t)((uint32_t)0x180137u));
    TS32((uint32_t)(0x7E1790u), (uint32_t)((uint32_t)0x5CF5E0u));
    TS32((uint32_t)(0x7E1794u), (uint32_t)((uint32_t)0x190138u));
    TS32((uint32_t)(0x7E1798u), (uint32_t)((uint32_t)0x5CF5D8u));
    TS32((uint32_t)(0x7E179Cu), (uint32_t)((uint32_t)0x180139u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x7E1650u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5382DEu; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5382E1:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x1ADu));
    ebx = (uint32_t)((uint32_t)0x7E1736u);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0xEu));
L_5382F4:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5382FEu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538309u; SPILL(); f_517DA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53832B;
    goto L_538310;
L_538310:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53831Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53832Bu; SPILL(); f_482D70(c); RELOAD();
L_53832B:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_5382F4;
    goto L_538334;
L_538334:
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_538339(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_538339:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E16F0u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_5383FF;
    goto L_538352;
L_538352:
    { uint32_t v_ = 0x7E16F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53835Cu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E16F0u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5383FF;
    goto L_53836C;
L_53836C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x7E1620u), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E1624u), (uint32_t)((uint32_t)0x2601AFu));
    TS32((uint32_t)(0x7E1628u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E162Cu), (uint32_t)((uint32_t)0x2601B0u));
    TS32((uint32_t)(0x7E1630u), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E1634u), (uint32_t)((uint32_t)0x2601B1u));
    TS32((uint32_t)(0x7E1638u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E163Cu), (uint32_t)((uint32_t)0x2701B2u));
    TS32((uint32_t)(0x7E1640u), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E1644u), (uint32_t)((uint32_t)0x2701B3u));
    TS32((uint32_t)(0x7E1648u), (uint32_t)((uint32_t)0x5CAD90u));
    TS32((uint32_t)(0x7E164Cu), (uint32_t)((uint32_t)0x2801B4u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x7E16F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5383FCu; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5383FF:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x1AEu));
    ebx = (uint32_t)((uint32_t)0x7E1626u);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x6u));
L_538412:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFAu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53841Cu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538427u; SPILL(); f_517DA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_538449;
    goto L_53842E;
L_53842E:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53843Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538449u; SPILL(); f_482D70(c); RELOAD();
L_538449:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_538412;
    goto L_538452;
L_538452:
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_538457(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_538457:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1570u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_538505;
    goto L_538470;
L_538470:
    { uint32_t v_ = 0x7E1570u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53847Au; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1570u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_538505;
    goto L_538486;
L_538486:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(0x7E16FCu), (uint32_t)((uint32_t)0x5C81CCu));
    TS32((uint32_t)(0x7E1700u), (uint32_t)((uint32_t)0x1B6u));
    TS32((uint32_t)(0x7E1704u), (uint32_t)((uint32_t)0x5CACE4u));
    TS32((uint32_t)(0x7E1708u), (uint32_t)((uint32_t)0x1B7u));
    TS32((uint32_t)(0x7E170Cu), (uint32_t)((uint32_t)0x5CAD98u));
    TS32((uint32_t)(0x7E1710u), (uint32_t)((uint32_t)0x1B8u));
    TS32((uint32_t)(0x7E1714u), (uint32_t)((uint32_t)0x5CADA0u));
    TS32((uint32_t)(0x7E1718u), (uint32_t)((uint32_t)0x1B9u));
    TS32((uint32_t)(0x7E171Cu), (uint32_t)((uint32_t)0x5CAD88u));
    TS32((uint32_t)(0x7E1720u), (uint32_t)((uint32_t)0x1BAu));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x7E1570u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538502u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_538505:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x1B5u));
    ebx = (uint32_t)(logic32(0, &f));
L_538510:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x7E16FCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53851Du; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538528u; SPILL(); f_517DA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53853E;
    goto L_53852C;
L_53852C:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x7E1700u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53853Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_53853E:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(ebx, (uint32_t)0x28u, &f);
    if (f.cf) goto L_538510;
    goto L_538546;
L_538546:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x538552u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538561u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53856D;
    goto L_538569;
L_538569:
    eax = (uint32_t)(ecx);
    goto L_53857D;
L_53856D:
    { uint32_t v_ = 0x5CAD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53857Au; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53857D:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5385C0;
    goto L_538582;
L_538582:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5385C0;
    goto L_538588;
L_538588:
L_538590:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5385B5;
    goto L_538599;
L_538599:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_538590;
    goto L_5385A3;
L_5385A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5385B5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x5385C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5385C0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5385D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5385D4:
    { uint32_t t_ = edx; edx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    if (!f.pf) goto L_53862A;
    goto L_5385D7;
L_5385D7:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    if ((f.sf != f.of)) goto L_53862E;
    goto L_5385DB;
L_5385DB:
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)(ebx >> 8)), &f)));
    if ((f.zf || f.sf != f.of)) goto L_538632;
    goto L_5385DF;
L_5385DF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)(ebx >> 8)), &f));
    if ((!f.zf && f.sf == f.of)) goto L_538636;
    goto L_5385E3;
L_5385E3:
    TS8((uint32_t)(ebx + 0xFFFFFF81u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFFFFFF81u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ebx >> 8)), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(adc32(TL32((uint32_t)(ebx)), (uint32_t)0x57u, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx)) & ((uint8_t)edx)), &f);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538611u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_538630;
    goto L_538615;
L_538615:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x22CCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538627u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53862Du; SPILL(); f_539E90(c); RELOAD();
L_53862A:
    TS8((uint32_t)(eax), (uint8_t)(sbb8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0x5D5E04C4u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x5D5E04C4u)), ((uint8_t)eax), &f)));
    goto L_538632;
L_53862D:
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_538630;
L_53862E:
    eax = (uint32_t)(M32((uint32_t)(esi + ebx*2)));
    { SPILL(); rt_call(c, 0x538631u); return; }
L_538630:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_538632:
    esp += 4; SPILL(); return;
L_538636:
    SPILL(); rt_int3(c, 0x538636u);
    { SPILL(); rt_call(c, 0x538637u); return; }
}

void f_5385F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5385F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538611u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_538630;
    goto L_538615;
L_538615:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x22CCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538627u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53862Du; SPILL(); f_539E90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_538630:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_538640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_538640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538661u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_538677;
    goto L_538665;
L_538665:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1478u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538677u; SPILL(); f_52C4C0(c); RELOAD();
L_538677:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_538680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_538680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A137Cu; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E161Cu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_538C40;
    goto L_5386BE;
L_5386BE:
    { uint32_t v_ = 0x7E161Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5386C8u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E161Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_538C40;
    goto L_5386D8;
L_5386D8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, (uint32_t)0x15Cu, &f);
    if ((f.cf || f.zf)) goto L_538701;
    goto L_5386EF;
L_5386EF:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x570u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_538703;
L_538701:
    eax = (uint32_t)(logic32(0, &f));
L_538703:
    TS32((uint32_t)(0x65DA54u), (uint32_t)(eax));
    TS32((uint32_t)(0x65DA58u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DA5Cu), (uint32_t)((uint32_t)0x5CF6B0u));
    TS32((uint32_t)(0x65DA60u), (uint32_t)((uint32_t)0x5CF674u));
    TS32((uint32_t)(0x65DA64u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DA68u), (uint32_t)((uint32_t)0x5CF738u));
    TS32((uint32_t)(0x65DA6Cu), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DA70u), (uint32_t)((uint32_t)0x5CF714u));
    TS32((uint32_t)(0x65DA74u), (uint32_t)((uint32_t)0x5CF624u));
    TS32((uint32_t)(0x65DA78u), (uint32_t)((uint32_t)0x5CF60Cu));
    TS32((uint32_t)(0x65DA7Cu), (uint32_t)((uint32_t)0x5CF65Cu));
    TS32((uint32_t)(0x65DA80u), (uint32_t)((uint32_t)0x5CF644u));
    TS32((uint32_t)(0x65DA84u), (uint32_t)((uint32_t)0x5CF820u));
    TS32((uint32_t)(0x65DA88u), (uint32_t)((uint32_t)0x5CF804u));
    TS32((uint32_t)(0x65DA8Cu), (uint32_t)((uint32_t)0x5CF858u));
    TS32((uint32_t)(0x65DA90u), (uint32_t)((uint32_t)0x5CF838u));
    TS32((uint32_t)(0x65DA94u), (uint32_t)((uint32_t)0x5CF7A8u));
    TS32((uint32_t)(0x65DA98u), (uint32_t)((uint32_t)0x5CF78Cu));
    TS32((uint32_t)(0x65DA9Cu), (uint32_t)((uint32_t)0x5CF7E8u));
    TS32((uint32_t)(0x65DAA0u), (uint32_t)((uint32_t)0x5CF7C0u));
    TS32((uint32_t)(0x65DAA4u), (uint32_t)((uint32_t)0x5CF908u));
    TS32((uint32_t)(0x65DAA8u), (uint32_t)((uint32_t)0x5CF8E4u));
    TS32((uint32_t)(0x65DAACu), (uint32_t)((uint32_t)0x5CF954u));
    TS32((uint32_t)(0x65DAB0u), (uint32_t)((uint32_t)0x5CF928u));
    TS32((uint32_t)(0x65DAB4u), (uint32_t)((uint32_t)0x5CF88Cu));
    TS32((uint32_t)(0x65DAB8u), (uint32_t)((uint32_t)0x5CF870u));
    TS32((uint32_t)(0x65DABCu), (uint32_t)((uint32_t)0x5CF8C8u));
    TS32((uint32_t)(0x65DAC0u), (uint32_t)((uint32_t)0x5CF8ACu));
    TS32((uint32_t)(0x65DAC4u), (uint32_t)((uint32_t)0x5CFA24u));
    TS32((uint32_t)(0x65DAC8u), (uint32_t)((uint32_t)0x5CFA08u));
    TS32((uint32_t)(0x65DACCu), (uint32_t)((uint32_t)0x5CFA54u));
    TS32((uint32_t)(0x65DAD0u), (uint32_t)((uint32_t)0x5CFA40u));
    TS32((uint32_t)(0x65DAD4u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DAD8u), (uint32_t)((uint32_t)0x5CF9BCu));
    TS32((uint32_t)(0x65DADCu), (uint32_t)((uint32_t)0x5CF970u));
    TS32((uint32_t)(0x65DAE0u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DAE4u), (uint32_t)((uint32_t)0x5CF9E8u));
    TS32((uint32_t)(0x65DAE8u), (uint32_t)((uint32_t)0x5CF9C4u));
    TS32((uint32_t)(0x65DAECu), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DAF0u), (uint32_t)((uint32_t)0x5CFAE8u));
    TS32((uint32_t)(0x65DAF4u), (uint32_t)((uint32_t)0x5CFAC8u));
    TS32((uint32_t)(0x65DAF8u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DAFCu), (uint32_t)((uint32_t)0x5CFB38u));
    TS32((uint32_t)(0x65DB00u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB04u), (uint32_t)((uint32_t)0x5CFB20u));
    TS32((uint32_t)(0x65DB08u), (uint32_t)((uint32_t)0x5CF644u));
    TS32((uint32_t)(0x65DB0Cu), (uint32_t)((uint32_t)0x5CF820u));
    TS32((uint32_t)(0x65DB10u), (uint32_t)((uint32_t)0x5CFA80u));
    TS32((uint32_t)(0x65DB14u), (uint32_t)((uint32_t)0x5CFA68u));
    TS32((uint32_t)(0x65DB18u), (uint32_t)((uint32_t)0x5CF858u));
    TS32((uint32_t)(0x65DB1Cu), (uint32_t)((uint32_t)0x5CFAB0u));
    TS32((uint32_t)(0x65DB20u), (uint32_t)((uint32_t)0x5CF838u));
    TS32((uint32_t)(0x65DB24u), (uint32_t)((uint32_t)0x5CF7A8u));
    TS32((uint32_t)(0x65DB28u), (uint32_t)((uint32_t)0x5CF624u));
    TS32((uint32_t)(0x65DB2Cu), (uint32_t)((uint32_t)0x5CF88Cu));
    TS32((uint32_t)(0x65DB30u), (uint32_t)((uint32_t)0x5CFA9Cu));
    TS32((uint32_t)(0x65DB34u), (uint32_t)((uint32_t)0x5CFC64u));
    TS32((uint32_t)(0x65DB38u), (uint32_t)((uint32_t)0x5CF8C8u));
    TS32((uint32_t)(0x65DB3Cu), (uint32_t)((uint32_t)0x5CF8ACu));
    TS32((uint32_t)(0x65DB40u), (uint32_t)((uint32_t)0x5CF65Cu));
    TS32((uint32_t)(0x65DB44u), (uint32_t)((uint32_t)0x5CFA54u));
    TS32((uint32_t)(0x65DB48u), (uint32_t)((uint32_t)0x5CFA40u));
    TS32((uint32_t)(0x65DB4Cu), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB50u), (uint32_t)((uint32_t)0x5CFBF0u));
    TS32((uint32_t)(0x65DB54u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB58u), (uint32_t)((uint32_t)0x5CFC94u));
    TS32((uint32_t)(0x65DB5Cu), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB60u), (uint32_t)((uint32_t)0x5CFC78u));
    TS32((uint32_t)(0x65DB64u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB68u), (uint32_t)((uint32_t)0x5CFB94u));
    TS32((uint32_t)(0x65DB6Cu), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB70u), (uint32_t)((uint32_t)0x5CFA08u));
    TS32((uint32_t)(0x65DB74u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB78u), (uint32_t)((uint32_t)0x5CFB84u));
    TS32((uint32_t)(0x65DB7Cu), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DB80u), (uint32_t)((uint32_t)0x5CF804u));
    TS32((uint32_t)(0x65DB84u), (uint32_t)((uint32_t)0x5CF7C0u));
    TS32((uint32_t)(0x65DB88u), (uint32_t)((uint32_t)0x5CFBD4u));
    TS32((uint32_t)(0x65DB8Cu), (uint32_t)((uint32_t)0x5CFBB0u));
    TS32((uint32_t)(0x65DB90u), (uint32_t)((uint32_t)0x5CFD3Cu));
    TS32((uint32_t)(0x65DB94u), (uint32_t)((uint32_t)0x5CFD20u));
    TS32((uint32_t)(0x65DB98u), (uint32_t)((uint32_t)0x5CFD78u));
    TS32((uint32_t)(0x65DB9Cu), (uint32_t)((uint32_t)0x5CFD5Cu));
    TS32((uint32_t)(0x65DBA0u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DBA4u), (uint32_t)((uint32_t)0x5CFCC0u));
    TS32((uint32_t)(0x65DBA8u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DBACu), (uint32_t)((uint32_t)0x5CFCA0u));
    TS32((uint32_t)(0x65DBB0u), (uint32_t)((uint32_t)0x5C9B58u));
    (void)sub32(esi, (uint32_t)0x16Au, &f);
    if ((f.cf || f.zf)) goto L_538A88;
    goto L_538A76;
L_538A76:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5A8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_538A8A;
L_538A88:
    eax = (uint32_t)(logic32(0, &f));
L_538A8A:
    TS32((uint32_t)(0x65DBB4u), (uint32_t)(eax));
    TS32((uint32_t)(0x65DBB8u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DBBCu), (uint32_t)((uint32_t)0x5CFD10u));
    TS32((uint32_t)(0x65DBC0u), (uint32_t)((uint32_t)0x5C9B58u));
    (void)sub32(esi, (uint32_t)0x16Cu, &f);
    if ((f.cf || f.zf)) goto L_538AC7;
    goto L_538AB5;
L_538AB5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5B0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_538AC9;
L_538AC7:
    eax = (uint32_t)(logic32(0, &f));
L_538AC9:
    TS32((uint32_t)(0x65DBC4u), (uint32_t)(eax));
    TS32((uint32_t)(0x65DBC8u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DBCCu), (uint32_t)((uint32_t)0x5CFCF4u));
    TS32((uint32_t)(0x65DBD0u), (uint32_t)((uint32_t)0x5CFE2Cu));
    TS32((uint32_t)(0x65DBD4u), (uint32_t)((uint32_t)0x5CFE14u));
    TS32((uint32_t)(0x65DBD8u), (uint32_t)((uint32_t)0x5CFE60u));
    TS32((uint32_t)(0x65DBDCu), (uint32_t)((uint32_t)0x5CFE48u));
    TS32((uint32_t)(0x65DBE0u), (uint32_t)((uint32_t)0x5CF870u));
    TS32((uint32_t)(0x65DBE4u), (uint32_t)((uint32_t)0x5CFDB8u));
    TS32((uint32_t)(0x65DBE8u), (uint32_t)((uint32_t)0x5CFD94u));
    TS32((uint32_t)(0x65DBECu), (uint32_t)((uint32_t)0x5CFDF4u));
    TS32((uint32_t)(0x65DBF0u), (uint32_t)((uint32_t)0x5CFDD4u));
    TS32((uint32_t)(0x65DBF4u), (uint32_t)((uint32_t)0x5CFF24u));
    TS32((uint32_t)(0x65DBF8u), (uint32_t)((uint32_t)0x5CFF14u));
    TS32((uint32_t)(0x65DBFCu), (uint32_t)((uint32_t)0x5CFF64u));
    TS32((uint32_t)(0x65DC00u), (uint32_t)((uint32_t)0x5CFF44u));
    TS32((uint32_t)(0x65DC04u), (uint32_t)((uint32_t)0x5CFE98u));
    TS32((uint32_t)(0x65DC08u), (uint32_t)((uint32_t)0x5CFE7Cu));
    TS32((uint32_t)(0x65DC0Cu), (uint32_t)((uint32_t)0x5CFEDCu));
    TS32((uint32_t)(0x65DC10u), (uint32_t)((uint32_t)0x5CFEB4u));
    TS32((uint32_t)(0x65DC14u), (uint32_t)((uint32_t)0x5D006Cu));
    TS32((uint32_t)(0x65DC18u), (uint32_t)((uint32_t)0x5D0050u));
    TS32((uint32_t)(0x65DC1Cu), (uint32_t)((uint32_t)0x5D00C0u));
    TS32((uint32_t)(0x65DC20u), (uint32_t)((uint32_t)0x5D00A4u));
    TS32((uint32_t)(0x65DC24u), (uint32_t)((uint32_t)0x5CFF98u));
    TS32((uint32_t)(0x65DC28u), (uint32_t)((uint32_t)0x5CFF80u));
    TS32((uint32_t)(0x65DC2Cu), (uint32_t)((uint32_t)0x5D0028u));
    TS32((uint32_t)(0x65DC30u), (uint32_t)((uint32_t)0x5CFFB8u));
    TS32((uint32_t)(0x65DC34u), (uint32_t)((uint32_t)0x5D0158u));
    TS32((uint32_t)(0x65DC38u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DC3Cu), (uint32_t)((uint32_t)0x5D0128u));
    TS32((uint32_t)(0x65DC40u), (uint32_t)((uint32_t)0x5C9B58u));
    TS32((uint32_t)(0x65DC44u), (uint32_t)((uint32_t)0x5D01CCu));
    TS32((uint32_t)(0x65DC48u), (uint32_t)((uint32_t)0x5D01B4u));
    TS32((uint32_t)(0x65DC4Cu), (uint32_t)((uint32_t)0x5D00F8u));
    TS32((uint32_t)(0x65DC50u), (uint32_t)((uint32_t)0x5D00DCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E161Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538C3Du; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_538C40:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)0x1u);
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ebx = (uint32_t)((uint32_t)0x8Bu);
    c->xmm[4].u[0] = M32((uint32_t)(0x633CECu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x633A0Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(0x7912F0u)));
    c->xmm[5].u[0] = M32((uint32_t)(0x633C54u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
L_538C74:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_538CF3;
    goto L_538C91;
L_538C91:
    eax = (uint32_t)((uint32_t)0x81u);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x43C80000u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_538CB5;
    goto L_538CA4;
L_538CA4:
    eax = (uint32_t)(((uint16_t)edx));
    { uint32_t v_ = TL32((uint32_t)(eax*4 + 0x65DA50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538CB3u; SPILL(); f_5544B0(c); RELOAD();
    goto L_538CBC;
L_538CB5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538CBCu; SPILL(); f_554210(c); RELOAD();
L_538CBC:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(0x7912F0u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)edx), &f));
    TS16((uint32_t)(0x7912F0u), (uint16_t)(((uint16_t)edx)));
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_538D43;
    goto L_538CD1;
L_538CD1:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x633A0Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633CECu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x633C54u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    goto L_538D26;
L_538CF3:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1] = c->xmm[2];
    if ((f.cf || f.zf)) goto L_538D09;
    goto L_538CFB;
L_538CFB:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    goto L_538D21;
L_538D09:
    c->xmm[6].u[0] = M32((uint32_t)(0x633C74u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_538D21;
    goto L_538D16;
L_538D16:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
L_538D21:
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[1].u[0];
L_538D26:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub16(((uint16_t)esi), (uint16_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_538C74;
    goto L_538D31;
L_538D31:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_538D43:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x7912F0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xA3Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538D5Du; SPILL(); f_52C4C0(c); RELOAD();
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

void f_538D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_538D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538D91u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_538DB0;
    goto L_538D95;
L_538D95:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x28F0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538DA7u; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_539C50;
L_538DB0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539C50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xEu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539C6Au; SPILL(); f_531140(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS16((uint32_t)(esi + 0x62u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x8u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xCDu)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x539C97u; SPILL(); f_534A90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_539CDA;
    goto L_539CA5;
L_539CA5:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edi = (uint32_t)((uint32_t)0x79E362FFu);
    if (!f.zf) { ecx = (uint32_t)(edi); }
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_539CBE;
    goto L_539CBB;
L_539CBB:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
L_539CBE:
    (void)sub32(esi, (uint32_t)0xFFFF00FFu, &f);
    if (!f.zf) goto L_539CCD;
    goto L_539CC6;
L_539CC6:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539CCD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (uint32_t)((uint32_t)0x777777FFu);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
L_539CDA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_538DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_538DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538DE1u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_538DF7;
    goto L_538DE5;
L_538DE5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x126Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538DF7u; SPILL(); f_52C4C0(c); RELOAD();
L_538DF7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_538E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_538E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538E29u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53901A;
    goto L_538E31;
L_538E31:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x26E4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x538E43u; SPILL(); f_52C4C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_538E6D;
    goto L_538E60;
L_538E60:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_538E6D;
    goto L_538E66;
L_538E66:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
L_538E6D:
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_538E8D;
    goto L_538E76;
L_538E76:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_538E82;
    goto L_538E7E;
L_538E7E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_538E91;
L_538E82:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
    goto L_538E91;
L_538E8D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x13u)));
L_538E91:
    c->xmm[3].u[0] = M32((uint32_t)(0x633A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)(((uint8_t)ebx));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_538EEA;
    goto L_538EBB;
L_538EBB:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ecx + 0x70u)) = c->xmm[2].u[0];
    if (f.zf) goto L_538EEA;
    goto L_538EC5;
L_538EC5:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x538ED6u; SPILL(); f_4E6CE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_538EEA:
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_538F00;
    goto L_538EF3;
L_538EF3:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_538F00;
    goto L_538EF9;
L_538EF9:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x2u));
L_538F00:
    esi = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_538F1E;
    goto L_538F09;
L_538F09:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (f.cf) goto L_538F15;
    goto L_538F11;
L_538F11:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_538F1E;
L_538F15:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_538F1E:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(((uint8_t)ebx));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_538F73;
    goto L_538F3A;
L_538F3A:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ecx + 0x6Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_538F73;
    goto L_538F44;
L_538F44:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x538F5Fu; SPILL(); f_4E6890(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_538F73:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_538F8D;
    goto L_538F80;
L_538F80:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_538F8D;
    goto L_538F86;
L_538F86:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x3u));
L_538F8D:
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_538FAE;
    goto L_538F96;
L_538F96:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_538FA2;
    goto L_538F9E;
L_538F9E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_538FAE;
L_538FA2:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
L_538FAE:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(((uint8_t)ebx));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_538FCF;
    goto L_538FCA;
L_538FCA:
    M32((uint32_t)(ecx + 0x68u)) = c->xmm[1].u[0];
L_538FCF:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x760EA9u)), ((uint8_t)ecx), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x659C45u)), ((uint8_t)ecx), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x539003u; SPILL(); f_555FC0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(0x65A1DCu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539013u; SPILL(); f_556060(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53901Au; SPILL(); f_539AB0(c); RELOAD();
L_53901A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xEu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_53915E;
    goto L_539057;
L_539057:
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53907Eu; SPILL(); f_539DD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_539229;
    goto L_539089;
L_539089:
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub32(TL32((uint32_t)(edi + 0x58u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_53909C;
    goto L_539095;
L_539095:
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x3u));
L_53909C:
    eax = (uint32_t)(M16((uint32_t)(esp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A20u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5390E9;
    goto L_5390BE;
L_5390BE:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    M32((uint32_t)(edi + 0x6Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_5390E9;
    goto L_5390C8;
L_5390C8:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    esp -= 4; M32(esp) = 0x5390E3u; SPILL(); f_4E6890(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
L_5390E9:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_539229;
    goto L_5390FA;
L_5390FA:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x539110u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_539229;
    goto L_539118;
L_539118:
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539129u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53914Eu; SPILL(); f_4E6080(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x539157u; SPILL(); f_539AB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53915E:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_5391C4;
    goto L_539163;
L_539163:
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53918Au; SPILL(); f_539DD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_539229;
    goto L_539195;
L_539195:
    eax = (uint32_t)(M16((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A20u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_539215;
    goto L_5391BD;
L_5391BD:
    M32((uint32_t)(ecx + 0x68u)) = c->xmm[1].u[0];
    goto L_539215;
L_5391C4:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_539229;
    goto L_5391C9;
L_5391C9:
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5391F0u; SPILL(); f_539DD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_539229;
    goto L_5391F7;
L_5391F7:
    eax = (uint32_t)(M16((uint32_t)(esp + 0x10u)));
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A20u));
    esp -= 4; M32(esp) = 0x539215u; SPILL(); f_4CA500(c); RELOAD();
L_539215:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539229u; SPILL(); f_4C9DF0(c); RELOAD();
L_539229:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x539232u; SPILL(); f_539AB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539279;
    goto L_53926C;
L_53926C:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_539279;
    goto L_539272;
L_539272:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
L_539279:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53929C;
    goto L_539282;
L_539282:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_53928E;
    goto L_53928A;
L_53928A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5392A0;
L_53928E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_5392A0;
L_53929C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x13u)));
L_5392A0:
    c->xmm[3].u[0] = M32((uint32_t)(0x633A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)(((uint8_t)ebx));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5392F9;
    goto L_5392CA;
L_5392CA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ecx + 0x70u)) = c->xmm[2].u[0];
    if (f.zf) goto L_5392F9;
    goto L_5392D4;
L_5392D4:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x5392E5u; SPILL(); f_4E6CE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_5392F9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53931B;
    goto L_539306;
L_539306:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(ebx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_539312;
    goto L_53930E;
L_53930E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_53931B;
L_539312:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edx + 0xCu)), &f)));
L_53931B:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(((uint8_t)ebx));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_539370;
    goto L_539337;
L_539337:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ecx + 0x6Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_539370;
    goto L_539341;
L_539341:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x53935Cu; SPILL(); f_4E6890(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_539370:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539395;
    goto L_53937D;
L_53937D:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_539389;
    goto L_539385;
L_539385:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_539395;
L_539389:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
L_539395:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(((uint8_t)ebx));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5393B6;
    goto L_5393B1;
L_5393B1:
    M32((uint32_t)(ecx + 0x68u)) = c->xmm[1].u[0];
L_5393B6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5393BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_539422;
    goto L_5393C2;
L_5393C2:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5393F3;
    goto L_5393CD;
L_5393CD:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5393DC;
    goto L_5393D3;
L_5393D3:
    (void)sub8(TL8((uint32_t)(eax + 0x771u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_539422;
    goto L_5393DC;
L_5393DC:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5393F3;
    goto L_5393E2;
L_5393E2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5393F3;
    goto L_5393E9;
L_5393E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x5393EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_539422;
    goto L_5393F3;
L_5393F3:
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539422;
    goto L_5393FE;
L_5393FE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_53940B;
    goto L_539406;
L_539406:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_539422;
    goto L_53940B;
L_53940B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    esp -= 4; M32(esp) = 0x53941Bu; SPILL(); f_4E6890(c); RELOAD();
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
L_539422:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x53942Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x1DAu)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53944Au; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x539472u; SPILL(); f_5394A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53948C;
    goto L_539476;
L_539476:
    { uint32_t v_ = 0x539240u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x539710u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x539487u; SPILL(); f_52D9F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53948C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539492u; SPILL(); f_539240(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5394A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5394A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x633B7Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5394EB;
    goto L_5394DE;
L_5394DE:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_5394EB;
    goto L_5394E4;
L_5394E4:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
L_5394EB:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539520;
    goto L_5394F4;
L_5394F4:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(ebx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_539509;
    goto L_5394FC;
L_5394FC:
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    goto L_539523;
L_539509:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    goto L_539523;
L_539520:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_539523:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_539534;
    goto L_53952B;
L_53952B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539534:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4 + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539553;
    goto L_539546;
L_539546:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_539553;
    goto L_53954C;
L_53954C:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x2u));
L_539553:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53957D;
    goto L_53955C;
L_53955C:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(ebx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_539568;
    goto L_539564;
L_539564:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_539574;
L_539568:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
L_539574:
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
L_53957D:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_53952B;
    goto L_539585;
L_539585:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4 + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    if (f.zf) goto L_5395A8;
    goto L_53959B;
L_53959B:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_5395A8;
    goto L_5395A1;
L_5395A1:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x3u));
L_5395A8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5395B8u; SPILL(); f_4E9420(c); RELOAD();
    (void)sub8(((uint8_t)ebx), M8((uint32_t)(ebp + 0xFFFFFFFFu)), &f);
    if (!f.zf) goto L_53952B;
    goto L_5395C1;
L_5395C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub8(TL8((uint32_t)(0x760EA9u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_53952B;
    goto L_5395DE;
L_5395DE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub8(TL8((uint32_t)(0x659C45u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_53952B;
    goto L_5395F5;
L_5395F5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x352u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(0x65A1DCu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539639u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_539707;
    goto L_539641;
L_539641:
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633AA4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_539695;
    goto L_539660;
L_539660:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)((uint32_t)0x3F666666u));
    if (f.zf) goto L_539695;
    goto L_53966C;
L_53966C:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x539687u; SPILL(); f_4E6890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633AA4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_539695:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5396AA;
    goto L_5396A3;
L_5396A3:
    TS32((uint32_t)(ecx + 0x68u), (uint32_t)((uint32_t)0x3F666666u));
L_5396AA:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5396D5;
    goto L_5396B8;
L_5396B8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)((uint32_t)0x3F666666u));
    if (f.zf) goto L_5396D5;
    goto L_5396C4;
L_5396C4:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    esp -= 4; M32(esp) = 0x5396D5u; SPILL(); f_4E6CE0(c); RELOAD();
L_5396D5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x5396F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5396FEu; SPILL(); f_556060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x539707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_539707:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x633B7Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    M8((uint32_t)(esp + 0x18u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539764;
    goto L_539757;
L_539757:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_539764;
    goto L_53975D;
L_53975D:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
L_539764:
    edx = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539784;
    goto L_53976D;
L_53976D:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_539779;
    goto L_539775;
L_539775:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_539788;
L_539779:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edx + 0xCu)), &f)));
    goto L_539788;
L_539784:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x13u)));
L_539788:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(!f.zf);
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5397BF;
    goto L_5397B2;
L_5397B2:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_5397BF;
    goto L_5397B8;
L_5397B8:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x2u));
L_5397BF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5397DD;
    goto L_5397C8;
L_5397C8:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_5397D4;
    goto L_5397D0;
L_5397D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5397DD;
L_5397D4:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edx + 0xCu)), &f)));
L_5397DD:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x13u)));
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    edx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) { eax = (uint32_t)(edx); }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539820;
    goto L_539813;
L_539813:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_539820;
    goto L_539819;
L_539819:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x3u));
L_539820:
    edx = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53983E;
    goto L_539829;
L_539829:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_539835;
    goto L_539831;
L_539831:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_53983E;
L_539835:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edx + 0xCu)), &f)));
L_53983E:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_539851;
    goto L_539846;
L_539846:
    (void)sub8(M8((uint32_t)(esp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53993B;
    goto L_539851;
L_539851:
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539867;
    goto L_53985A;
L_53985A:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_539867;
    goto L_539860;
L_539860:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
L_539867:
    { uint32_t v_ = M32((uint32_t)(esp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539876u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53988C;
    goto L_53987F;
L_53987F:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_53988C;
    goto L_539885;
L_539885:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x2u));
L_53988C:
    { uint32_t v_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53989Bu; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5398B1;
    goto L_5398A4;
L_5398A4:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_5398B1;
    goto L_5398AA;
L_5398AA:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x3u));
L_5398B1:
    { uint32_t v_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5398C0u; SPILL(); f_4E9480(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5398CBu; SPILL(); f_4E9280(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_53993B;
    goto L_5398D2;
L_5398D2:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5398E2u; SPILL(); f_50A1D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20C0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5398F4u; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x211u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x539906u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x212u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x539918u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x213u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x53992Au; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(0x7912E8u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53993B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(0x659C45u))) << 8);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2738u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x273Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)(((uint8_t)ebx));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(TL8((uint32_t)(0x760EA9u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_53997A;
    goto L_539972;
L_539972:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(0x760EA9u), (uint8_t)(((uint8_t)ebx)));
L_53997A:
    (void)sub8(((uint8_t)(ecx >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_539985;
    goto L_53997E;
L_53997E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(0x659C45u), (uint8_t)(((uint8_t)eax)));
L_539985:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2744u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x352u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(0x65A1DCu)), &f);
    if (f.zf) goto L_5399A1;
    goto L_539999;
L_539999:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(0x65A1DCu), (uint8_t)(((uint8_t)ebx)));
L_5399A1:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10Cu, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_539A14;
    goto L_5399B1;
L_5399B1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_539A14;
    goto L_5399B5;
L_5399B5:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(esp + 0x30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF54u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5399CDu; SPILL(); f_4E2BC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCFA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF54u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5399E7u; SPILL(); f_4E2BC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCFA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CCF54u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539A01u; SPILL(); f_4B7810(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    esp -= 4; M32(esp) = 0x539A0Cu; SPILL(); f_4E2350(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5398D2;
    goto L_539A14;
L_539A14:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x539A1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_539A80;
    goto L_539A20;
L_539A20:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_539A51;
    goto L_539A2B;
L_539A2B:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_539A3A;
    goto L_539A31;
L_539A31:
    (void)sub8(TL8((uint32_t)(eax + 0x771u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_539A80;
    goto L_539A3A;
L_539A3A:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_539A51;
    goto L_539A40;
L_539A40:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_539A51;
    goto L_539A47;
L_539A47:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x539A4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_539A80;
    goto L_539A51;
L_539A51:
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539A80;
    goto L_539A5C;
L_539A5C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_539A69;
    goto L_539A64;
L_539A64:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_539A80;
    goto L_539A69;
L_539A69:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    esp -= 4; M32(esp) = 0x539A79u; SPILL(); f_4E6890(c); RELOAD();
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
L_539A80:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x1DAu)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x539A9Eu; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xEu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x539AF0u; SPILL(); f_5888A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    esp -= 4; M32(esp) = 0x539B01u; SPILL(); f_539CE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x539B25u; SPILL(); f_5888A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    esp -= 4; M32(esp) = 0x539B36u; SPILL(); f_539CE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x539B5Au; SPILL(); f_5888A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    esp -= 4; M32(esp) = 0x539B6Bu; SPILL(); f_539CE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x62u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_539BC1;
    goto L_539B90;
L_539B90:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539B99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539BA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539BAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539BB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_539BE9;
    goto L_539BBF;
L_539BBF:
    goto L_539BCA;
L_539BC1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539BCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_539BCA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539BD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539BE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539BE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_539BE9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x539BF1u; SPILL(); f_5394A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_539C3A;
    goto L_539C02;
L_539C02:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edi = (uint32_t)((uint32_t)0x79E362FFu);
    if (!f.zf) { ecx = (uint32_t)(edi); }
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_539C1B;
    goto L_539C18;
L_539C18:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
L_539C1B:
    (void)sub32(esi, (uint32_t)0xFFFF00FFu, &f);
    if (!f.zf) goto L_539C2D;
    goto L_539C23;
L_539C23:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539C2D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (uint32_t)((uint32_t)0x777777FFu);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
L_539C3A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539C50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xEu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539C6Au; SPILL(); f_531140(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS16((uint32_t)(esi + 0x62u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x8u)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xCDu)));
    TS16((uint32_t)(eax + 0x62u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x539C97u; SPILL(); f_534A90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_539CDA;
    goto L_539CA5;
L_539CA5:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edi = (uint32_t)((uint32_t)0x79E362FFu);
    if (!f.zf) { ecx = (uint32_t)(edi); }
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_539CBE;
    goto L_539CBB;
L_539CBB:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
L_539CBE:
    (void)sub32(esi, (uint32_t)0xFFFF00FFu, &f);
    if (!f.zf) goto L_539CCD;
    goto L_539CC6;
L_539CC6:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539CCD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (uint32_t)((uint32_t)0x777777FFu);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
L_539CDA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x539CFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_539D11;
    goto L_539D0A;
L_539D0A:
    ebx = (uint32_t)((uint32_t)0x2u);
    goto L_539D1B;
L_539D11:
    eax = (uint32_t)((uint32_t)0x8u);
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(eax); }
L_539D1B:
    esi = (uint32_t)((uint32_t)0x1u);
L_539D20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x5D0124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539D2Fu; SPILL(); f_482A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_539DAD;
    goto L_539D38;
L_539D38:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539D43u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539D52u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_539D61;
    goto L_539D5A;
L_539D5A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(ecx);
    goto L_539D73;
L_539D61:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x539D70u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_539D73:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_539DAD;
    goto L_539D78;
L_539D78:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_539DAD;
    goto L_539D81;
L_539D81:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_539D96;
    goto L_539D8A;
L_539D8A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_539D81;
    goto L_539D94;
L_539D94:
    goto L_539DAD;
L_539D96:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    edx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(((uint16_t)ebx));
    if (f.cf) { eax = (uint32_t)(edx); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539DADu; SPILL(); f_51A300(c); RELOAD();
L_539DAD:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if (f.cf) goto L_539D20;
    goto L_539DB7;
L_539DB7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x539DC4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539DE0u; SPILL(); f_551560(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_539E09;
    goto L_539DE4;
L_539DE4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_539DFE;
    goto L_539DEF;
L_539DEF:
    eax = (uint32_t)((uint32_t)0xAu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539DFE:
    eax = (uint32_t)(dec32(eax, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539E09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x539E11u; SPILL(); f_551710(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_539E2D;
    goto L_539E15;
L_539E15:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0xAu, &f);
    if ((f.cf || f.zf)) goto L_539E26;
    goto L_539E21;
L_539E21:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_539E26:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_539E2D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539E61u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_539E80;
    goto L_539E65;
L_539E65:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    (void)sub16(TL16((uint32_t)(eax + 0x62u)), (uint16_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(eax + 0x8u), (uint8_t)(((uint8_t)ecx)));
L_539E80:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_539E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_539E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A13B8u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(TL16((uint32_t)(ebx + 0x3Cu)), (uint16_t)0x11u, &f);
    if (!f.zf) goto L_53A2BD;
    goto L_539EC6;
L_539EC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x144u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x184u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x539EE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x539EEFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x62u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_53A0E2;
    goto L_539F02;
L_539F02:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E16F8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_53A02C;
    goto L_539F1B;
L_539F1B:
    { uint32_t v_ = 0x7E16F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x539F25u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E16F8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_53A02C;
    goto L_539F35;
L_539F35:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(0x7E1518u), (uint32_t)((uint32_t)0x5D0118u));
    TS32((uint32_t)(0x7E151Cu), (uint32_t)((uint32_t)0x1C8u));
    TS32((uint32_t)(0x7E1520u), (uint32_t)((uint32_t)0x5D0220u));
    TS32((uint32_t)(0x7E1524u), (uint32_t)((uint32_t)0x1C9u));
    TS32((uint32_t)(0x7E1528u), (uint32_t)((uint32_t)0x5D0214u));
    TS32((uint32_t)(0x7E152Cu), (uint32_t)((uint32_t)0x1101CAu));
    TS32((uint32_t)(0x7E1530u), (uint32_t)((uint32_t)0x5D0238u));
    TS32((uint32_t)(0x7E1534u), (uint32_t)((uint32_t)0x1CBu));
    TS32((uint32_t)(0x7E1538u), (uint32_t)((uint32_t)0x5D022Cu));
    TS32((uint32_t)(0x7E153Cu), (uint32_t)((uint32_t)0x1101CAu));
    TS32((uint32_t)(0x7E1540u), (uint32_t)((uint32_t)0x5D01F8u));
    TS32((uint32_t)(0x7E1544u), (uint32_t)((uint32_t)0x99u));
    TS32((uint32_t)(0x7E1548u), (uint32_t)((uint32_t)0x5D01F0u));
    TS32((uint32_t)(0x7E154Cu), (uint32_t)((uint32_t)0x1CCu));
    TS32((uint32_t)(0x7E1550u), (uint32_t)((uint32_t)0x5D020Cu));
    TS32((uint32_t)(0x7E1554u), (uint32_t)((uint32_t)0x1CDu));
    TS32((uint32_t)(0x7E1558u), (uint32_t)((uint32_t)0x5D0204u));
    TS32((uint32_t)(0x7E155Cu), (uint32_t)((uint32_t)0x1001CEu));
    TS32((uint32_t)(0x7E1560u), (uint32_t)((uint32_t)0x5D024Cu));
    TS32((uint32_t)(0x7E1564u), (uint32_t)((uint32_t)0x1C6u));
    TS32((uint32_t)(0x7E1568u), (uint32_t)((uint32_t)0x5D0244u));
    TS32((uint32_t)(0x7E156Cu), (uint32_t)((uint32_t)0x100310u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E16F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A029u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53A02C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x53A039u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0x7E1518u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xBu);
L_53A048:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53A0C3;
    goto L_53A04E;
L_53A04E:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53A0C3;
    goto L_53A053;
L_53A053:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53A05Bu; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A067u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53A076;
    goto L_53A06F;
L_53A06F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    goto L_53A085;
L_53A076:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53A082u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53A085:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_53A0C3;
    goto L_53A08A;
L_53A08A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53A0C3;
    goto L_53A093;
L_53A093:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_53A0A8;
    goto L_53A09C;
L_53A09C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_53A093;
    goto L_53A0A6;
L_53A0A6:
    goto L_53A0C3;
L_53A0A8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53A0B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A0C3u; SPILL(); f_482D70(c); RELOAD();
L_53A0C3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_53A048;
    goto L_53A0D0;
L_53A0D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A0E2:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_53A2BD;
    goto L_53A0EB;
L_53A0EB:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1618u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_53A215;
    goto L_53A104;
L_53A104:
    { uint32_t v_ = 0x7E1618u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A10Eu; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1618u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_53A215;
    goto L_53A11E;
L_53A11E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x7E1698u), (uint32_t)((uint32_t)0x5D0118u));
    TS32((uint32_t)(0x7E169Cu), (uint32_t)((uint32_t)0x1C8u));
    TS32((uint32_t)(0x7E16A0u), (uint32_t)((uint32_t)0x5D0220u));
    TS32((uint32_t)(0x7E16A4u), (uint32_t)((uint32_t)0x1D0u));
    TS32((uint32_t)(0x7E16A8u), (uint32_t)((uint32_t)0x5D0214u));
    TS32((uint32_t)(0x7E16ACu), (uint32_t)((uint32_t)0x1D0u));
    TS32((uint32_t)(0x7E16B0u), (uint32_t)((uint32_t)0x5D0238u));
    TS32((uint32_t)(0x7E16B4u), (uint32_t)((uint32_t)0x1CBu));
    TS32((uint32_t)(0x7E16B8u), (uint32_t)((uint32_t)0x5D022Cu));
    TS32((uint32_t)(0x7E16BCu), (uint32_t)((uint32_t)0x1D0u));
    TS32((uint32_t)(0x7E16C0u), (uint32_t)((uint32_t)0x5D01F8u));
    TS32((uint32_t)(0x7E16C4u), (uint32_t)((uint32_t)0x1D0u));
    TS32((uint32_t)(0x7E16C8u), (uint32_t)((uint32_t)0x5D01F0u));
    TS32((uint32_t)(0x7E16CCu), (uint32_t)((uint32_t)0x1C8u));
    TS32((uint32_t)(0x7E16D0u), (uint32_t)((uint32_t)0x5D020Cu));
    TS32((uint32_t)(0x7E16D4u), (uint32_t)((uint32_t)0x1C8u));
    TS32((uint32_t)(0x7E16D8u), (uint32_t)((uint32_t)0x5D0204u));
    TS32((uint32_t)(0x7E16DCu), (uint32_t)((uint32_t)0x1C8u));
    TS32((uint32_t)(0x7E16E0u), (uint32_t)((uint32_t)0x5D024Cu));
    TS32((uint32_t)(0x7E16E4u), (uint32_t)((uint32_t)0x1C8u));
    TS32((uint32_t)(0x7E16E8u), (uint32_t)((uint32_t)0x5D0244u));
    TS32((uint32_t)(0x7E16ECu), (uint32_t)((uint32_t)0x100310u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E1618u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A212u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53A215:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x53A222u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0x7E1698u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xBu);
L_53A231:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53A2B0;
    goto L_53A237;
L_53A237:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53A2B0;
    goto L_53A23C;
L_53A23C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53A244u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A250u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_53A25F;
    goto L_53A258;
L_53A258:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    goto L_53A26E;
L_53A25F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53A26Bu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_53A26E:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_53A2B0;
    goto L_53A273;
L_53A273:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53A2B0;
    goto L_53A27C;
L_53A27C:
L_53A280:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_53A295;
    goto L_53A289;
L_53A289:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_53A280;
    goto L_53A293;
L_53A293:
    goto L_53A2B0;
L_53A295:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x53A2A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x6u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A2B0u; SPILL(); f_482D70(c); RELOAD();
L_53A2B0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_53A231;
    goto L_53A2BD;
L_53A2BD:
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

void f_53A2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53A2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A2F3u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53A363;
    goto L_53A2F7;
L_53A2F7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0xEu)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x53A30Fu; SPILL(); f_531140(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53A331;
    goto L_53A319;
L_53A319:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0x62u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A32Cu; SPILL(); f_50BAB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A331:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0x62u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A347u; SPILL(); f_50BAB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    esp -= 4; M32(esp) = 0x53A363u; SPILL(); f_50B9D0(c); RELOAD();
L_53A363:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53A370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53A370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A140Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_53A3AB;
    goto L_53A3A6;
L_53A3A6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_53A3B2;
L_53A3AB:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_53A3B2;
    goto L_53A3B0;
L_53A3B0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_53A3B2:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_53A3C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS8((uint32_t)(edx + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_53A3C0;
    goto L_53A3CD;
L_53A3CD:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp -= 4; M32(esp) = 0x53A3D8u; SPILL(); f_4DECA0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(0x760EE0u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_53A3F4;
    goto L_53A3E4;
L_53A3E4:
    esp -= 4; M32(esp) = 0x53A3E9u; SPILL(); f_4DEB40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp -= 4; M32(esp) = 0x53A3F4u; SPILL(); f_4DE1B0(c); RELOAD();
L_53A3F4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    ecx = (uint32_t)(dec32(ecx, &f));
L_53A400:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_53A400;
    goto L_53A40A;
L_53A40A:
    eax = (uint32_t)(TL32((uint32_t)(0x5D0254u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(0x5D0258u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    esp -= 4; M32(esp) = 0x53A42Du; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A447u; SPILL(); f_4C8DC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53A465;
    goto L_53A457;
L_53A457:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A462u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53A465:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A473u; SPILL(); f_4C8C10(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    esi = (uint32_t)((uint32_t)(eax + 0x14u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53A52D;
    goto L_53A48C;
L_53A48C:
    c->xmm[1].u[0] = M32((uint32_t)(0x633DC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)0x7B399Cu);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_53A4A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x14u)))));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53A4D2;
    goto L_53A4C9;
L_53A4C9:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0x0u));
    goto L_53A4ED;
L_53A4D2:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)0x7B3998u);
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
L_53A4ED:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53A503;
    goto L_53A4FA;
L_53A4FA:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_53A51E;
L_53A503:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)0x7B3998u);
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(eax));
L_53A51E:
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(edi));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_53A4A0;
    goto L_53A52D;
L_53A52D:
    ecx = (uint32_t)((uint32_t)0x258u);
    edi = (uint32_t)((uint32_t)0x7B3038u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A547u; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x38B0u, &f));
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53A556u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_53A569;
    goto L_53A55C;
L_53A55C:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_53A569;
    goto L_53A562;
L_53A562:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53A569u; SPILL(); f_4C9640(c); RELOAD();
L_53A569:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53A570u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A57Eu; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53A5A7;
    goto L_53A584;
L_53A584:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_53A598;
    goto L_53A58A;
L_53A58A:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    esp -= 4; M32(esp) = 0x53A598u; SPILL(); f_4DFF70(c); RELOAD();
L_53A598:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x53A5A7u; SPILL(); f_4C9400(c); RELOAD();
L_53A5A7:
    esp -= 4; M32(esp) = 0x53A5ACu; SPILL(); f_4DEB40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x53A5C4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53A5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53A5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A1460u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x53A609u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_53A616;
    goto L_53A611;
L_53A611:
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    goto L_53A61E;
L_53A616:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_53A61E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53A627u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53A636u; SPILL(); f_53A370(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53A64E;
    goto L_53A643;
L_53A643:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53A64Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53A64E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x53A664u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53A670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53A670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x7912F8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[0].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(0x79130Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[3].f[0];
    c->xmm[6] = c->xmm[7];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[7].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(0x7912FCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(0x791300u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_53A780;
    goto L_53A6FF;
L_53A6FF:
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFECu));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A780;
    goto L_53A71F;
L_53A71F:
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A780;
    goto L_53A72C;
L_53A72C:
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_53A780;
    goto L_53A73A;
L_53A73A:
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ecx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[6].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A780;
    goto L_53A758;
L_53A758:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A780;
    goto L_53A75D;
L_53A75D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    c->xmm[0] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[7].f[0];
    TS32((uint32_t)(0x791308u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(0x791304u), (uint32_t)(eax));
    M32((uint32_t)(0x7912F4u)) = c->xmm[5].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A780:
    c->xmm[0] = c->xmm[1];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53A790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53A790:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[6];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_53A7B1;
    goto L_53A7A0;
L_53A7A0:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ecx, &f);
    if (!f.zf) goto L_53A7B1;
    goto L_53A7A5;
L_53A7A5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53A7ACu; SPILL(); f_53A670(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A7B1:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x7912FCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x79130Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(0x7E17C4u)) = c->xmm[4].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(0x7E17B4u)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(0x7E17ACu)) = c->xmm[1].u[0];
    M32((uint32_t)(0x7E17B0u)) = c->xmm[2].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(0x7E17B8u)) = c->xmm[4].u[0];
    M32((uint32_t)(0x7E17C0u)) = c->xmm[3].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x791300u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x7912F8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(0x7E17A8u)) = c->xmm[1].u[0];
    M32((uint32_t)(0x7E17C8u)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(0x7E17A4u)) = c->xmm[7].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(0x7E17BCu)) = c->xmm[1].u[0];
    if (f.cf) goto L_53A86E;
    goto L_53A869;
L_53A869:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_53A87B;
    goto L_53A86E;
L_53A86E:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A88B;
    goto L_53A873;
L_53A873:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A88B;
    goto L_53A878;
L_53A878:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_53A87B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_53A90E;
    goto L_53A883;
L_53A883:
    c->xmm[5] = c->xmm[6];
    c->xmm[0] = c->xmm[5];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A88B:
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A8CA;
    goto L_53A890;
L_53A890:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A8CA;
    goto L_53A895;
L_53A895:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53A8AE;
    goto L_53A899;
L_53A899:
    esp -= 4; M32(esp) = 0x53A89Eu; SPILL(); f_53A790(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A8AE;
L_53A8AE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53A8B5u; SPILL(); f_53A670(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A8C5;
L_53A8C5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    goto L_53A90A;
L_53A8CA:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A916;
    goto L_53A8CF;
L_53A8CF:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A916;
    goto L_53A8D4;
L_53A8D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53A8F0;
    goto L_53A8DB;
L_53A8DB:
    esp -= 4; M32(esp) = 0x53A8E0u; SPILL(); f_53A790(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A8F0;
L_53A8F0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53A8F7u; SPILL(); f_53A670(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A907;
L_53A907:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
L_53A90A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53A916;
    goto L_53A90E;
L_53A90E:
    esp -= 4; M32(esp) = 0x53A913u; SPILL(); f_53A790(c); RELOAD();
    c->xmm[5] = c->xmm[0];
L_53A916:
    c->xmm[0] = c->xmm[5];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53A920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_53A920;
L_53A790:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[6];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_53A7B1;
    goto L_53A7A0;
L_53A7A0:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ecx, &f);
    if (!f.zf) goto L_53A7B1;
    goto L_53A7A5;
L_53A7A5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53A7ACu; SPILL(); f_53A670(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A7B1:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x7912FCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x79130Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(0x7E17C4u)) = c->xmm[4].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(0x7E17B4u)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(0x7E17ACu)) = c->xmm[1].u[0];
    M32((uint32_t)(0x7E17B0u)) = c->xmm[2].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(0x7E17B8u)) = c->xmm[4].u[0];
    M32((uint32_t)(0x7E17C0u)) = c->xmm[3].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x791300u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x7912F8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(0x7E17A8u)) = c->xmm[1].u[0];
    M32((uint32_t)(0x7E17C8u)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(0x7E17A4u)) = c->xmm[7].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(0x7E17BCu)) = c->xmm[1].u[0];
    if (f.cf) goto L_53A86E;
    goto L_53A869;
L_53A869:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_53A87B;
    goto L_53A86E;
L_53A86E:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A88B;
    goto L_53A873;
L_53A873:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A88B;
    goto L_53A878;
L_53A878:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_53A87B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_53A90E;
    goto L_53A883;
L_53A883:
    c->xmm[5] = c->xmm[6];
    c->xmm[0] = c->xmm[5];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A88B:
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A8CA;
    goto L_53A890;
L_53A890:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A8CA;
    goto L_53A895;
L_53A895:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53A8AE;
    goto L_53A899;
L_53A899:
    esp -= 4; M32(esp) = 0x53A89Eu; SPILL(); f_53A790(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A8AE;
L_53A8AE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53A8B5u; SPILL(); f_53A670(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A8C5;
L_53A8C5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    goto L_53A90A;
L_53A8CA:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A916;
    goto L_53A8CF;
L_53A8CF:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_53A916;
    goto L_53A8D4;
L_53A8D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53A8F0;
    goto L_53A8DB;
L_53A8DB:
    esp -= 4; M32(esp) = 0x53A8E0u; SPILL(); f_53A790(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A8F0;
L_53A8F0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53A8F7u; SPILL(); f_53A670(c); RELOAD();
    c->xmm[5] = c->xmm[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_53A916;
    goto L_53A907;
L_53A907:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
L_53A90A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53A916;
    goto L_53A90E;
L_53A90E:
    esp -= 4; M32(esp) = 0x53A913u; SPILL(); f_53A790(c); RELOAD();
    c->xmm[5] = c->xmm[0];
L_53A916:
    c->xmm[0] = c->xmm[5];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53A920:
    M32((uint32_t)(0x7912FCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x7B3998u);
    M32((uint32_t)(0x79130Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(0x791300u)) = c->xmm[2].u[0];
    M32((uint32_t)(0x7912F8u)) = c->xmm[3].u[0];
    TS32((uint32_t)(0x791308u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x791304u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x7912F4u), (uint32_t)((uint32_t)0x0u));
    goto L_53A790;
}

void f_53A970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53A970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53A9FD;
    goto L_53A985;
L_53A985:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53A9FD;
    goto L_53A991;
L_53A991:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53A9FD;
    goto L_53A99D;
L_53A99D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53A9FD;
    goto L_53A9A9;
L_53A9A9:
    esp -= 4; M32(esp) = 0x53A9AEu; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x53A9BBu; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x53A9C8u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x53A9D4u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x53A9E8u; SPILL(); f_53A920(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
L_53A9FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53AA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53AA10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
L_53AA20:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    c->xmm[1].u[0] = M32((uint32_t)(eax*4 + 0x7B3038u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53AA40;
    goto L_53AA31;
L_53AA31:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    edx = (uint32_t)((uint32_t)0xC8u);
    if (!f.sf) { esi = (uint32_t)(ecx); }
L_53AA40:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0xC8u, &f);
    if ((f.sf != f.of)) goto L_53AA20;
    goto L_53AA49;
L_53AA49:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53AA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53AA50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x80000000u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_53ABC7;
    goto L_53AA86;
L_53AA86:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53ABC7;
    goto L_53AA96;
L_53AA96:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_53AABD;
    goto L_53AAA0;
L_53AAA0:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53ABC7;
    goto L_53AAAB;
L_53AAAB:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_53AABD;
    goto L_53AAB2;
L_53AAB2:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_53ABC7;
    goto L_53AABD;
L_53AABD:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53ABC7;
    goto L_53AAC7;
L_53AAC7:
    esp -= 4; M32(esp) = 0x53AACCu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53AAF4;
    goto L_53AADC;
L_53AADC:
    ecx = (uint32_t)((uint32_t)0x12Cu);
L_53AAE1:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_53AAF6;
    goto L_53AAEA;
L_53AAEA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_53AAE1;
    goto L_53AAF4;
L_53AAF4:
    eax = (uint32_t)(logic32(0, &f));
L_53AAF6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)((uint32_t)0x11Du);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53AB18;
    goto L_53AB05;
L_53AB05:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_53AB1A;
    goto L_53AB0E;
L_53AB0E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_53AB05;
    goto L_53AB18;
L_53AB18:
    eax = (uint32_t)(logic32(0, &f));
L_53AB1A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53AB37;
    goto L_53AB24;
L_53AB24:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_53AB39;
    goto L_53AB2D;
L_53AB2D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_53AB24;
    goto L_53AB37;
L_53AB37:
    esi = (uint32_t)(logic32(0, &f));
L_53AB39:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x53AB49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53AB5E;
    goto L_53AB54;
L_53AB54:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x53AB5Cu; SPILL(); f_515E50(c); RELOAD();
    ebx = (uint32_t)(eax);
L_53AB5E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53ABC7;
    goto L_53AB68;
L_53AB68:
    eax = (uint32_t)((uint32_t)0x130u);
L_53AB70:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_53AB8A;
    goto L_53AB79;
L_53AB79:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_53AB70;
    goto L_53AB83;
L_53AB83:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53AB8A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_53ABC7;
    goto L_53AB8E;
L_53AB8E:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)0x7D0u);
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(edi);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    edx = (uint32_t)(sub32(edx, eax, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x3E8u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53ABBFu; SPILL(); f_51D070(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53ABC7u; SPILL(); f_519CC0(c); RELOAD();
L_53ABC7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53ABD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53ABD0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53AEAC;
    goto L_53ABFD;
L_53ABFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_53AC0B;
    goto L_53AC07;
L_53AC07:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_53AC26;
L_53AC0B:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53AC24;
    goto L_53AC12;
L_53AC12:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_53AC20;
    goto L_53AC19;
L_53AC19:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_53AC24;
    goto L_53AC20;
L_53AC20:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_53AC26;
L_53AC24:
    esi = (uint32_t)(logic32(0, &f));
L_53AC26:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFE4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x137u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x53AC4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53AEAC;
    goto L_53AC5D;
L_53AC5D:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_53AC76;
    goto L_53AC64;
L_53AC64:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_53AC76;
    goto L_53AC6B;
L_53AC6B:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_53AC76;
    goto L_53AC72;
L_53AC72:
    edi = (uint32_t)(logic32(0, &f));
    goto L_53AC79;
L_53AC76:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_53AC79:
    (void)sub8(TL8((uint32_t)(esi + 0x4Cu)), (uint8_t)0x0u, &f);
    c->xmm[4].u[0] = M32((uint32_t)(0x6339C8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x633C30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    if (!f.zf) goto L_53ACB5;
    goto L_53AC8F;
L_53AC8F:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x53ACAFu; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    goto L_53ACBA;
L_53ACB5:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_53ACBA:
    c->xmm[6].u[0] = M32((uint32_t)(0x5C7140u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[3].u[0];
    if ((f.cf || f.zf)) goto L_53ACD2;
    goto L_53ACCF;
L_53ACCF:
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_53ACD2:
    (void)sub8(TL8((uint32_t)(esi + 0x4Du)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_53AD03;
    goto L_53ACDD;
L_53ACDD:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x53ACFDu; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    goto L_53AD08;
L_53AD03:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_53AD08:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53AD10;
    goto L_53AD0D;
L_53AD0D:
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_53AD10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x53AD27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53AD3D;
    goto L_53AD30;
L_53AD30:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x53AD38u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[3] = c->xmm[0];
    goto L_53AD42;
L_53AD3D:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_53AD42:
    (void)sub8(TL8((uint32_t)(esi + 0x4Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53AD76;
    goto L_53AD48;
L_53AD48:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339C8u));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x53AD6Cu; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_53AD7B;
L_53AD76:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_53AD7B:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_53AD8F;
    goto L_53AD84;
L_53AD84:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    goto L_53AD97;
L_53AD8F:
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x44u));
L_53AD97:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x53ADA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53ADBF;
    goto L_53ADB2;
L_53ADB2:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x53ADBAu; SPILL(); f_5159D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
L_53ADBF:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(edi);
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x53ADD5u; SPILL(); f_482C70(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    ecx = (uint32_t)(edi);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x53ADF6u; SPILL(); f_482CF0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x53AE1Eu; SPILL(); f_51DD60(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53AE2Cu; SPILL(); f_51DD60(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x135u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53AE3Du; SPILL(); f_51DD60(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x136u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53AE4Eu; SPILL(); f_51DD60(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x131u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53AE64u; SPILL(); f_51DD60(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(edi);
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x132u; esp -= 4; M32(esp) = v_; }
    c->xmm[2] = c->xmm[0];
    esp -= 4; M32(esp) = 0x53AE7Du; SPILL(); f_51DD60(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x134u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53AE93u; SPILL(); f_51DD60(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(edi);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x133u; esp -= 4; M32(esp) = v_; }
    c->xmm[2] = c->xmm[0];
    esp -= 4; M32(esp) = 0x53AEACu; SPILL(); f_51DD60(c); RELOAD();
L_53AEAC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53AEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53AEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_53AEF5;
    goto L_53AED8;
L_53AED8:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_53B01C;
    goto L_53AEE3;
L_53AEE3:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_53AEF5;
    goto L_53AEEA;
L_53AEEA:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_53B01C;
    goto L_53AEF5;
L_53AEF5:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53B01C;
    goto L_53AEFF;
L_53AEFF:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_53B01C;
    goto L_53AF0C;
L_53AF0C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x53AF14u; SPILL(); f_515E50(c); RELOAD();
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x53AF1Fu; SPILL(); f_4A7350(c); RELOAD();
    ecx = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_53AF2F;
    goto L_53AF25;
L_53AF25:
    esp -= 4; M32(esp) = 0x53AF2Au; SPILL(); f_4A70D0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    goto L_53AF4A;
L_53AF2F:
    esp -= 4; M32(esp) = 0x53AF34u; SPILL(); f_4A6730(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53AF45;
    goto L_53AF38;
L_53AF38:
    edi = (uint32_t)((uint32_t)0x7u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint16_t)edi));
    goto L_53AF52;
L_53AF45:
    edi = (uint32_t)((uint32_t)0x8u);
L_53AF4A:
    eax = (uint32_t)(((uint16_t)edi));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_53AF6F;
    goto L_53AF52;
L_53AF52:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_53AF60;
    goto L_53AF5E;
L_53AF5E:
    eax = (uint32_t)(ecx);
L_53AF60:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53AF6Fu; SPILL(); f_51A300(c); RELOAD();
L_53AF6F:
    (void)sub16(((uint16_t)edi), (uint16_t)0x7u, &f);
    if (!f.zf) goto L_53B01C;
    goto L_53AF79;
L_53AF79:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x53AFA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53AFDD;
    goto L_53AFAA;
L_53AFAA:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x53AFB2u; SPILL(); f_515AA0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53AFDD;
    goto L_53AFB8;
L_53AFB8:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x12u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_53AFDD;
    goto L_53AFC3;
L_53AFC3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53AFCDu; SPILL(); f_4A67A0(c); RELOAD();
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53AFD6u; SPILL(); f_482D70(c); RELOAD();
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0xCAu)));
L_53AFDD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x53AFEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_53B01C;
    goto L_53AFF3;
L_53AFF3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x53AFFBu; SPILL(); f_515AA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53B01C;
    goto L_53AFFF;
L_53AFFF:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x440u), &f);
    if (f.zf) goto L_53B01C;
    goto L_53B008;
L_53B008:
    ecx = (uint32_t)((uint32_t)0x2u);
    (void)sub32(ecx, ebx, &f);
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53B01Cu; SPILL(); f_51B160(c); RELOAD();
L_53B01C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_53B030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53B030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x3Eu, &f);
    if ((!f.cf && !f.zf)) goto L_53B1FB;
    goto L_53B049;
L_53B049:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x53B23Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x53B204u)); goto L_dispatch; }
L_53B057:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(0x791304u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B076:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(0x791308u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B095:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x7912F4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B0B9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53B0C4u; SPILL(); f_53A970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B0CE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53B0D7u; SPILL(); f_53A5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B0E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x53B0EBu; SPILL(); f_5159D0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    esp -= 4; M32(esp) = 0x53B100u; SPILL(); f_53AA10(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B10A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x53B114u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x7B3040u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x10u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B138:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x53B142u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x7B3038u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x10u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B166:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x53B170u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x7B303Cu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x10u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B194:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x53B19Eu; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    c->xmm[0].u[0] = M32((uint32_t)(eax*4 + 0x7B3040u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633ABCu));
    M32((uint32_t)(eax*4 + 0x7B3040u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B1C2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53B1CBu; SPILL(); f_53AA50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B1D5:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53B1DEu; SPILL(); f_53ABD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B1E8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53B1F1u; SPILL(); f_53AEC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_53B1FB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x53B030u: goto L_53B030; case 0x53B049u: goto L_53B049; case 0x53B057u: goto L_53B057; case 0x53B076u: goto L_53B076; case 0x53B095u: goto L_53B095; case 0x53B0B9u: goto L_53B0B9; case 0x53B0CEu: goto L_53B0CE; case 0x53B0E1u: goto L_53B0E1; case 0x53B10Au: goto L_53B10A; case 0x53B138u: goto L_53B138; case 0x53B166u: goto L_53B166; case 0x53B194u: goto L_53B194; case 0x53B1C2u: goto L_53B1C2; case 0x53B1D5u: goto L_53B1D5; case 0x53B1E8u: goto L_53B1E8; case 0x53B1FBu: goto L_53B1FB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_53B204(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53B204:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    TS8((uint32_t)(esi + 0xFFFFFFB0u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFFB0u)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0xB90053B0u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xB90053B0u)), ((uint8_t)edx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)ecx), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)(eax >> 8)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(ebx >> 8)), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    TS8((uint32_t)(esi + 0xFFFFFFB1u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFFB1u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + esi*4 + 0xB1C20053u), (uint8_t)(add8(TL8((uint32_t)(ecx + esi*4 + 0xB1C20053u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)edx), &f)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(ecx >> 8)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(ebx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCCu), &f));
    SPILL(); rt_int3(c, 0x53B27Cu);
    { SPILL(); rt_call(c, 0x53B27Du); return; }
}

void f_53B23C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53B23C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D0Du), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(ebx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCCu), &f));
    SPILL(); rt_int3(c, 0x53B27Cu);
    { SPILL(); rt_call(c, 0x53B27Du); return; }
}

void f_53B8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53B8E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x5Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_53B8FA;
    goto L_53B8F5;
L_53B8F5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_53B905;
L_53B8FA:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_53B903;
    goto L_53B8FF;
L_53B8FF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_53B905;
L_53B903:
    eax = (uint32_t)(ebx);
L_53B905:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_53B932;
    goto L_53B90C;
L_53B90C:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53B91E;
    goto L_53B912;
L_53B912:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53B91E;
    goto L_53B917;
L_53B917:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53B917;
    goto L_53B91E;
L_53B91E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53B926u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53B92Fu; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_53B932:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x304u)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x2FCu));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_53B948;
    goto L_53B943;
L_53B943:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_53B953;
L_53B948:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_53B951;
    goto L_53B94D;
L_53B94D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_53B953;
L_53B951:
    eax = (uint32_t)(ebx);
L_53B953:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_53B980;
    goto L_53B95A;
L_53B95A:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_53B96C;
    goto L_53B960;
L_53B960:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_53B96C;
    goto L_53B965;
L_53B965:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53B965;
    goto L_53B96C;
L_53B96C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53B974u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x53B97Du; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_53B980:
    (void)sub32(TL32((uint32_t)(ecx + 0x354u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_53B996;
    goto L_53B98C;
L_53B98C:
    TS32((uint32_t)(ecx + 0x354u), (uint32_t)((uint32_t)0x1u));
L_53B996:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_53B9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_53B9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A1A2Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_53B9FD;
    goto L_53B9E4;
L_53B9E4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53B9EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53B9F3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53B9FAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53B9FD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53BA08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BA0Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BA16u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53BA24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53BA44;
    goto L_53BA35;
L_53BA35:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BA42u; SPILL(); f_554780(c); RELOAD();
    goto L_53BA46;
L_53BA44:
    eax = (uint32_t)(logic32(0, &f));
L_53BA46:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53BA5Bu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C74u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_53BAB2;
    goto L_53BA99;
L_53BA99:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53BAA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53BAA8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BAAFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53BAB2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53BABDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BAC7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BACEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53BADBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53BB31;
    goto L_53BAE9;
L_53BAE9:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53BAF6u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x42DC0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BB2Du; SPILL(); f_555BA0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_53BB33;
L_53BB31:
    esi = (uint32_t)(logic32(0, &f));
L_53BB33:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_53BB5D;
    goto L_53BB3F;
L_53BB3F:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53BB5D;
    goto L_53BB52;
L_53BB52:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BB5Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53BB5D:
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53BB6Eu; SPILL(); f_53B8E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x53BB75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BB98;
    goto L_53BB80;
L_53BB80:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BB92u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BB98:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BBBB;
    goto L_53BBA3;
L_53BBA3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BBB5u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BBBB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53BBC9u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53BBEF;
    goto L_53BBD2;
L_53BBD2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53BBDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53BBE5u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BBECu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53BBEF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53BBFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BC04u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BC0Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53BC18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53BC6C;
    goto L_53BC26;
L_53BC26:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53BC33u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x430C0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BC68u; SPILL(); f_555BA0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_53BC6E;
L_53BC6C:
    esi = (uint32_t)(logic32(0, &f));
L_53BC6E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_53BC98;
    goto L_53BC7A;
L_53BC7A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53BC98;
    goto L_53BC8D;
L_53BC8D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BC95u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53BC98:
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53BCA9u; SPILL(); f_53B8E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BCCC;
    goto L_53BCB4;
L_53BCB4:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BCC6u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BCCC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BCEF;
    goto L_53BCD7;
L_53BCD7:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BCE9u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BCEF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53BCFDu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53BD23;
    goto L_53BD06;
L_53BD06:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53BD11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53BD19u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BD20u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53BD23:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53BD2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BD38u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BD3Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53BD4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53BDA0;
    goto L_53BD5A;
L_53BD5A:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53BD67u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x432A0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BD9Cu; SPILL(); f_555BA0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_53BDA2;
L_53BDA0:
    esi = (uint32_t)(logic32(0, &f));
L_53BDA2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_53BDCC;
    goto L_53BDAE;
L_53BDAE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53BDCC;
    goto L_53BDC1;
L_53BDC1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BDC9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53BDCC:
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53BDDDu; SPILL(); f_53B8E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BE00;
    goto L_53BDE8;
L_53BDE8:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BDFAu; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BE00:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BE23;
    goto L_53BE0B;
L_53BE0B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BE1Du; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BE23:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53BE31u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53BE57;
    goto L_53BE3A;
L_53BE3A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53BE45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53BE4Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BE54u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53BE57:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53BE62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BE6Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BE73u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53BE80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x13u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53BED4;
    goto L_53BE8E;
L_53BE8E:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53BE9Bu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8u), &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43480000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7EAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BED0u; SPILL(); f_555BA0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_53BED6;
L_53BED4:
    esi = (uint32_t)(logic32(0, &f));
L_53BED6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_53BF00;
    goto L_53BEE2;
L_53BEE2:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFF7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53BF00;
    goto L_53BEF5;
L_53BEF5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BEFDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53BF00:
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53BF11u; SPILL(); f_53B8E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BF34;
    goto L_53BF1C;
L_53BF1C:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BF2Eu; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BF34:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53BF57;
    goto L_53BF3F;
L_53BF3F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53BF51u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53BF57:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53BF65u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_53BF8D;
    goto L_53BF74;
L_53BF74:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53BF7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53BF83u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BF8Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53BF8D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53BF98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53BFA2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53BFA9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53BFB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x19u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C010;
    goto L_53BFC8;
L_53BFC8:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53BFD5u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Bu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43660000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7EBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C00Bu; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C017;
L_53C010:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C017:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_53C041;
    goto L_53C023;
L_53C023:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFEFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C041;
    goto L_53C036;
L_53C036:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C03Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C041:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C053u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C063u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53C085;
    goto L_53C06C;
L_53C06C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C07Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C082u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C085:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C090u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C09Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C0A1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C0AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Fu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C108;
    goto L_53C0C0;
L_53C0C0:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C0CDu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x21u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43820000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C103u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C10F;
L_53C108:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C10F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_53C139;
    goto L_53C11B;
L_53C11B:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFDFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C139;
    goto L_53C12E;
L_53C12E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C136u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C139:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C14Bu; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C15Bu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53C17D;
    goto L_53C164;
L_53C164:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C16Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C173u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C17Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C17D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C188u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C192u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C199u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C1A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x25u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C200;
    goto L_53C1B8;
L_53C1B8:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C1C5u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x27u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x40u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43910000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7EDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C1FBu; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C207;
L_53C200:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C207:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_53C231;
    goto L_53C213;
L_53C213:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFBFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C231;
    goto L_53C226;
L_53C226:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C22Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C231:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C243u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C253u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53C275;
    goto L_53C25C;
L_53C25C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C26Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C272u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C275:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C280u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C28Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C291u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C29Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2Bu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C2FB;
    goto L_53C2B0;
L_53C2B0:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C2BDu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Du);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x80u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43A00000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7EEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C2F6u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C302;
L_53C2FB:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C302:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.sf) goto L_53C32E;
    goto L_53C30D;
L_53C30D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFF7Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C32E;
    goto L_53C323;
L_53C323:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C32Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C32E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C340u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C350u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53C372;
    goto L_53C359;
L_53C359:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C360u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C368u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C36Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C372:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C37Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C387u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C38Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C39Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x31u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C3F8;
    goto L_53C3AD;
L_53C3AD:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C3BAu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x33u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43AF0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7EFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C3F3u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C3FF;
L_53C3F8:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C3FF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_53C42F;
    goto L_53C40E;
L_53C40E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFEFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C42F;
    goto L_53C424;
L_53C424:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C42Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C42F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9A8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C441u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C451u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C74u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_53C4A8;
    goto L_53C48F;
L_53C48F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C49Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C4A5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C4A8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C4B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C4BDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C4C4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C4D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x37u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C52E;
    goto L_53C4E3;
L_53C4E3:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C4F0u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x39u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x200u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x42DC0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C529u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C535;
L_53C52E:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C535:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_53C565;
    goto L_53C544;
L_53C544:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFDFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C565;
    goto L_53C55A;
L_53C55A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C562u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C565:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5CD608u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C577u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C587u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53C5A9;
    goto L_53C590;
L_53C590:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C597u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C59Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C5A6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C5A9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C5B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C5BEu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C5C5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C5D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3Du);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C62F;
    goto L_53C5E4;
L_53C5E4:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C5F1u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3Fu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x400u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x430C0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C62Au; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C636;
L_53C62F:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C636:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_53C666;
    goto L_53C645;
L_53C645:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFBFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C666;
    goto L_53C65B;
L_53C65B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C663u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C666:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5CD620u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C678u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C688u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53C6AA;
    goto L_53C691;
L_53C691:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C698u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C6A0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C6A7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C6AA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C6B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C6BFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C6C6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C6D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x43u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53C72A;
    goto L_53C6E1;
L_53C6E1:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C6EEu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x45u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x800u), &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x432A0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C726u; SPILL(); f_555BA0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_53C72C;
L_53C72A:
    esi = (uint32_t)(logic32(0, &f));
L_53C72C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_53C75C;
    goto L_53C73B;
L_53C73B:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFF7FFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C75C;
    goto L_53C751;
L_53C751:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C759u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C75C:
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x53C76Du; SPILL(); f_53B8E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53C790;
    goto L_53C778;
L_53C778:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53C78Au; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53C790:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53C7B3;
    goto L_53C79B;
L_53C79B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE8ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53C7ADu; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53C7B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53C7D6;
    goto L_53C7BE;
L_53C7BE:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53C7D0u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53C7D6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53C7F9;
    goto L_53C7E1;
L_53C7E1:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE8B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53C7F3u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53C7F9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x354u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_53C81C;
    goto L_53C804;
L_53C804:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x5CE898u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x53C816u; SPILL(); f_4261C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x354u)), &f)));
L_53C81C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C82Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_53C852;
    goto L_53C839;
L_53C839:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C840u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C848u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C84Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C852:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C85Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C867u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C86Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C87Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x49u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C8D8;
    goto L_53C88D;
L_53C88D:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C89Au; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4Bu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43480000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C8D3u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C8DF;
L_53C8D8:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C8DF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_53C90F;
    goto L_53C8EE;
L_53C8EE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFEFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53C90F;
    goto L_53C904;
L_53C904:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C90Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53C90F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9ABCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C921u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53C931u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53C953;
    goto L_53C93A;
L_53C93A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53C941u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53C949u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C950u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53C953:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53C95Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C968u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53C96Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53C97Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4Fu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53C9D9;
    goto L_53C98E;
L_53C98E:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53C99Bu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x51u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43660000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53C9D4u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53C9E0;
L_53C9D9:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53C9E0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_53CA10;
    goto L_53C9EF;
L_53C9EF:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFDFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53CA10;
    goto L_53CA05;
L_53CA05:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CA0Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53CA10:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CA22u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53CA32u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53CA54;
    goto L_53CA3B;
L_53CA3B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53CA42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53CA4Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CA51u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53CA54:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53CA5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CA69u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CA70u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53CA7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x55u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53CADA;
    goto L_53CA8F;
L_53CA8F:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53CA9Cu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x57u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43820000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CAD5u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53CAE1;
L_53CADA:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53CAE1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_53CB11;
    goto L_53CAF0;
L_53CAF0:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFBFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53CB11;
    goto L_53CB06;
L_53CB06:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CB0Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53CB11:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CB23u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53CB33u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53CB55;
    goto L_53CB3C;
L_53CB3C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53CB43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53CB4Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CB52u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53CB55:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53CB60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CB6Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CB71u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53CB7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5Bu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53CBDB;
    goto L_53CB90;
L_53CB90:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53CB9Du; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5Du);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43910000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CBD6u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53CBE2;
L_53CBDB:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53CBE2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_53CC12;
    goto L_53CBF1;
L_53CBF1:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53CC12;
    goto L_53CC07;
L_53CC07:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CC0Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53CC12:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5CD594u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CC24u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53CC34u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53CC56;
    goto L_53CC3D;
L_53CC3D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53CC44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53CC4Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CC53u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53CC56:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53CC61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CC6Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CC72u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53CC80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x61u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53CCDC;
    goto L_53CC91;
L_53CC91:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53CC9Eu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x63u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x10000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43A00000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CCD7u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53CCE3;
L_53CCDC:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53CCE3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x10000u), &f);
    if (f.zf) goto L_53CD13;
    goto L_53CCF2;
L_53CCF2:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFEFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53CD13;
    goto L_53CD08;
L_53CD08:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CD10u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53CD13:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5CD5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CD25u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53CD35u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53CD57;
    goto L_53CD3E;
L_53CD3E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53CD45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53CD4Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CD54u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53CD57:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53CD62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CD6Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CD73u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53CD81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x67u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53CDDD;
    goto L_53CD92;
L_53CD92:
    { uint32_t v_ = 0x5CF588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53CD9Fu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x69u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43AF0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CDD8u; SPILL(); f_555BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    goto L_53CDE4;
L_53CDDD:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_53CDE4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x20000u), &f);
    if (f.zf) goto L_53CE14;
    goto L_53CDF3;
L_53CDF3:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFDFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53CE14;
    goto L_53CE09;
L_53CE09:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CE11u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53CE14:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x5CD5CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CE26u; SPILL(); f_53B8E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53CE36u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53CE58;
    goto L_53CE3F;
L_53CE3F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53CE46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53CE4Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CE55u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53CE58:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53CE63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CE6Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CE71u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53CE7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6Du);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53CEAC;
    goto L_53CE90;
L_53CE90:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53D4F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CEA8u; SPILL(); f_553EE0(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_53CEAE;
L_53CEAC:
    ecx = (uint32_t)(logic32(0, &f));
L_53CEAE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633D04u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x53CEEDu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53CF0F;
    goto L_53CEF6;
L_53CEF6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53CEFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53CF05u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CF0Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53CF0F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53CF1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CF21u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CF28u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53CF36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6Eu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_53CF63;
    goto L_53CF47;
L_53CF47:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53D250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CF5Fu; SPILL(); f_553EE0(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_53CF65;
L_53CF63:
    ecx = (uint32_t)(logic32(0, &f));
L_53CF65:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633D14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x53CFA4u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_53CFC6;
    goto L_53CFAD;
L_53CFAD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x53CFB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53CFBCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CFC3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53CFC6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53CFD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53CFD8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53CFDFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53CFECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6Fu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53D041;
    goto L_53CFFA;
L_53CFFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53D007u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x70u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x53D021u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x71u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6Fu);
    goto L_53D043;
L_53D041:
    esi = (uint32_t)(logic32(0, &f));
L_53D043:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53D058u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x9u);
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x53E140u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_53D09D;
    goto L_53D080;
L_53D080:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53D08Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53D093u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53D09Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53D09D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53D0A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53D0AFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53D0B6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53D0C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x72u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53D118;
    goto L_53D0D1;
L_53D0D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53D0DEu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x73u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x53D0F8u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x74u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x72u);
    goto L_53D11A;
L_53D118:
    esi = (uint32_t)(logic32(0, &f));
L_53D11A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53D12Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1C8u), (uint32_t)((uint32_t)0x53D610u));
    if (!f.zf) goto L_53D168;
    goto L_53D14B;
L_53D14B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x53D156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x53D15Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53D165u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_53D168:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x53D173u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53D17Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x53D181u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x53D18Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x75u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_53D1E0;
    goto L_53D19C;
L_53D19C:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x53D1A9u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x77u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x40000u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53D1DEu; SPILL(); f_5556C0(c); RELOAD();
    goto L_53D1E2;
L_53D1E0:
    eax = (uint32_t)(logic32(0, &f));
L_53D1E2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x78u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x53D1F7u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_53D227;
    goto L_53D206;
L_53D206:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFBFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_53D227;
    goto L_53D21C;
L_53D21C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x53D224u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_53D227:
    TS8((uint32_t)(edi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x53D243u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


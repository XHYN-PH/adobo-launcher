#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_51B8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B8A0:
    TS32((uint32_t)(ebx + 0xB3970051u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xB3970051u)) ^ (uint32_t)0xB3C20051u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)edx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x51u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(ecx >> 8)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x51u);
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    M8((uint32_t)(esp + esi*4)) = (uint8_t)(add8(M8((uint32_t)(esp + esi*4)), ((uint8_t)ebx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(ecx >> 8)), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(edx + 0xFFFFFFB4u), (uint8_t)(add8(TL8((uint32_t)(edx + 0xFFFFFFB4u)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xFFFFFFB4u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFB4u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xEC0051B4u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xEC0051B4u)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(ebx + 0xDC0051B4u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xDC0051B4u)), ((uint8_t)(edx >> 8)), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(eax + 0xFFFFFFB8u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFB8u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ebx), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(eax + 0xFFFFFFB8u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFB8u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xFFFFFFB8u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFB8u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ecx >> 8)), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(ebx >> 8)), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(ebp + 0xFFFFFFB5u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFB5u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + esi*4 + 0x51u), (uint8_t)(add8(TL8((uint32_t)(ebp + esi*4 + 0x51u)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(esi + 0xFFFFFFB5u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFFB5u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + esi*4 + 0x51u), (uint8_t)(add8(TL8((uint32_t)(ebp + esi*4 + 0x51u)), ((uint8_t)(ebx >> 8)), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(eax >> 8)), &f)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(ecx >> 8)), &f)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(ecx + 0xBE0051B6u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xBE0051B6u)), ((uint8_t)ecx), &f)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(edx >> 8)), &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(ecx >> 8)), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    TS8((uint32_t)(edi + esi*4), (uint8_t)(add8(TL8((uint32_t)(edi + esi*4)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0xFFFFFFB7u), (uint8_t)(add8(TL8((uint32_t)(edx + 0xFFFFFFB7u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xFFFFFFB7u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFFB7u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)eax), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x51u) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x51B945u);
    { SPILL(); rt_call(c, 0x51B946u); return; }
}

void f_51B950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x51B966u; SPILL(); f_515AD0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2F50u));
    esp -= 4; M32(esp) = 0x51B97Bu; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B9D8;
    goto L_51B983;
L_51B983:
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x70u)), &f);
    if ((f.cf || f.zf)) goto L_51B98E;
    goto L_51B98A;
L_51B98A:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_51B995;
L_51B98E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
L_51B995:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x51B99Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51B9A4u; SPILL(); f_515AD0(c); RELOAD();
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x51B9B3u; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x54u)); esp -= 4; M32(esp) = 0x51B9C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51B9CDu; SPILL(); f_517B30(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51B9D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51B9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633FD0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF9Cu), &c->xmm[0], 16);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633E20u)));
    esi = (uint32_t)(ecx);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFACu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint16_t)((uint16_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFC2u)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_51BA86;
    goto L_51BA33;
L_51BA33:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BAA9;
    goto L_51BA3E;
L_51BA3E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51BA4D;
    goto L_51BA49;
L_51BA49:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_51BA67;
L_51BA4D:
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BA65;
    goto L_51BA55;
L_51BA55:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_51BA49;
    goto L_51BA5D;
L_51BA5D:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_51BA49;
    goto L_51BA65;
L_51BA65:
    ecx = (uint32_t)(logic32(0, &f));
L_51BA67:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BA70u; SPILL(); f_519610(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF9Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFACu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    goto L_51BAA4;
L_51BA86:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51BAA9;
    goto L_51BA8F;
L_51BA8F:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x28u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF9Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x38u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFACu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x48u)); c->xmm[0].q[1] = 0;
L_51BAA4:
    M64((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].q[0];
L_51BAA9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE8u), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x51BAC3u; SPILL(); f_519A50(c); RELOAD();
    esp -= 4; M32(esp) = 0x51BAC8u; SPILL(); f_5203E0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x10u)); esp -= 4; M32(esp) = 0x51BAF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x51BB18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x51BB3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x51BB62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x51BB6Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51BB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51BB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51BBAA;
    goto L_51BB92;
L_51BB92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BBED;
    goto L_51BBA0;
L_51BBA0:
    esp -= 4; M32(esp) = 0x51BBA5u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_51BBDD;
L_51BBAA:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_51BBED;
    goto L_51BBAF;
L_51BBAF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BBED;
    goto L_51BBBD;
L_51BBBD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BBED;
    goto L_51BBC9;
L_51BBC9:
    esp -= 4; M32(esp) = 0x51BBCEu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51BBD8u; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_51BBDD:
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BBEDu; SPILL(); f_4C9F80(c); RELOAD();
L_51BBED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51BC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51BC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_51BC43;
    goto L_51BC10;
L_51BC10:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BCA3;
    goto L_51BC22;
L_51BC22:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BCA3;
    goto L_51BC2E;
L_51BC2E:
    esp -= 4; M32(esp) = 0x51BC33u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x51BC3Eu; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_51BC8D;
L_51BC43:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_51BCA3;
    goto L_51BC48;
L_51BC48:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BCA3;
    goto L_51BC56;
L_51BC56:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BCA3;
    goto L_51BC62;
L_51BC62:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51BCA3;
    goto L_51BC6E;
L_51BC6E:
    esp -= 4; M32(esp) = 0x51BC73u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x51BC7Eu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51BC88u; SPILL(); f_515940(c); RELOAD();
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_51BC8D:
    eax = (uint32_t)(esi);
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A14u));
    esp -= 4; M32(esp) = 0x51BCA3u; SPILL(); f_4CA550(c); RELOAD();
L_51BCA3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51BCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51BCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFB4u, &f));
    (void)sub32(eax, (uint32_t)0x1Bu, &f);
    if ((!f.cf && !f.zf)) goto L_51BE62;
    goto L_51BCC2;
L_51BCC2:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x51BEA4u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x51BE68u)); goto L_dispatch; }
L_51BCD0:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_51BCD5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BCF0:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_51BCD5;
L_51BCF7:
    esp -= 4; M32(esp) = 0x51BCFCu; SPILL(); f_518ED0(c); RELOAD();
    goto L_51BCD5;
L_51BCFE:
    (void)sub8(TL8((uint32_t)(ecx + 0x4Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51BD32;
    goto L_51BD04;
L_51BD04:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339C8u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x51BD28u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_51BCD5;
L_51BD32:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_51BCD5;
L_51BD39:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_51BD4A;
    goto L_51BD45;
L_51BD45:
    eax = (uint32_t)((uint32_t)0x1u);
L_51BD4A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BD66:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BD86:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51BDBE;
    goto L_51BD8D;
L_51BD8D:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BDBE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x64u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BDDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x7u, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BDFD:
    esp -= 4; M32(esp) = 0x51BE02u; SPILL(); f_482CF0(c); RELOAD();
    goto L_51BCD5;
L_51BE07:
    esp -= 4; M32(esp) = 0x51BE0Cu; SPILL(); f_482C70(c); RELOAD();
    goto L_51BCD5;
L_51BE11:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    esp -= 4; M32(esp) = 0x51BE19u; SPILL(); f_5185D0(c); RELOAD();
    goto L_51BCD5;
L_51BE1E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(eax + 0xCu), (uint16_t)(((uint16_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BE3F:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0xC4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x51BE4Du; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BE53:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x51BE5Cu; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BE62:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x51BCB0u: goto L_51BCB0; case 0x51BCC2u: goto L_51BCC2; case 0x51BCD0u: goto L_51BCD0; case 0x51BCD5u: goto L_51BCD5; case 0x51BCF0u: goto L_51BCF0; case 0x51BCF7u: goto L_51BCF7; case 0x51BCFEu: goto L_51BCFE; case 0x51BD04u: goto L_51BD04; case 0x51BD32u: goto L_51BD32; case 0x51BD39u: goto L_51BD39; case 0x51BD45u: goto L_51BD45; case 0x51BD4Au: goto L_51BD4A; case 0x51BD66u: goto L_51BD66; case 0x51BD86u: goto L_51BD86; case 0x51BD8Du: goto L_51BD8D; case 0x51BDBEu: goto L_51BDBE; case 0x51BDDBu: goto L_51BDDB; case 0x51BDFDu: goto L_51BDFD; case 0x51BE07u: goto L_51BE07; case 0x51BE11u: goto L_51BE11; case 0x51BE1Eu: goto L_51BE1E; case 0x51BE3Fu: goto L_51BE3F; case 0x51BE53u: goto L_51BE53; case 0x51BE62u: goto L_51BE62; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51BE68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51BE68:
    TS8((uint32_t)(ecx + edx*2 + 0x51BCF000u), (uint8_t)(sar8(TL8((uint32_t)(ecx + edx*2 + 0x51BCF000u)), (uint8_t)0x1u, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    esp = (uint32_t)((uint32_t)0xBCFE0051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ebx >> 8)), &f)));
    ebp = (uint32_t)((uint32_t)0xBD660051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xDB0051BDu), (uint8_t)(add8(TL8((uint32_t)(esi + 0xDB0051BDu)), ((uint8_t)eax), &f)));
    ebp = (uint32_t)((uint32_t)0xBDFD0051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f)));
    esi = (uint32_t)((uint32_t)0xBE110051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f)));
    esi = (uint32_t)((uint32_t)0xBE530051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(ebx >> 8)), &f)));
    esi = (uint32_t)((uint32_t)0xBE620051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(esi))), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi))), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xEu), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x56EC8B55u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51C03C;
    goto L_51BED2;
L_51BED2:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51C03C;
    goto L_51BEDF;
L_51BEDF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFB4u, &f));
    (void)sub32(eax, (uint32_t)0x13u, &f);
    if ((!f.cf && !f.zf)) goto L_51C03C;
    goto L_51BEEE;
L_51BEEE:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x51C070u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x51C044u)); goto L_dispatch; }
L_51BEFC:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF03u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF0Du; SPILL(); f_4382A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF15:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF1Cu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF26u; SPILL(); f_4382F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF2E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF35u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF3Fu; SPILL(); f_4382C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF47:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF4Eu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF58u; SPILL(); f_438310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF60:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF67u; SPILL(); f_5159D0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x78u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_51BF8E;
    goto L_51BF72;
L_51BF72:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BF79u; SPILL(); f_520160(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51BF8E;
    goto L_51BF8A;
L_51BF8A:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_51BF8E:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B30u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS16((uint32_t)(edx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51C034;
    goto L_51BFAC;
L_51BFAC:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BFB2u; SPILL(); f_516DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BFBA:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BFC1u; SPILL(); f_515940(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BFDD:
    esp -= 4; M32(esp) = 0x51BFE2u; SPILL(); f_482C70(c); RELOAD();
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x51BFEEu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xCu));
    ecx = (uint32_t)(esi);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1] = c->xmm[0];
    esp -= 4; M32(esp) = 0x51C005u; SPILL(); f_438310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C00D:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C014u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51C01Eu; SPILL(); f_438130(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C026:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C02Du; SPILL(); f_515AD0(c); RELOAD();
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_51C034:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C03C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x51BE68u: goto L_51BE68; case 0x51BED2u: goto L_51BED2; case 0x51BEDFu: goto L_51BEDF; case 0x51BEEEu: goto L_51BEEE; case 0x51BEFCu: goto L_51BEFC; case 0x51BF15u: goto L_51BF15; case 0x51BF2Eu: goto L_51BF2E; case 0x51BF47u: goto L_51BF47; case 0x51BF60u: goto L_51BF60; case 0x51BF72u: goto L_51BF72; case 0x51BF8Au: goto L_51BF8A; case 0x51BF8Eu: goto L_51BF8E; case 0x51BFACu: goto L_51BFAC; case 0x51BFBAu: goto L_51BFBA; case 0x51BFDDu: goto L_51BFDD; case 0x51C00Du: goto L_51C00D; case 0x51C026u: goto L_51C026; case 0x51C034u: goto L_51C034; case 0x51C03Cu: goto L_51C03C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51BEA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51BEA4:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)ecx)), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(esi))), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(esi))), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xEu), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x56EC8B55u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51C03C;
    goto L_51BED2;
L_51BED2:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51C03C;
    goto L_51BEDF;
L_51BEDF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFB4u, &f));
    (void)sub32(eax, (uint32_t)0x13u, &f);
    if ((!f.cf && !f.zf)) goto L_51C03C;
    goto L_51BEEE;
L_51BEEE:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x51C070u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x51C044u)); goto L_dispatch; }
L_51BEFC:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF03u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF0Du; SPILL(); f_4382A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF15:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF1Cu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF26u; SPILL(); f_4382F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF2E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF35u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF3Fu; SPILL(); f_4382C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF47:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF4Eu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF58u; SPILL(); f_438310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF60:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF67u; SPILL(); f_5159D0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x78u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_51BF8E;
    goto L_51BF72;
L_51BF72:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BF79u; SPILL(); f_520160(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51BF8E;
    goto L_51BF8A;
L_51BF8A:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_51BF8E:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B30u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS16((uint32_t)(edx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51C034;
    goto L_51BFAC;
L_51BFAC:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BFB2u; SPILL(); f_516DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BFBA:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BFC1u; SPILL(); f_515940(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BFDD:
    esp -= 4; M32(esp) = 0x51BFE2u; SPILL(); f_482C70(c); RELOAD();
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x51BFEEu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xCu));
    ecx = (uint32_t)(esi);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1] = c->xmm[0];
    esp -= 4; M32(esp) = 0x51C005u; SPILL(); f_438310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C00D:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C014u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51C01Eu; SPILL(); f_438130(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C026:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C02Du; SPILL(); f_515AD0(c); RELOAD();
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_51C034:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C03C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x51BEA4u: goto L_51BEA4; case 0x51BED2u: goto L_51BED2; case 0x51BEDFu: goto L_51BEDF; case 0x51BEEEu: goto L_51BEEE; case 0x51BEFCu: goto L_51BEFC; case 0x51BF15u: goto L_51BF15; case 0x51BF2Eu: goto L_51BF2E; case 0x51BF47u: goto L_51BF47; case 0x51BF60u: goto L_51BF60; case 0x51BF72u: goto L_51BF72; case 0x51BF8Au: goto L_51BF8A; case 0x51BF8Eu: goto L_51BF8E; case 0x51BFACu: goto L_51BFAC; case 0x51BFBAu: goto L_51BFBA; case 0x51BFDDu: goto L_51BFDD; case 0x51C00Du: goto L_51C00D; case 0x51C026u: goto L_51C026; case 0x51C034u: goto L_51C034; case 0x51C03Cu: goto L_51C03C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51BEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51BEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51C03C;
    goto L_51BED2;
L_51BED2:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51C03C;
    goto L_51BEDF;
L_51BEDF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFB4u, &f));
    (void)sub32(eax, (uint32_t)0x13u, &f);
    if ((!f.cf && !f.zf)) goto L_51C03C;
    goto L_51BEEE;
L_51BEEE:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x51C070u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x51C044u)); goto L_dispatch; }
L_51BEFC:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF03u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF0Du; SPILL(); f_4382A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF15:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF1Cu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF26u; SPILL(); f_4382F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF2E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF35u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF3Fu; SPILL(); f_4382C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF47:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF4Eu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51BF58u; SPILL(); f_438310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BF60:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BF67u; SPILL(); f_5159D0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x78u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_51BF8E;
    goto L_51BF72;
L_51BF72:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BF79u; SPILL(); f_520160(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51BF8E;
    goto L_51BF8A;
L_51BF8A:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_51BF8E:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B30u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS16((uint32_t)(edx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51C034;
    goto L_51BFAC;
L_51BFAC:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51BFB2u; SPILL(); f_516DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BFBA:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51BFC1u; SPILL(); f_515940(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51BFDD:
    esp -= 4; M32(esp) = 0x51BFE2u; SPILL(); f_482C70(c); RELOAD();
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x51BFEEu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xCu));
    ecx = (uint32_t)(esi);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1] = c->xmm[0];
    esp -= 4; M32(esp) = 0x51C005u; SPILL(); f_438310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C00D:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C014u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1] = c->xmm[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51C01Eu; SPILL(); f_438130(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C026:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C02Du; SPILL(); f_515AD0(c); RELOAD();
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_51C034:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C03C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x51BEC0u: goto L_51BEC0; case 0x51BED2u: goto L_51BED2; case 0x51BEDFu: goto L_51BEDF; case 0x51BEEEu: goto L_51BEEE; case 0x51BEFCu: goto L_51BEFC; case 0x51BF15u: goto L_51BF15; case 0x51BF2Eu: goto L_51BF2E; case 0x51BF47u: goto L_51BF47; case 0x51BF60u: goto L_51BF60; case 0x51BF72u: goto L_51BF72; case 0x51BF8Au: goto L_51BF8A; case 0x51BF8Eu: goto L_51BF8E; case 0x51BFACu: goto L_51BFAC; case 0x51BFBAu: goto L_51BFBA; case 0x51BFDDu: goto L_51BFDD; case 0x51C00Du: goto L_51C00D; case 0x51C026u: goto L_51C026; case 0x51C034u: goto L_51C034; case 0x51C03Cu: goto L_51C03C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51C044(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51C044:
    c->df = 0;
    esi = (uint32_t)((uint32_t)0xBF150051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)(ecx >> 8)), &f)));
    edi = (uint32_t)((uint32_t)0xBF470051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xFFFFFFBFu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFBFu)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0xDD0051BFu), (uint8_t)(add8(TL8((uint32_t)(edx + 0xDD0051BFu)), ((uint8_t)(ebx >> 8)), &f)));
    edi = (uint32_t)((uint32_t)0xC00D0051u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)(eax >> 8)), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rcl8(TL8((uint32_t)(ecx)), (uint8_t)0x34u, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rcl8(TL8((uint32_t)(ecx)), (uint8_t)0x3Cu, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rcl8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(eax + 0xA07060Au))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(eax))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(ecx))), &f));
    SPILL(); rt_int3(c, 0x51C084u);
    { SPILL(); rt_call(c, 0x51C085u); return; }
}

void f_51C070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51C070:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(esi))), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) | ((uint8_t)ecx)), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    esp = (uint32_t)(logic32((uint32_t)(esp | ecx), &f));
    SPILL(); rt_int3(c, 0x51C085u);
    { SPILL(); rt_call(c, 0x51C086u); return; }
}

void f_51C090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51C090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x8u), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_51C0BA;
    goto L_51C0AF;
L_51C0AF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51C0BA:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_51C0D2;
    goto L_51C0C3;
L_51C0C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS16((uint32_t)(esi + 0xF0u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
L_51C0D2:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub16(TL16((uint32_t)(esi + 0xF0u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_51C0E7;
    goto L_51C0E0;
L_51C0E0:
    TS16((uint32_t)(esi + 0xF0u), (uint16_t)(((uint16_t)eax)));
L_51C0E7:
    (void)sub16(TL16((uint32_t)(esi + 0xF2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_51C0F7;
    goto L_51C0F0;
L_51C0F0:
    TS16((uint32_t)(esi + 0xF2u), (uint16_t)(((uint16_t)eax)));
L_51C0F7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    edi = (uint32_t)((uint32_t)(esi + 0x108u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51C131;
    goto L_51C12A;
L_51C12A:
    esp -= 4; M32(esp) = 0x51C12Fu; SPILL(); f_50FE60(c); RELOAD();
    goto L_51C13D;
L_51C131:
    esp -= 4; M32(esp) = 0x51C136u; SPILL(); f_50FD30(c); RELOAD();
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x10u), &f)));
L_51C13D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x51C146u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_51C15A;
    goto L_51C14A;
L_51C14A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x51C153u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C15Au; SPILL(); f_50FBB0(c); RELOAD();
L_51C15A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_51C16E;
    goto L_51C164;
L_51C164:
    (void)sub16(TL16((uint32_t)(esi + 0xF4u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51C176;
    goto L_51C16E;
L_51C16E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
L_51C176:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51C1D3;
    goto L_51C180;
L_51C180:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51C1C2;
    goto L_51C18A;
L_51C18A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51C1A3;
    goto L_51C193;
L_51C193:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xF0u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0xB4u)), &f);
    if (!f.zf) goto L_51C1AE;
    goto L_51C1A3;
L_51C1A3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x51C1ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_51C1AE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f));
    if (f.zf) { ecx = (uint32_t)(ebx); }
    ebx = (uint32_t)(ecx);
    goto L_51C1C9;
L_51C1C2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_51C1C9;
    goto L_51C1C6;
L_51C1C6:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
L_51C1C9:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_51C180;
    goto L_51C1D3;
L_51C1D3:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_51C1E0;
    goto L_51C1D8;
L_51C1D8:
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0xF7u), &f)));
L_51C1E0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    eax = (uint32_t)(ebx);
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xFDu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + ecx*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51C220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51C220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
L_51C233:
    ebx = (uint32_t)(TL8((uint32_t)(edx + edi)));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x1u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x2u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + edi + 0x3u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x18u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FFFFu), &f));
    if (f.zf) goto L_51C313;
    goto L_51C28D;
L_51C28D:
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x4u)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x5u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x6u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + edi + 0x7u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF3u)));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x18u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ M8((uint32_t)(ebp + 0x8u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)ecx)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)ebx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF1u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)ecx)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51C2F6;
    goto L_51C2E5;
L_51C2E5:
    ecx = (uint32_t)((uint32_t)(edx + edi));
    (void)sub32(TL32((uint32_t)(esi + 0x118u)), ecx, &f);
    if (f.zf) goto L_51C2F6;
    goto L_51C2F0;
L_51C2F0:
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(ecx));
L_51C2F6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51C30B;
    goto L_51C2FA;
L_51C2FA:
    eax = (uint32_t)((uint32_t)(edx + edi));
    (void)sub32(TL32((uint32_t)(esi + 0x11Cu)), eax, &f);
    if (f.zf) goto L_51C30B;
    goto L_51C305;
L_51C305:
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)(eax));
L_51C30B:
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    goto L_51C233;
L_51C313:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51C320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51C320:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
L_51C330:
    (void)sub16(TL16((uint32_t)(esi + 0xF2u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51C344;
    goto L_51C33A;
L_51C33A:
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)((uint32_t)0x10001u));
L_51C344:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)(esi));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51C393;
    goto L_51C36F;
L_51C36F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF2u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51C388u; SPILL(); f_515560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x51C391u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_51C393:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + ecx*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_51C3D7;
    goto L_51C3BD;
L_51C3BD:
    TS16((uint32_t)(esi + 0xF2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xF2u)), &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xF2u)));
    TS16((uint32_t)(esi + 0xF0u), (uint16_t)(((uint16_t)eax)));
    goto L_51C330;
L_51C3D7:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_51C330;
    goto L_51C3E0;
L_51C3E0:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xF2u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    TS16((uint32_t)(esi + 0xF4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51C410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51C410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F2D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x51C45Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ecx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if (!f.zf) { eax = (uint32_t)(esi); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_51C482;
    goto L_51C47A;
L_51C47A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x51C47Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_51C482:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51C496;
    goto L_51C48C;
L_51C48C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51C493u; SPILL(); f_5221D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_51C496:
    (void)sub32(TL32((uint32_t)(ecx + 0xFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_51C4B5;
    goto L_51C49F;
L_51C49F:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xFCu)));
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x51C4B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_51C4B5:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
L_51C4BE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51C84D;
    goto L_51C4C6;
L_51C4C6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51C523;
    goto L_51C4D1;
L_51C4D1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51C509;
    goto L_51C4DC;
L_51C4DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51C502;
    goto L_51C4E6;
L_51C4E6:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51C4F8;
    goto L_51C4EF;
L_51C4EF:
    (void)sub8(TL8((uint32_t)(eax + 0xECu)), (uint8_t)0x80u, &f);
    if (f.cf) goto L_51C509;
    goto L_51C4F8;
L_51C4F8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_51C4E6;
    goto L_51C502;
L_51C502:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_51C520;
    goto L_51C509;
L_51C509:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (f.zf) goto L_51C7DC;
    goto L_51C512;
L_51C512:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    goto L_51C4BE;
L_51C520:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_51C523:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_51C536;
    goto L_51C528;
L_51C528:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    goto L_51C4BE;
L_51C536:
    TS32((uint32_t)(edi + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2718u)));
    TS32((uint32_t)(edi + eax*4 + 0x2618u), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51C5DC;
    goto L_51C557;
L_51C557:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFD8u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    esp -= 4; M32(esp) = 0x51C573u; SPILL(); f_516CA0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + edx));
    esp -= 4; M32(esp) = 0x51C58Au; SPILL(); f_4C5520(c); RELOAD();
    TS32((uint32_t)(edi + 0x2C1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2C1Cu)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2C1Cu)));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    ecx = (uint32_t)((uint32_t)(edi + 0x26F4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi*8));
    esp -= 4; M32(esp) = 0x51C5B4u; SPILL(); f_518780(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(edi + esi*8 + 0x271Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(edi + esi*8 + 0x272Cu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + esi*8 + 0x273Cu)) = c->xmm[0].q[0];
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_51C5DC:
    (void)sub8(TL8((uint32_t)(esi + 0xB8u)), (uint8_t)0x80u, &f);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    if (f.cf) goto L_51C5F4;
    goto L_51C5EF;
L_51C5EF:
    eax = (uint32_t)((uint32_t)(esi + 0x7Cu));
    goto L_51C5FB;
L_51C5F4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51C5FBu; SPILL(); f_516D40(c); RELOAD();
L_51C5FB:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51C605u; SPILL(); f_516D40(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51C616u; SPILL(); f_516830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    TS32((uint32_t)(edi + 0x2E20u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2E20u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2E20u)));
    eax = (uint32_t)((uint32_t)(esi + 0x2C1u));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51C644u; SPILL(); f_517760(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2C2u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(edi + ecx*8), &c->xmm[0], 16);
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_51C6BB;
    goto L_51C65C;
L_51C65C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_51C68C;
    goto L_51C662;
L_51C662:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_51C670:
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2F28u)), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x51C684u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51C670;
    goto L_51C689;
L_51C689:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_51C68C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2F28u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F28u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + eax*4 + 0x2EA8u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x51C6B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_51C720;
L_51C6BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51C720;
    goto L_51C6C2;
L_51C6C2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F28u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x2EA8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_51C705;
    goto L_51C6D4;
L_51C6D4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51C6FC;
    goto L_51C6D8;
L_51C6D8:
    esi = (uint32_t)(ecx);
L_51C6E0:
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2F28u)), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x51C6F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51C6E0;
    goto L_51C6F9;
L_51C6F9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_51C6FC:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_51C720;
L_51C705:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x51C713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x51C720u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51C720:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x51C72Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x2E20u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2E20u)), &f)));
    ecx = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51C743;
    goto L_51C73D;
L_51C73D:
    TS32((uint32_t)(edi + 0x2C1Cu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2C1Cu)), &f)));
L_51C743:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2718u)));
    TS32((uint32_t)(edi + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(edi + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2718u)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_51C7E5;
    goto L_51C766;
L_51C766:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5C6398u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5C63C8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x51C7A8u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51C7C6;
    goto L_51C7B6;
L_51C7B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51C7BCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x0u);
L_51C7C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    goto L_51C4BE;
L_51C7DC:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x2u);
    goto L_51C84A;
L_51C7E5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5C6398u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x5C63C8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x51C81Eu; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51C83C;
    goto L_51C82C;
L_51C82C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51C832u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x0u);
L_51C83C:
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
L_51C84A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_51C84D:
    (void)sub32(TL32((uint32_t)(ecx + 0xF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_51C860;
    goto L_51C856;
L_51C856:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x51C85Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_51C860:
    (void)sub32(TL32((uint32_t)(ecx + 0xFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_51C874;
    goto L_51C869;
L_51C869:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x51C874u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51C874:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51C896;
    goto L_51C87B;
L_51C87B:
L_51C880:
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2F28u)), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x2Cu)); esp -= 4; M32(esp) = 0x51C891u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51C880;
    goto L_51C896;
L_51C896:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFC4u))), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x51C8B4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_51C8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51C8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_51C8DC;
    goto L_51C8D3;
L_51C8D3:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51C8DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xE0u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ebx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ebx), (uint8_t)0x6u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x0u, &f);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edx));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ebx));
    edi = (uint32_t)(((uint16_t)ebx));
    if (!f.zf) goto L_51C94E;
    goto L_51C91F;
L_51C91F:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51C926u; SPILL(); f_520DF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_51C94E;
    goto L_51C92A;
L_51C92A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3FC0u), &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
L_51C94E:
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0xE0u)), (uint32_t)0x2u, &f)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51CA5E;
    goto L_51C95D;
L_51C95D:
    (void)sub32(edi, (uint32_t)0x80u, &f);
    if (f.zf) goto L_51CA5E;
    goto L_51C969;
L_51C969:
    (void)sub32(edx, (uint32_t)0x3Fu, &f);
    if (!f.zf) goto L_51C988;
    goto L_51C96E;
L_51C96E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xE0u)), &f));
    esp -= 4; M32(esp) = 0x51C97Fu; SPILL(); f_4A7C40(c); RELOAD();
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0xE0u)), (uint32_t)0x4u, &f)));
    goto L_51C98A;
L_51C988:
    eax = (uint32_t)(edx);
L_51C98A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xE0u)));
    edx = (uint32_t)((uint32_t)0x44u);
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    (void)sub32(edi, (uint32_t)0x94u, &f);
    if (!f.zf) goto L_51CA01;
    goto L_51C9AB;
L_51C9AB:
    ebx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
L_51C9AE:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51C9F1;
    goto L_51C9B4;
L_51C9B4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51C9D2;
    goto L_51C9BD;
L_51C9BD:
    (void)sub16(((uint16_t)eax), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_51CA22;
    goto L_51C9C3;
L_51C9C3:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_51C9F1;
    goto L_51C9C8;
L_51C9C8:
    (void)sub32(edi, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_51C9F1;
    goto L_51C9CD;
L_51C9CD:
    (void)sub32(edi, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_51C9F1;
    goto L_51C9D2;
L_51C9D2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_51C9E1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    esp -= 4; M32(esp) = 0x51C9ECu; SPILL(); f_5188B0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x44u);
L_51C9F1:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51CA4B;
    goto L_51C9F6;
L_51C9F6:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CA01:
    (void)sub32(edi, (uint32_t)0x8Eu, &f);
    if (!f.zf) goto L_51CA0E;
    goto L_51CA09;
L_51CA09:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    goto L_51C9AE;
L_51CA0E:
    (void)sub32(edi, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_51C9AE;
    goto L_51CA16;
L_51CA16:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CA22:
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51C9F1;
    goto L_51CA28;
L_51CA28:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_51CA37;
    goto L_51CA2D;
L_51CA2D:
    (void)sub32(edi, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_51CA37;
    goto L_51CA32;
L_51CA32:
    (void)sub32(edi, (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_51C9F1;
    goto L_51CA37;
L_51CA37:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_51C9E1;
L_51CA4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x44u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) { eax = (uint32_t)(edx); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CA5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51CA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51CA8Au; SPILL(); f_5156D0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x51CA9Du; SPILL(); f_51C8C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51CABB;
    goto L_51CAA1;
L_51CAA1:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_51CAC4;
    goto L_51CAA6;
L_51CAA6:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_51CAC4;
    goto L_51CAAD;
L_51CAAD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51CAB7u; SPILL(); f_51C8C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_51CAA1;
    goto L_51CABB;
L_51CABB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51CAC4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51CAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CAD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_51CAF0;
    goto L_51CADD;
L_51CADD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFBu), &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xC8u));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x51CAF0u; SPILL(); f_517C20(c); RELOAD();
L_51CAF0:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51CB1A;
    goto L_51CAFA;
L_51CAFA:
L_51CB00:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51CB10;
    goto L_51CB09;
L_51CB09:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51CB10u; SPILL(); f_51CAD0(c); RELOAD();
L_51CB10:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_51CB00;
    goto L_51CB1A;
L_51CB1A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51CB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CB20:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51CB4C;
    goto L_51CB2A;
L_51CB2A:
L_51CB30:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51CB42;
    goto L_51CB39;
L_51CB39:
    (void)sub8(TL8((uint32_t)(eax + 0xECu)), (uint8_t)0x80u, &f);
    if (f.cf) goto L_51CB56;
    goto L_51CB42;
L_51CB42:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_51CB30;
    goto L_51CB4C;
L_51CB4C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x7u, &f));
    esp += 4; SPILL(); return;
L_51CB56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_51CB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x104u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x108u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51CB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51CB92u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51CBAD;
    goto L_51CBA6;
L_51CBA6:
    esp -= 4; M32(esp) = 0x51CBABu; SPILL(); f_515E50(c); RELOAD();
    ebx = (uint32_t)(eax);
L_51CBAD:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51CBDF;
    goto L_51CBB6;
L_51CBB6:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x34u)); esp -= 4; M32(esp) = 0x51CBBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + 0xB2u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x51CBD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51CBDFu; SPILL(); f_517B30(c); RELOAD();
L_51CBDF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51CBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_51CC1A;
    goto L_51CBFD;
L_51CBFD:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if ((f.sf != f.of)) goto L_51CC5F;
    goto L_51CC02;
L_51CC02:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x51CC0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51CC15u; SPILL(); f_517AD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CC1A:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51CC5F;
    goto L_51CC1F;
L_51CC1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51CC32;
    goto L_51CC2E;
L_51CC2E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_51CC4D;
L_51CC32:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51CC4B;
    goto L_51CC39;
L_51CC39:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_51CC47;
    goto L_51CC40;
L_51CC40:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_51CC4B;
    goto L_51CC47;
L_51CC47:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_51CC4D;
L_51CC4B:
    eax = (uint32_t)(logic32(0, &f));
L_51CC4D:
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_51CC5F;
    goto L_51CC53;
L_51CC53:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xC8u));
    esp -= 4; M32(esp) = 0x51CC5Fu; SPILL(); f_517AD0(c); RELOAD();
L_51CC5F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51CC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CC70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51CDCE;
    goto L_51CC9D;
L_51CC9D:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51CF20;
    goto L_51CCAD;
L_51CCAD:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51CF20;
    goto L_51CCB8;
L_51CCB8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0xB0u));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(esp + 0x94u), &c->xmm[0], 16);
    M8((uint32_t)(esp + 0xA4u)) = (uint8_t)((uint8_t)0x0u);
    memcpy(MEM + (uint32_t)(esp + 0x74u), &c->xmm[0], 16);
    M8((uint32_t)(esp + 0x84u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x51CCEDu; SPILL(); f_519610(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M64((uint32_t)(esp + 0x34u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x51CD19u; SPILL(); f_519610(c); RELOAD();
    ecx = (uint32_t)(edi);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M64((uint32_t)(esp + 0xD4u)) = c->xmm[0].q[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51CD52u; SPILL(); f_519A50(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x70u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51CD66u; SPILL(); f_519A50(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esp + 0x98u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CD7A;
L_51CD7A:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esp + 0x78u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CD8E;
L_51CD8E:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esp + 0x9Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CDA2;
L_51CDA2:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esp + 0x7Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CDB6;
L_51CDB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x51CDC8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CDCE:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_51CF20;
    goto L_51CDD7;
L_51CDD7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51CF20;
    goto L_51CDE6;
L_51CDE6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51CF20;
    goto L_51CDF6;
L_51CDF6:
    esp -= 4; M32(esp) = 0x51CDFBu; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x51CE09u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x51CE17u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51CF20;
    goto L_51CE1F;
L_51CE1F:
    ecx = (uint32_t)((uint32_t)(esp + 0xB0u));
    esp -= 4; M32(esp) = 0x51CE2Bu; SPILL(); f_4DD060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51CE3Bu; SPILL(); f_519610(c); RELOAD();
    ecx = (uint32_t)(edi);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M64((uint32_t)(esp + 0x34u)) = c->xmm[0].q[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51CE78u; SPILL(); f_519A50(c); RELOAD();
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0] = c->xmm[3];
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[6];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(esp + 0x7Cu));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(esp + 0xB8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(esp + 0x30u));
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CEE2;
L_51CEE2:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CEF0;
L_51CEF0:
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(esp + 0xBCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CEFA;
L_51CEFA:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51CF20;
    goto L_51CF08;
L_51CF08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x51CF1Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CF20:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x51CF32u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51CF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CF40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x51CF5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51CFC3;
    goto L_51CF5E;
L_51CF5E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51CF67u; SPILL(); f_51DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51CFC3;
    goto L_51CF6B;
L_51CF6B:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_51CF93;
    goto L_51CF70;
L_51CF70:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51CF93;
    goto L_51CF7A;
L_51CF7A:
L_51CF80:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_51CFBB;
    goto L_51CF89;
L_51CF89:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_51CF80;
    goto L_51CF93;
L_51CF93:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x134u));
    esp -= 4; M32(esp) = 0x51CF9Fu; SPILL(); f_5156D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51CFCC;
    goto L_51CFA3;
L_51CFA3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CFBB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51CFC3u; SPILL(); f_4A7CA0(c); RELOAD();
L_51CFC3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51CFCC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51CFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51CFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x51D008u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51D017;
    goto L_51D00C;
L_51D00C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D017u; SPILL(); f_51DC60(c); RELOAD();
L_51D017:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51D020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x51D02Eu; SPILL(); f_5156D0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D05E;
    goto L_51D034;
L_51D034:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_51D056;
    goto L_51D03C;
L_51D03C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_51D04F;
    goto L_51D041;
L_51D041:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (!f.zf) goto L_51D05E;
    goto L_51D046;
L_51D046:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + 0x8u)))));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51D04F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51D056:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51D05E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51D070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F30Fu; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51D0A2u; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D0FE;
    goto L_51D0A8;
L_51D0A8:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D0DE;
    goto L_51D0AE;
L_51D0AE:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D0DE;
    goto L_51D0B7;
L_51D0B7:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51D0DE;
    goto L_51D0C0;
L_51D0C0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51D0CA;
    goto L_51D0C5;
L_51D0C5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D0CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D0CA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D0DE;
    goto L_51D0D5;
L_51D0D5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51D0DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51D0FE:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51D124;
    goto L_51D107;
L_51D107:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51D112u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51D11Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D121u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51D124:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51D12Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D136u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D13Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51D14Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D16E;
    goto L_51D158;
L_51D158:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_51D170;
L_51D16E:
    esi = (uint32_t)(logic32(0, &f));
L_51D170:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D1AD;
    goto L_51D17D;
L_51D17D:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D1AD;
    goto L_51D186;
L_51D186:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51D1AD;
    goto L_51D18F;
L_51D18F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51D199;
    goto L_51D194;
L_51D194:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D199u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D199:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D1AD;
    goto L_51D1A4;
L_51D1A4:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51D1AD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x51D1C5u; SPILL(); f_515560(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51D1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F30Fu; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51D212u; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D26E;
    goto L_51D218;
L_51D218:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D24E;
    goto L_51D21E;
L_51D21E:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D24E;
    goto L_51D227;
L_51D227:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51D24E;
    goto L_51D230;
L_51D230:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51D23A;
    goto L_51D235;
L_51D235:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D23Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D23A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D24E;
    goto L_51D245;
L_51D245:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51D24E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51D26E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51D294;
    goto L_51D277;
L_51D277:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51D282u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51D28Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D291u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51D294:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51D29Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D2A6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D2ADu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51D2BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D2DE;
    goto L_51D2C8;
L_51D2C8:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_51D2E0;
L_51D2DE:
    esi = (uint32_t)(logic32(0, &f));
L_51D2E0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D31D;
    goto L_51D2ED;
L_51D2ED:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D31D;
    goto L_51D2F6;
L_51D2F6:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51D31D;
    goto L_51D2FF;
L_51D2FF:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51D309;
    goto L_51D304;
L_51D304:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D309u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D309:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D31D;
    goto L_51D314;
L_51D314:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51D31D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x51D335u; SPILL(); f_515560(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51D350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F30Fu; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51D382u; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D3D8;
    goto L_51D388;
L_51D388:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D3BE;
    goto L_51D38E;
L_51D38E:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D3BE;
    goto L_51D397;
L_51D397:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51D3BE;
    goto L_51D3A0;
L_51D3A0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51D3AA;
    goto L_51D3A5;
L_51D3A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D3AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D3AA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D3BE;
    goto L_51D3B5;
L_51D3B5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51D3BE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51D3D8:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51D3FE;
    goto L_51D3E1;
L_51D3E1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51D3ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51D3F4u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D3FBu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51D3FE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51D409u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D410u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D417u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51D424u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D448;
    goto L_51D432;
L_51D432:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_51D44A;
L_51D448:
    esi = (uint32_t)(logic32(0, &f));
L_51D44A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D487;
    goto L_51D457;
L_51D457:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D487;
    goto L_51D460;
L_51D460:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51D487;
    goto L_51D469;
L_51D469:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51D473;
    goto L_51D46E;
L_51D46E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D473u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D473:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D487;
    goto L_51D47E;
L_51D47E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51D487:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    esp -= 4; M32(esp) = 0x51D499u; SPILL(); f_515560(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51D4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D4B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x51D4BEu; SPILL(); f_51FEB0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D4CD;
    goto L_51D4C9;
L_51D4C9:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_51D4CD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(edi + 0x104u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x3Cu)); esp -= 4; M32(esp) = 0x51D4DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(edi);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x51D501u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D50Bu; SPILL(); f_517B30(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D51D;
    goto L_51D514;
L_51D514:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_51D51D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51D530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_51D64B;
    goto L_51D553;
L_51D553:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_51D59A;
    goto L_51D57D;
L_51D57D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51D588u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51D590u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D597u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51D59A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51D5A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D5ADu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D5B4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51D5C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    if (f.zf) goto L_51D64B;
    goto L_51D5CE;
L_51D5CE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D600;
    goto L_51D5D7;
L_51D5D7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_51D5E0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + edx*4)));
    TS16((uint32_t)(ecx + edx*4), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + edx*4 + 0x2u)));
    TS16((uint32_t)(ecx + edx*4 + 0x2u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_51D5E0;
    goto L_51D5FD;
L_51D5FD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_51D600:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51D626;
    goto L_51D609;
L_51D609:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51D614u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51D61Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D623u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51D626:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51D631u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D639u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D640u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51D64Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D64B:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_51D693;
    goto L_51D65C;
L_51D65C:
L_51D660:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_51D68B;
    goto L_51D66E;
L_51D66E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*4 + 0x2u)));
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_51D68E;
L_51D68B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_51D68E:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_51D660;
    goto L_51D693;
L_51D693:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS16((uint32_t)(eax + ebx*4 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + ebx*4), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51D6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_51D6ED;
    goto L_51D6BE;
L_51D6BE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51D6DD;
    goto L_51D6C4;
L_51D6C4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
L_51D6D0:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_51D6E5;
    goto L_51D6D5;
L_51D6D5:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_51D6D0;
    goto L_51D6DD;
L_51D6DD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51D6E5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51D6ED:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)sub16(TL16((uint32_t)(ebx + eax*4)), ((uint16_t)esi), &f);
    edx = (uint32_t)((uint32_t)(ebx + eax*4));
    if (f.zf) goto L_51D727;
    goto L_51D707;
L_51D707:
    if ((f.cf || f.zf)) goto L_51D70E;
    goto L_51D709;
L_51D709:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    goto L_51D711;
L_51D70E:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
L_51D711:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_51D730;
    goto L_51D71A;
L_51D71A:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub16(TL16((uint32_t)(ebx + eax*4)), ((uint16_t)esi), &f);
    edx = (uint32_t)((uint32_t)(ebx + eax*4));
    if (!f.zf) goto L_51D707;
    goto L_51D727;
L_51D727:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51D730:
    (void)sub16(TL16((uint32_t)(ebx + ecx*4)), ((uint16_t)esi), &f);
    if (f.zf) goto L_51D727;
    goto L_51D736;
L_51D736:
    (void)sub16(TL16((uint32_t)(ebx + edi*4)), ((uint16_t)esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51D750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D767;
    goto L_51D75E;
L_51D75E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D764u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51D767:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x10u)));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D7EE;
    goto L_51D787;
L_51D787:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_51D7C0;
    goto L_51D7A3;
L_51D7A3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51D7AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51D7B6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D7BDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51D7C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51D7CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D7D4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D7DBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51D7E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_51D7F5;
L_51D7EE:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_51D7F5:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), edx, &f);
    if ((f.cf || f.zf)) goto L_51D823;
    goto L_51D7FB;
L_51D7FB:
L_51D800:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edx*4)));
    TS16((uint32_t)(ecx + edx*4), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edx*4 + 0x2u)));
    TS16((uint32_t)(ecx + edx*4 + 0x2u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(edi)), &f);
    if (f.cf) goto L_51D800;
    goto L_51D823;
L_51D823:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51D830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D847;
    goto L_51D83E;
L_51D83E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D844u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51D847:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x10u)));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D8CE;
    goto L_51D867;
L_51D867:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x8u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_51D8A0;
    goto L_51D883;
L_51D883:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51D88Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51D896u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D89Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51D8A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51D8ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D8B4u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51D8BBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51D8C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_51D8D5;
L_51D8CE:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_51D8D5:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), edx, &f);
    if ((f.cf || f.zf)) goto L_51D901;
    goto L_51D8DB;
L_51D8DB:
L_51D8E0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + edx*8)));
    TS16((uint32_t)(ecx + edx*8), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(edi)), &f);
    if (f.cf) goto L_51D8E0;
    goto L_51D901;
L_51D901:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51D910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D974;
    goto L_51D924;
L_51D924:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_51D930:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D95D;
    goto L_51D93D;
L_51D93D:
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51D94E;
    goto L_51D944;
L_51D944:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D949u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_51D94E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D95D;
    goto L_51D959;
L_51D959:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_51D95D:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D965u; SPILL(); f_565DE5(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_51D930;
    goto L_51D973;
L_51D973:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_51D974:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D98B;
    goto L_51D97B;
L_51D97B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D981u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_51D98B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51D9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51D9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D9E1;
    goto L_51D9B1;
L_51D9B1:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D9E1;
    goto L_51D9BA;
L_51D9BA:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51D9E1;
    goto L_51D9C3;
L_51D9C3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51D9CD;
    goto L_51D9C8;
L_51D9C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D9CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51D9CD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D9E1;
    goto L_51D9D8;
L_51D9D8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51D9E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51DA34;
    goto L_51D9EE;
L_51D9EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51DA9E;
    goto L_51D9FA;
L_51D9FA:
    if (f.zf) goto L_51DABC;
    goto L_51DA00;
L_51DA00:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51DA5C;
    goto L_51DA05;
L_51DA05:
    if (f.zf) goto L_51DA44;
    goto L_51DA07;
L_51DA07:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51DA34;
    goto L_51DA0E;
L_51DA0E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_51DABC;
    goto L_51DA17;
L_51DA17:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_51DAE6;
    goto L_51DA20;
L_51DA20:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x51DA28u; SPILL(); f_515940(c); RELOAD();
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DA34:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DA44:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    esp -= 4; M32(esp) = 0x51DA50u; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DA5C:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_51DA6B;
    goto L_51DA61;
L_51DA61:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_51DA84;
    goto L_51DA66;
L_51DA66:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_51DAE6;
    goto L_51DA6B;
L_51DA6B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x8u));
    esp -= 4; M32(esp) = 0x51DA77u; SPILL(); f_515AD0(c); RELOAD();
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DA84:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x51DA90u; SPILL(); f_5159D0(c); RELOAD();
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DA9E:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51DAD1;
    goto L_51DAA5;
L_51DAA5:
    if (f.zf) goto L_51DABC;
    goto L_51DAA7;
L_51DAA7:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (f.zf) goto L_51DABC;
    goto L_51DAAE;
L_51DAAE:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_51DABC;
    goto L_51DAB5;
L_51DAB5:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (!f.zf) goto L_51DAE6;
    goto L_51DABC;
L_51DABC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51DB06;
    goto L_51DACD;
L_51DACD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_51DB21;
L_51DAD1:
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if (f.zf) goto L_51DABC;
    goto L_51DAD8;
L_51DAD8:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (f.zf) goto L_51DABC;
    goto L_51DADF;
L_51DADF:
    (void)sub32(eax, (uint32_t)0x80000u, &f);
    if (f.zf) goto L_51DAF6;
    goto L_51DAE6;
L_51DAE6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DAF6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DB06:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51DB1F;
    goto L_51DB0D;
L_51DB0D:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_51DB1B;
    goto L_51DB14;
L_51DB14:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_51DB1F;
    goto L_51DB1B;
L_51DB1B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_51DB21;
L_51DB1F:
    eax = (uint32_t)(logic32(0, &f));
L_51DB21:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51DB30;
    goto L_51DB2C;
L_51DB2C:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_51DB30:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51DB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51DB40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x51DB4Eu; SPILL(); f_5156D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51DB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51DB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x51DB6Eu; SPILL(); f_5156D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51DC3B;
    goto L_51DB76;
L_51DB76:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51DBF7;
    goto L_51DB7E;
L_51DB7E:
    if (f.zf) goto L_51DBDB;
    goto L_51DB80;
L_51DB80:
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51DBBE;
    goto L_51DB88;
L_51DB88:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_51DBAE;
    goto L_51DB8D;
L_51DB8D:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_51DBBE;
    goto L_51DB92;
L_51DB92:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DBAE:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x51DBB8u; SPILL(); f_4A7CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DBBE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DBDB:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DBF7:
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_51DC1D;
    goto L_51DBFC;
L_51DBFC:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_51DBBE;
    goto L_51DC01;
L_51DC01:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DC1D:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(eax + 0xCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DC3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51DC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51DC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F30Fu; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51DC92u; SPILL(); f_5156D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51DCB2;
    goto L_51DC96;
L_51DC96:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51DC9Fu; SPILL(); f_51D9A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51DCB2:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51DCD8;
    goto L_51DCBB;
L_51DCBB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51DCC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51DCCEu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51DCD5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51DCD8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51DCE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51DCEAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51DCF1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51DCFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51DD22;
    goto L_51DD0C;
L_51DD0C:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_51DD24;
L_51DD22:
    esi = (uint32_t)(logic32(0, &f));
L_51DD24:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51DD34u; SPILL(); f_51D9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51DD3Fu; SPILL(); f_515560(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51DD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51DD60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F33Fu; esp -= 4; M32(esp) = v_; }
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
    c->xmm[0] = c->xmm[2];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51DD9Cu; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51DDFC;
    goto L_51DDA2;
L_51DDA2:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51DDDD;
    goto L_51DDA8;
L_51DDA8:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51DDDD;
    goto L_51DDB1;
L_51DDB1:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51DDDD;
    goto L_51DDBA;
L_51DDBA:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51DDC9;
    goto L_51DDBF;
L_51DDBF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51DDC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_51DDC9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51DDDD;
    goto L_51DDD4;
L_51DDD4:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51DDDD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51DDFC:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51DE22;
    goto L_51DE05;
L_51DE05:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51DE10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51DE18u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51DE1Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51DE22:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51DE2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51DE34u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51DE3Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51DE48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51DE6C;
    goto L_51DE56;
L_51DE56:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_51DE6E;
L_51DE6C:
    esi = (uint32_t)(logic32(0, &f));
L_51DE6E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51DEAB;
    goto L_51DE7B;
L_51DE7B:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51DEAB;
    goto L_51DE84;
L_51DE84:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51DEAB;
    goto L_51DE8D;
L_51DE8D:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51DE97;
    goto L_51DE92;
L_51DE92:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51DE97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51DE97:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51DEAB;
    goto L_51DEA2;
L_51DEA2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51DEAB:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x51DEC7u; SPILL(); f_515560(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51DEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51DEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51DEF2u; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_51DF00;
    goto L_51DEF8;
L_51DEF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51DF00:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51DF0Au; SPILL(); f_51DF50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51DF30;
    goto L_51DF10;
L_51DF10:
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51DF1C;
    goto L_51DF17;
L_51DF17:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51DF1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51DF1C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51DF30;
    goto L_51DF27;
L_51DF27:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51DF30:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51DF38u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51DF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51DF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if ((f.cf || f.zf)) goto L_51DF90;
    goto L_51DF5D;
L_51DF5D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
L_51DF62:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub16(TL16((uint32_t)(eax + esi*8)), ((uint16_t)edi), &f);
    edx = (uint32_t)((uint32_t)(eax + esi*8));
    if (!f.zf) goto L_51DF74;
    goto L_51DF6E;
L_51DF6E:
    TS32((uint32_t)(ecx), (uint32_t)(dec32(TL32((uint32_t)(ecx)), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_51DF78;
L_51DF74:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_51DF8A;
    goto L_51DF78;
L_51DF78:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + 0x8u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0xCu)));
    TS32((uint32_t)(eax + esi*8 + 0x4u), (uint32_t)(edx));
L_51DF8A:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (f.cf) goto L_51DF62;
    goto L_51DF8F;
L_51DF8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_51DF90:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51DFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51DFA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F373u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x4000u));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEC5Cu));
    M64((uint32_t)(esi + 0x38u)) = c->xmm[0].q[0];
    TS16((uint32_t)(esi + 0x40u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = 0x170u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x42u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E040u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D203u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEC5Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x51E09Bu; SPILL(); f_4A7D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51E0B6u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51E0D4;
    goto L_51E0C4;
L_51E0C4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E0CAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_51E0D4:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E100:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x51E108u; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51E10Fu; SPILL(); f_4A7D70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x22u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F398u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E153u; SPILL(); f_5188E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F3C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CEC88u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x51E1C8u; SPILL(); f_518A10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E1E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x51E1E8u; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51E1EFu; SPILL(); f_516AB0(c); RELOAD();
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E210:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51E23A;
    goto L_51E217;
L_51E217:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51E233;
    goto L_51E22A;
L_51E22A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_51E233:
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)((uint32_t)0x0u));
L_51E23A:
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0xFEu), &f)));
    esp += 4; SPILL(); return;
}

void f_51E250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E250:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC4u)));
    esp += 4; SPILL(); return;
}

void f_51E260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F398u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E293u; SPILL(); f_5188E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0xC0u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(esi + 0xC2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED10u));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F3F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC4u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51E348;
    goto L_51E334;
L_51E334:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E33Eu; SPILL(); f_4C9EE0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
L_51E348:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51E356u; SPILL(); f_518A10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x51E37Eu; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51E385u; SPILL(); f_516AB0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC4u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51E3A5;
    goto L_51E391;
L_51E391:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E39Bu; SPILL(); f_4C9EE0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
L_51E3A5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E3B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51E42B;
    goto L_51E3BD;
L_51E3BD:
    (void)sub8(TL8((uint32_t)(esi + 0xC0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_51E42B;
    goto L_51E3C6;
L_51E3C6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xCu)) = (uint8_t)((!f.cf && !f.zf));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_51E3F6;
    goto L_51E3D6;
L_51E3D6:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC4u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51E3F6;
    goto L_51E3E2;
L_51E3E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E3ECu; SPILL(); f_4C9EE0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
L_51E3F6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC2u)));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E416u; SPILL(); f_4C9DF0(c); RELOAD();
    (void)sub32(edi, (uint32_t)0x1u, &f);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_51E42B;
    goto L_51E41F;
L_51E41F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51E42B;
    goto L_51E424;
L_51E424:
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
L_51E42B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51E440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F440u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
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
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_51E62B;
    goto L_51E483;
L_51E483:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x51E66Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x51E64Cu)); goto L_dispatch; }
L_51E491:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x51E498u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0xC2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_51E4B5;
    goto L_51E4B0;
L_51E4B0:
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    goto L_51E4BD;
L_51E4B5:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_51E4BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x51E4C6u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC2u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E4E2u; SPILL(); f_4C9C40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51E4FA;
    goto L_51E4EF;
L_51E4EF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E4F7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51E4FA:
    TS8((uint32_t)(esi + 0xC0u), (uint8_t)((uint8_t)0x1u));
    goto L_51E62B;
L_51E506:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_51E50E:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    esp -= 4; M32(esp) = 0x51E51Bu; SPILL(); f_5888A0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_51E62B;
L_51E530:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_51E50E;
L_51E53A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x51E541u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51E561;
    goto L_51E556;
L_51E556:
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
L_51E561:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC4u)));
    M32((uint32_t)(esi + 0xCCu)) = c->xmm[1].u[0];
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51E62B;
    goto L_51E579;
L_51E579:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E591u; SPILL(); f_4CA5F0(c); RELOAD();
    goto L_51E62B;
L_51E596:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x51E59Du; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_51E5B8;
    goto L_51E5AD;
L_51E5AD:
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
L_51E5B8:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC4u)));
    M32((uint32_t)(esi + 0xC8u)) = c->xmm[3].u[0];
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51E62B;
    goto L_51E5CC;
L_51E5CC:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E5E4u; SPILL(); f_4CA5F0(c); RELOAD();
    goto L_51E62B;
L_51E5E6:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_51E600;
    goto L_51E5F1;
L_51E5F1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x51E5F8u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0x51E600u; SPILL(); f_515E50(c); RELOAD();
L_51E600:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51E609u; SPILL(); f_51E3B0(c); RELOAD();
    goto L_51E62B;
L_51E60B:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC4u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51E62B;
    goto L_51E617;
L_51E617:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E621u; SPILL(); f_4C9EE0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
L_51E62B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x51E643u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x51E440u: goto L_51E440; case 0x51E483u: goto L_51E483; case 0x51E491u: goto L_51E491; case 0x51E4B0u: goto L_51E4B0; case 0x51E4B5u: goto L_51E4B5; case 0x51E4BDu: goto L_51E4BD; case 0x51E4EFu: goto L_51E4EF; case 0x51E4FAu: goto L_51E4FA; case 0x51E506u: goto L_51E506; case 0x51E50Eu: goto L_51E50E; case 0x51E530u: goto L_51E530; case 0x51E53Au: goto L_51E53A; case 0x51E556u: goto L_51E556; case 0x51E561u: goto L_51E561; case 0x51E579u: goto L_51E579; case 0x51E596u: goto L_51E596; case 0x51E5ADu: goto L_51E5AD; case 0x51E5B8u: goto L_51E5B8; case 0x51E5CCu: goto L_51E5CC; case 0x51E5E6u: goto L_51E5E6; case 0x51E5F1u: goto L_51E5F1; case 0x51E600u: goto L_51E600; case 0x51E60Bu: goto L_51E60B; case 0x51E617u: goto L_51E617; case 0x51E62Bu: goto L_51E62B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51E66C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E66C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    SPILL(); rt_int3(c, 0x51E68Au);
    { SPILL(); rt_call(c, 0x51E68Bu); return; }
}

void f_51E690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E690:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_51E708;
    goto L_51E699;
L_51E699:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x26u)), &f);
    if (!f.cf) goto L_51E6D4;
    goto L_51E6A4;
L_51E6A4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
L_51E6A7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51E6AFu; SPILL(); f_50E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ebx = (uint32_t)((uint32_t)(ebx + 0x10u));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(eax + ebx + 0xFFFFFFF8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax + ebx + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + ebx + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x26u)));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_51E6A7;
    goto L_51E6D3;
L_51E6D3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_51E6D4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51E700;
    goto L_51E6DB;
L_51E6DB:
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E6EEu; SPILL(); f_565DF3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E6FDu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51E700:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_51E708:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D1D3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x80u));
    TS16((uint32_t)(ecx + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CEC30u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E7A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D203u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEC30u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x51E7DBu; SPILL(); f_51E690(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51E7F6u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51E814;
    goto L_51E804;
L_51E804:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E80Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_51E814:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51E840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F49Du; esp -= 4; M32(esp) = v_; }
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
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0x24u), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_51E87A;
    goto L_51E875;
L_51E875:
    eax = (uint32_t)((uint32_t)0xAu);
L_51E87A:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51E8C6;
    goto L_51E8A9;
L_51E8A9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51E8B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51E8BCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51E8C3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51E8C6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51E8D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E8D7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51E8DEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51E8EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51E916;
    goto L_51E8F9;
L_51E8F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4380F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E914u; SPILL(); f_565EDA(c); RELOAD();
    goto L_51E918;
L_51E916:
    edi = (uint32_t)(logic32(0, &f));
L_51E918:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x26u)), &f);
    if (!f.cf) goto L_51E95F;
    goto L_51E92C;
L_51E92C:
    ecx = (uint32_t)(logic32(0, &f));
L_51E930:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(eax + ecx + 0xFFFFFFF8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(eax + ecx + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + ecx + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(eax + ecx + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x26u)));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_51E930;
    goto L_51E95F;
L_51E95F:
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

void f_51E980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_51E980;
L_51E690:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_51E708;
    goto L_51E699;
L_51E699:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x26u)), &f);
    if (!f.cf) goto L_51E6D4;
    goto L_51E6A4;
L_51E6A4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
L_51E6A7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51E6AFu; SPILL(); f_50E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ebx = (uint32_t)((uint32_t)(ebx + 0x10u));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(eax + ebx + 0xFFFFFFF8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax + ebx + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + ebx + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x26u)));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_51E6A7;
    goto L_51E6D3;
L_51E6D3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_51E6D4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51E700;
    goto L_51E6DB;
L_51E6DB:
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E6EEu; SPILL(); f_565DF3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51E6FDu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51E700:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_51E708:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_51E980:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x51E988u; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_51E690;
}

void f_51E990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51E9B7;
    goto L_51E99A;
L_51E99A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x24u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51E9B7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51E9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51E9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51EAD8;
    goto L_51E9D2;
L_51E9D2:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_51E9F1;
    goto L_51E9E7;
L_51E9E7:
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ecx = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    goto L_51E9F4;
L_51E9F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_51E9F4:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    ebx = (uint32_t)(((uint16_t)ecx));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    (void)sub32(ebx, eax, &f);
    if (!f.zf) goto L_51EA23;
    goto L_51EA01;
L_51EA01:
    ebx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_51EA18;
    goto L_51EA08;
L_51EA08:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51EA10u; SPILL(); f_50E7A0(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_51EA08;
    goto L_51EA15;
L_51EA15:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_51EA18:
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(sub16(TL16((uint32_t)(edi + 0x24u)), ((uint16_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_51EA23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_51EAA0;
    goto L_51EA34;
L_51EA34:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(edi + 0x20u)), &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_51EA4C;
    goto L_51EA45;
L_51EA45:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(((uint16_t)eax)));
L_51EA4C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51EA54u; SPILL(); f_50E7A0(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51EA70;
    goto L_51EA5D;
L_51EA5D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51EA70;
    goto L_51EA63;
L_51EA63:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51EA70;
    goto L_51EA6C;
L_51EA6C:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_51EA70:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x20u)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    esi = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)(((uint16_t)ecx));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_51EA34;
    goto L_51EAA0;
L_51EAA0:
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(sub16(TL16((uint32_t)(edi + 0x24u)), ((uint16_t)ecx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ecx + ebx));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_51EAD6;
    goto L_51EAB9;
L_51EAB9:
L_51EAC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51EAC8u; SPILL(); f_50E7A0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x24u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_51EAC0;
    goto L_51EAD6;
L_51EAD6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_51EAD8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51EAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51EAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_51EB3C;
    goto L_51EAF0;
L_51EAF0:
    { jt_ = TL32((uint32_t)(eax*4 + 0x51EC48u)); goto L_dispatch; }
L_51EAF7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_51EB13:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x51EB1Fu; SPILL(); f_515E50(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51EB41;
    goto L_51EB2D;
L_51EB2D:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EB3Au; SPILL(); f_51E9C0(c); RELOAD();
L_51EB3A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_51EB3C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_51EB41:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_51EB66;
    goto L_51EB46;
L_51EB46:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x51EB4Eu; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51EB3A;
    goto L_51EB56;
L_51EB56:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51EB5Fu; SPILL(); f_51E9C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_51EB66:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_51EB3A;
    goto L_51EB6B;
L_51EB6B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x51EB73u; SPILL(); f_515E50(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51EBE8;
    goto L_51EB7F;
L_51EB7F:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.zf) goto L_51EBC8;
    goto L_51EB84;
L_51EB84:
    edi = (uint32_t)(eax);
    (void)sub16(((uint16_t)edi), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_51EBE8;
    goto L_51EB8B;
L_51EB8B:
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
L_51EB90:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF0u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EBA1u; SPILL(); f_50E830(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFF0u, &f));
    (void)sub16(((uint16_t)edi), M16((uint32_t)(ebp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_51EB90;
    goto L_51EBB0;
L_51EBB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EBC1u; SPILL(); f_50E830(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_51EBC8:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_51EBE8;
    goto L_51EBCD;
L_51EBCD:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EBDCu; SPILL(); f_51E9C0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + ebx));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EBE8u; SPILL(); f_51E9C0(c); RELOAD();
L_51EBE8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EBF6u; SPILL(); f_50E830(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_51EBFD:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x24u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x24u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_51EC29:
    TS16((uint32_t)(esi + 0x24u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x24u)), &f)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EC41u; SPILL(); f_50E830(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x51EAE0u: goto L_51EAE0; case 0x51EAF0u: goto L_51EAF0; case 0x51EAF7u: goto L_51EAF7; case 0x51EB13u: goto L_51EB13; case 0x51EB2Du: goto L_51EB2D; case 0x51EB3Au: goto L_51EB3A; case 0x51EB3Cu: goto L_51EB3C; case 0x51EB41u: goto L_51EB41; case 0x51EB46u: goto L_51EB46; case 0x51EB56u: goto L_51EB56; case 0x51EB66u: goto L_51EB66; case 0x51EB6Bu: goto L_51EB6B; case 0x51EB7Fu: goto L_51EB7F; case 0x51EB84u: goto L_51EB84; case 0x51EB8Bu: goto L_51EB8B; case 0x51EB90u: goto L_51EB90; case 0x51EBB0u: goto L_51EBB0; case 0x51EBC8u: goto L_51EBC8; case 0x51EBCDu: goto L_51EBCD; case 0x51EBE8u: goto L_51EBE8; case 0x51EBFDu: goto L_51EBFD; case 0x51EC29u: goto L_51EC29; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51EC48(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51EC48:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    goto L_51ECA0;
L_51ECA0:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED9Cu));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51EC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51EC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F4E6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    { uint32_t v_ = 0x20000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EC95u; SPILL(); f_5188E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0xC4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED9Cu));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51ED00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51ED00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F536u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED9Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0xC4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51ED55;
    goto L_51ED4B;
L_51ED4B:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51ED52u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51ED55:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51ED63u; SPILL(); f_518A10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51ED80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51ED80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F602u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED94u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51EDE2;
    goto L_51EDC9;
L_51EDC9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51EDD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51EDD8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51EDDFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51EDE2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51EDEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x432384u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EDF7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51EDFEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51EE0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51EE3E;
    goto L_51EE19;
L_51EE19:
    { uint32_t v_ = 0x519140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51F520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30D4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x30D4u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EE3Cu; SPILL(); f_565EDA(c); RELOAD();
    goto L_51EE40;
L_51EE3E:
    edi = (uint32_t)(logic32(0, &f));
L_51EE40:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B83Cu), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
L_51EE52:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B83Cu)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x160u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x432380u, &f);
    if ((f.sf != f.of)) goto L_51EE52;
    goto L_51EE6E;
L_51EE6E:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51EE95;
    goto L_51EE7C;
L_51EE7C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51EE83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51EE8Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51EE92u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51EE95:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51EEA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34BC04u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EEAAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51EEB1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51EEBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51EEF1;
    goto L_51EECC;
L_51EECC:
    { uint32_t v_ = 0x51E190u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51E120u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3E80u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x3E80u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EEEFu; SPILL(); f_565EDA(c); RELOAD();
    goto L_51EEF3;
L_51EEF1:
    edi = (uint32_t)(logic32(0, &f));
L_51EEF3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B840u), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0xC36Cu));
L_51EF10:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B840u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xD8u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x34BC00u, &f);
    if ((f.sf != f.of)) goto L_51EF10;
    goto L_51EF2C;
L_51EF2C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51EF53;
    goto L_51EF3A;
L_51EF3A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51EF41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51EF49u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51EF50u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51EF53:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51EF5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x9EB14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EF68u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51EF6Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51EF7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51EFAC;
    goto L_51EF8A;
L_51EF8A:
    { uint32_t v_ = 0x431CE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x431C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30D4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x30D4u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51EFAAu; SPILL(); f_565EDA(c); RELOAD();
    goto L_51EFAE;
L_51EFAC:
    edi = (uint32_t)(logic32(0, &f));
L_51EFAE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B844u), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x1BD6Cu));
L_51EFC3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B844u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x34u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x9EB10u, &f);
    if ((f.sf != f.of)) goto L_51EFC3;
    goto L_51EFDC;
L_51EFDC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51F003;
    goto L_51EFEA;
L_51EFEA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51EFF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51EFF9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F000u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F003:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51F00Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x15F04u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F018u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F01Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51F02Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51F05F;
    goto L_51F03A;
L_51F03A:
    { uint32_t v_ = 0x51E2F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51E260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B0u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F05Du; SPILL(); f_565EDA(c); RELOAD();
    goto L_51F061;
L_51F05F:
    edi = (uint32_t)(logic32(0, &f));
L_51F061:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B848u), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x280BCu));
L_51F080:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B848u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xD0u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x15F00u, &f);
    if ((f.sf != f.of)) goto L_51F080;
    goto L_51F09C;
L_51F09C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51F0C3;
    goto L_51F0AA;
L_51F0AA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51F0B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51F0B9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F0C0u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F0C3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51F0CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x6404u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F0D8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F0DFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51F0ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51F11C;
    goto L_51F0FA;
L_51F0FA:
    { uint32_t v_ = 0x4319D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51F850u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x320u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x320u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F11Au; SPILL(); f_565EDA(c); RELOAD();
    goto L_51F11E;
L_51F11C:
    edi = (uint32_t)(logic32(0, &f));
L_51F11E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B84Cu), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x2877Cu));
L_51F133:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B84Cu)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x6400u, &f);
    if ((f.sf != f.of)) goto L_51F133;
    goto L_51F14C;
L_51F14C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51F173;
    goto L_51F15A;
L_51F15A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51F161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51F169u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F170u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F173:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51F17Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x4E24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F188u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F18Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51F19Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51F1CC;
    goto L_51F1AA;
L_51F1AA:
    { uint32_t v_ = 0x51E7A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51E710u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1F4u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F1CAu; SPILL(); f_565EDA(c); RELOAD();
    goto L_51F1CE;
L_51F1CC:
    edi = (uint32_t)(logic32(0, &f));
L_51F1CE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B850u), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x293FCu));
L_51F1E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B850u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x4E20u, &f);
    if ((f.sf != f.of)) goto L_51F1E3;
    goto L_51F1FC;
L_51F1FC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51F223;
    goto L_51F20A;
L_51F20A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51F211u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51F219u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F220u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F223:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51F22Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x6A724u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F238u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F23Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51F24Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51F27F;
    goto L_51F25A;
L_51F25A:
    { uint32_t v_ = 0x51E060u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51DFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3E8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x3E8u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F27Du; SPILL(); f_565EDA(c); RELOAD();
    goto L_51F281;
L_51F27F:
    edi = (uint32_t)(logic32(0, &f));
L_51F281:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B854u), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x29BCCu));
L_51F2A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B854u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1B4u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x6A720u, &f);
    if ((f.sf != f.of)) goto L_51F2A0;
    goto L_51F2BC;
L_51F2BC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51F2E3;
    goto L_51F2CA;
L_51F2CA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51F2D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51F2D9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F2E0u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F2E3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51F2EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x15E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F2F8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F2FFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51F30Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51F33C;
    goto L_51F31A;
L_51F31A:
    { uint32_t v_ = 0x51ED00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51EC60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x14u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F33Au; SPILL(); f_565EDA(c); RELOAD();
    goto L_51F33E;
L_51F33C:
    edi = (uint32_t)(logic32(0, &f));
L_51F33E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B858u), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x2AB6Cu));
L_51F353:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B858u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x118u, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x15E0u, &f);
    if ((f.sf != f.of)) goto L_51F353;
    goto L_51F36F;
L_51F36F:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_51F396;
    goto L_51F37D;
L_51F37D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x51F384u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51F38Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F393u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F396:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51F3A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34584u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F3ABu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51F3B2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51F3BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51F3F2;
    goto L_51F3CD;
L_51F3CD:
    { uint32_t v_ = 0x526160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5260E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x320u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x320u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F3F0u; SPILL(); f_565EDA(c); RELOAD();
    goto L_51F3F4;
L_51F3F2:
    edi = (uint32_t)(logic32(0, &f));
L_51F3F4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2B85Cu), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(esi + 0x2ABBCu));
L_51F410:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B85Cu)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10Cu, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x34580u, &f);
    if ((f.sf != f.of)) goto L_51F410;
    goto L_51F42C;
L_51F42C:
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

void f_51F440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x51F44Bu; SPILL(); f_51FBD0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F45F;
    goto L_51F451;
L_51F451:
    { uint32_t v_ = 0x2B860u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F45Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F45F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51F470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BCF0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51F4E3;
    goto L_51F49F;
L_51F49F:
    { uint32_t v_ = 0x519140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F4B5u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F4CD;
    goto L_51F4BA;
L_51F4BA:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x160u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F4CAu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F4CD:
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
L_51F4E3:
    esp -= 4; M32(esp) = 0x51F4E8u; SPILL(); f_519140(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F4FB;
    goto L_51F4ED;
L_51F4ED:
    { uint32_t v_ = 0x160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F4F8u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F4FB:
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

void f_51F520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F520:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F52Au; SPILL(); f_519060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_51F530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F3F8u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51F5A7;
    goto L_51F563;
L_51F563:
    { uint32_t v_ = 0x51E190u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F579u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F591;
    goto L_51F57E;
L_51F57E:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xD8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F58Eu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F591:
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
L_51F5A7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEC88u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51F5BBu; SPILL(); f_518A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F5CE;
    goto L_51F5C0;
L_51F5C0:
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F5CBu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F5CE:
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

void f_51F5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BCF0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51F65D;
    goto L_51F61F;
L_51F61F:
    { uint32_t v_ = 0x431CE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F632u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F647;
    goto L_51F637;
L_51F637:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F644u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F647:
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
L_51F65D:
    esp -= 4; M32(esp) = 0x51F662u; SPILL(); f_431CE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F672;
    goto L_51F667;
L_51F667:
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F66Fu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F672:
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

void f_51F690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F628u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51F709;
    goto L_51F6C5;
L_51F6C5:
    { uint32_t v_ = 0x51E2F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F6DBu; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F6F3;
    goto L_51F6E0;
L_51F6E0:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F6F0u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F6F3:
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
L_51F709:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xC4u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_51F736;
    goto L_51F722;
L_51F722:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F72Cu; SPILL(); f_4C9EE0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
L_51F736:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51F744u; SPILL(); f_518A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F757;
    goto L_51F749;
L_51F749:
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F754u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F757:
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

void f_51F770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F65Bu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51F7E3;
    goto L_51F7A3;
L_51F7A3:
    { uint32_t v_ = 0x4319D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F7B6u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F7CD;
    goto L_51F7BB;
L_51F7BB:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F7CAu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F7CD:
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
L_51F7E3:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51F7F7u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51F815;
    goto L_51F805;
L_51F805:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F80Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_51F815:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F833;
    goto L_51F828;
L_51F828:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F830u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F833:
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

void f_51F850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F68Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1u));
    TS16((uint32_t)(ecx + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51F8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BCF0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51F943;
    goto L_51F8FF;
L_51F8FF:
    { uint32_t v_ = 0x51E7A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F912u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F92D;
    goto L_51F917;
L_51F917:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F92Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F92D:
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
L_51F943:
    esp -= 4; M32(esp) = 0x51F948u; SPILL(); f_51E7A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F958;
    goto L_51F94D;
L_51F94D:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F955u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F958:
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

void f_51F970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51F970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BCF0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51F9E3;
    goto L_51F99F;
L_51F99F:
    { uint32_t v_ = 0x51E060u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F9B5u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F9CD;
    goto L_51F9BA;
L_51F9BA:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x1B4u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F9CAu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F9CD:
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
L_51F9E3:
    esp -= 4; M32(esp) = 0x51F9E8u; SPILL(); f_51E060(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51F9FB;
    goto L_51F9ED;
L_51F9ED:
    { uint32_t v_ = 0x1B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51F9F8u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51F9FB:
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

void f_51FA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51FA20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F6D6u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51FA97;
    goto L_51FA53;
L_51FA53:
    { uint32_t v_ = 0x51ED00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FA69u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51FA81;
    goto L_51FA6E;
L_51FA6E:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x118u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FA7Eu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51FA81:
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
L_51FA97:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED9Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0xC4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51FAC1;
    goto L_51FAB7;
L_51FAB7:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FABEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FAC1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51FACFu; SPILL(); f_518A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51FAE2;
    goto L_51FAD4;
L_51FAD4:
    { uint32_t v_ = 0x118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FADFu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51FAE2:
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

void f_51FB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51FB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F710u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_51FB77;
    goto L_51FB33;
L_51FB33:
    { uint32_t v_ = 0x526160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FB49u; SPILL(); f_565DF3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51FB61;
    goto L_51FB4E;
L_51FB4E:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x10Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FB5Eu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51FB61:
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
L_51FB77:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF3D8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51FB8Bu; SPILL(); f_5261F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF468u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51FBA6u; SPILL(); f_518A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51FBB9;
    goto L_51FBAB;
L_51FBAB:
    { uint32_t v_ = 0x10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FBB6u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51FBB9:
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

void f_51FBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51FBD0:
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
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B83Cu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CED94u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FC1F;
    goto L_51FC05;
L_51FC05:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FC16;
    goto L_51FC0E;
L_51FC0E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FC14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FC1F;
L_51FC16:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FC1Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FC1F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B840u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FC43;
    goto L_51FC29;
L_51FC29:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FC3A;
    goto L_51FC32;
L_51FC32:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FC38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FC43;
L_51FC3A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FC40u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FC43:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B844u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FC67;
    goto L_51FC4D;
L_51FC4D:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FC5E;
    goto L_51FC56;
L_51FC56:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FC5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FC67;
L_51FC5E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FC64u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FC67:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B848u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FC8B;
    goto L_51FC71;
L_51FC71:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FC82;
    goto L_51FC7A;
L_51FC7A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FC80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FC8B;
L_51FC82:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FC88u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FC8B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B84Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FCAF;
    goto L_51FC95;
L_51FC95:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FCA6;
    goto L_51FC9E;
L_51FC9E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FCA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FCAF;
L_51FCA6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FCACu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FCAF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B850u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FCD3;
    goto L_51FCB9;
L_51FCB9:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FCCA;
    goto L_51FCC2;
L_51FCC2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FCC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FCD3;
L_51FCCA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FCD0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FCD3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B854u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FCF7;
    goto L_51FCDD;
L_51FCDD:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FCEE;
    goto L_51FCE6;
L_51FCE6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FCECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FCF7;
L_51FCEE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FCF4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FCF7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B858u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FD1B;
    goto L_51FD01;
L_51FD01:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FD12;
    goto L_51FD0A;
L_51FD0A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FD10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_51FD1B;
L_51FD12:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FD18u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FD1B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B85Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51FD4D;
    goto L_51FD25;
L_51FD25:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_51FD44;
    goto L_51FD2E;
L_51FD2E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51FD34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_51FD44:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FD4Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51FD4D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51FD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51FD60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791288u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x30D4u);
    esi = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_51FD75:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FD83;
    goto L_51FD7E;
L_51FD7E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FD83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FD83:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FD75;
    goto L_51FD8B;
L_51FD8B:
    esi = (uint32_t)((uint32_t)(ebx + 0xC36Cu));
    edi = (uint32_t)((uint32_t)0x3E80u);
L_51FD96:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FDA4;
    goto L_51FD9F;
L_51FD9F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FDA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FDA4:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FD96;
    goto L_51FDAC;
L_51FDAC:
    esi = (uint32_t)((uint32_t)(ebx + 0x1BD6Cu));
    edi = (uint32_t)((uint32_t)0x30D4u);
L_51FDB7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FDC5;
    goto L_51FDC0;
L_51FDC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FDC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FDC5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FDB7;
    goto L_51FDCD;
L_51FDCD:
    esi = (uint32_t)((uint32_t)(ebx + 0x280BCu));
    edi = (uint32_t)((uint32_t)0x1B0u);
L_51FDE0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FDEE;
    goto L_51FDE9;
L_51FDE9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FDEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FDEE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FDE0;
    goto L_51FDF6;
L_51FDF6:
    esi = (uint32_t)((uint32_t)(ebx + 0x2877Cu));
    edi = (uint32_t)((uint32_t)0x320u);
L_51FE01:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FE0F;
    goto L_51FE0A;
L_51FE0A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FE0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FE0F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FE01;
    goto L_51FE17;
L_51FE17:
    esi = (uint32_t)((uint32_t)(ebx + 0x293FCu));
    edi = (uint32_t)((uint32_t)0x1F4u);
L_51FE22:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FE30;
    goto L_51FE2B;
L_51FE2B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FE30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FE30:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FE22;
    goto L_51FE38;
L_51FE38:
    esi = (uint32_t)((uint32_t)(ebx + 0x29BCCu));
    edi = (uint32_t)((uint32_t)0x3E8u);
L_51FE43:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FE51;
    goto L_51FE4C;
L_51FE4C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FE51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FE51:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FE43;
    goto L_51FE59;
L_51FE59:
    esi = (uint32_t)((uint32_t)(ebx + 0x2AB6Cu));
    edi = (uint32_t)((uint32_t)0x14u);
L_51FE64:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FE72;
    goto L_51FE6D;
L_51FE6D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FE72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FE72:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FE64;
    goto L_51FE7A;
L_51FE7A:
    esi = (uint32_t)((uint32_t)(ebx + 0x2ABBCu));
    edi = (uint32_t)((uint32_t)0x320u);
L_51FE85:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FE93;
    goto L_51FE8E;
L_51FE8E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51FE93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51FE93:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51FE85;
    goto L_51FE9B;
L_51FE9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51FEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51FEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F742u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x1Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51FFA0;
    goto L_51FEF4;
L_51FEF4:
    edi = (uint32_t)((uint32_t)0x30D4u);
L_51FF00:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_51FF12;
    goto L_51FF0C;
L_51FF0C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
L_51FF12:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_51FF28;
    goto L_51FF1B;
L_51FF1B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x1Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51FF00;
    goto L_51FF26;
L_51FF26:
    goto L_51FFA0;
L_51FF28:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51FF4E;
    goto L_51FF31;
L_51FF31:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51FF3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51FF44u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51FF4Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51FF4E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51FF59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x160u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51FF63u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51FF6Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51FF77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51FF93;
    goto L_51FF85;
L_51FF85:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51FF91u; SPILL(); f_519060(c); RELOAD();
    goto L_51FF95;
L_51FF93:
    eax = (uint32_t)(logic32(0, &f));
L_51FF95:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_51FFA8;
    goto L_51FFA0;
L_51FFA0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x1Cu)));
L_51FFA8:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633FD0u)));
    ecx = (uint32_t)(logic32(0, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x633E20u)));
    TS16((uint32_t)(eax + 0xB0u), (uint16_t)(((uint16_t)ecx)));
    memcpy(MEM + (uint32_t)(eax + 0x28u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    memcpy(MEM + (uint32_t)(eax + 0x38u), &c->xmm[1], 16);
    M16((uint32_t)(ebp + 0xFFFFFFECu)) = (uint16_t)(((uint16_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)ecx));
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].q[1] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M64((uint32_t)(eax + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x9u), &f)));
    TS32((uint32_t)(eax + 0xC0u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x18u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_520010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F77Au; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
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

void f_520020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520020:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520022(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520022:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_52002F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_52002F:
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520041:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520042(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520042:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xC36Cu)) & ((uint8_t)ecx)), &f);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520043(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520043:
    /* set gs */
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x40u) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0x66u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520045(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520045:
    esp += 4; SPILL(); return;
}

void f_520046(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520046:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520047(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520047:
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x40u) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0x66u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520049:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x40u) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0x66u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_52004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_52004F:
    if (f.zf) goto L_520128;
    goto L_520055;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520050:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)edx)), &f);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edi + 0x3E80u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x3E80u)), ((uint8_t)(ebx >> 8)), &f)));
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520052:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edi + 0x3E80u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x3E80u)), ((uint8_t)(ebx >> 8)), &f)));
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520053:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520054(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520054:
    TS8((uint32_t)(edi + 0x3E80u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x3E80u)), ((uint8_t)(ebx >> 8)), &f)));
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520055:
    edi = (uint32_t)((uint32_t)0x3E80u);
L_520060:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520072;
    goto L_52006C;
L_52006C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
L_520072:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52008E;
    goto L_52007B;
L_52007B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xC36Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520060;
    goto L_520089;
L_520089:
    goto L_520128;
L_52008E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5200B4;
    goto L_520097;
L_520097:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5200A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5200AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5200B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5200BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5200C9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5200D0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5200DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52011B;
    goto L_5200EB;
L_5200EB:
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5200F7u; SPILL(); f_5188E0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CEC88u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    goto L_52011D;
L_52011B:
    edi = (uint32_t)(logic32(0, &f));
L_52011D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520133;
    goto L_520128;
L_520128:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xC36Cu)));
L_520133:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(edi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F7B7u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x1BD6Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520259;
    goto L_5201A5;
L_5201A5:
    edi = (uint32_t)((uint32_t)0x30D4u);
L_5201B0:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_5201C2;
    goto L_5201BC;
L_5201BC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
L_5201C2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_5201DB;
    goto L_5201CB;
L_5201CB:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x1BD6Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_5201B0;
    goto L_5201D9;
L_5201D9:
    goto L_520259;
L_5201DB:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_520201;
    goto L_5201E4;
L_5201E4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5201EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5201F7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5201FEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_520201:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x52020Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520213u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52021Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x520227u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52024C;
    goto L_520235;
L_520235:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x52023Cu; SPILL(); f_431AA0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5C6368u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_52024E;
L_52024C:
    edi = (uint32_t)(logic32(0, &f));
L_52024E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520264;
    goto L_520259;
L_520259:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x1BD6Cu)));
L_520264:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    TS16((uint32_t)(edi + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    TS16((uint32_t)(edi + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x22u), (uint32_t)((uint32_t)0xFF00FFu));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5202A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5202A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F7F2u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x280BCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_52038E;
    goto L_5202E5;
L_5202E5:
    edi = (uint32_t)((uint32_t)0x1B0u);
L_5202F0:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520302;
    goto L_5202FC;
L_5202FC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)eax)));
L_520302:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52031B;
    goto L_52030B;
L_52030B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x280BCu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_5202F0;
    goto L_520319;
L_520319:
    goto L_52038E;
L_52031B:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_520341;
    goto L_520324;
L_520324:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x52032Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x520337u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52033Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_520341:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x52034Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520356u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52035Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x52036Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_520381;
    goto L_520378;
L_520378:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x52037Fu; SPILL(); f_51E260(c); RELOAD();
    goto L_520383;
L_520381:
    eax = (uint32_t)(logic32(0, &f));
L_520383:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_520399;
    goto L_52038E;
L_52038E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x280BCu)));
L_520399:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0xC8u), (uint32_t)((uint32_t)0x3F800000u));
    TS16((uint32_t)(eax + 0xB0u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(eax + 0xC0u), (uint8_t)(((uint8_t)ecx)));
    TS16((uint32_t)(eax + 0xC2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(eax + 0xC4u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(eax + 0xCCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5203E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5203E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F82Au; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x2877Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_52044F;
    goto L_520421;
L_520421:
    edi = (uint32_t)((uint32_t)0x320u);
L_520426:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520438;
    goto L_520432;
L_520432:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
L_520438:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_52046B;
    goto L_520441;
L_520441:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x2877Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520426;
    goto L_52044F;
L_52044F:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2877Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_52046B:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_520491;
    goto L_520474;
L_520474:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x52047Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x520487u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52048Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_520491:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x52049Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5204A3u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5204AAu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5204B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_520501;
    goto L_5204C5;
L_5204C5:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(edi + 0x14u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x1u));
    TS16((uint32_t)(edi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    goto L_520503;
L_520501:
    edi = (uint32_t)(logic32(0, &f));
L_520503:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_52044F;
    goto L_520512;
L_520512:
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

void f_520530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F85Fu; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x293FCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_52061D;
    goto L_520575;
L_520575:
    edi = (uint32_t)((uint32_t)0x1F4u);
L_520580:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_520592;
    goto L_52058C;
L_52058C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)eax)));
L_520592:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_5205AB;
    goto L_52059B;
L_52059B:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x293FCu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_520580;
    goto L_5205A9;
L_5205A9:
    goto L_52061D;
L_5205AB:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5205D1;
    goto L_5205B4;
L_5205B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5205BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5205C7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5205CEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5205D1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5205DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5205E3u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5205EAu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5205F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_520610;
    goto L_520605;
L_520605:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x52060Cu; SPILL(); f_51E710(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_520612;
L_520610:
    edi = (uint32_t)(logic32(0, &f));
L_520612:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_520628;
    goto L_52061D;
L_52061D:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x293FCu)));
L_520628:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x520632u; SPILL(); f_51E840(c); RELOAD();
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

void f_520650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F892u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x29BCCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_52073E;
    goto L_520695;
L_520695:
    edi = (uint32_t)((uint32_t)0x3E8u);
L_5206A0:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_5206B2;
    goto L_5206AC;
L_5206AC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
L_5206B2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_5206CB;
    goto L_5206BB;
L_5206BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x29BCCu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_5206A0;
    goto L_5206C9;
L_5206C9:
    goto L_52073E;
L_5206CB:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5206F1;
    goto L_5206D4;
L_5206D4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5206DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5206E7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5206EEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5206F1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5206FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520706u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52070Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x52071Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_520731;
    goto L_520728;
L_520728:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x52072Fu; SPILL(); f_51DFA0(c); RELOAD();
    goto L_520733;
L_520731:
    eax = (uint32_t)(logic32(0, &f));
L_520733:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_520749;
    goto L_52073E;
L_52073E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x29BCCu)));
L_520749:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F8C2u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x12u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x2AB6Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_520844;
    goto L_5207A5;
L_5207A5:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x14u, &f);
    if (!f.zf) goto L_5207B8;
    goto L_5207B2;
L_5207B2:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
L_5207B8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x12u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_5207D1;
    goto L_5207C1;
L_5207C1:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x2AB6Cu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_5207A5;
    goto L_5207CF;
L_5207CF:
    goto L_520844;
L_5207D1:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5207F7;
    goto L_5207DA;
L_5207DA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5207E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5207EDu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5207F4u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5207F7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x520802u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x118u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52080Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x520813u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x520820u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_520837;
    goto L_52082E;
L_52082E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x520835u; SPILL(); f_51EC60(c); RELOAD();
    goto L_520839;
L_520837:
    eax = (uint32_t)(logic32(0, &f));
L_520839:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_52084F;
    goto L_520844;
L_520844:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x12u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2AB6Cu)));
L_52084F:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0xB0u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F8F2u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(TL32((uint32_t)(0x791288u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x2ABBCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_52095E;
    goto L_5208B5;
L_5208B5:
    edi = (uint32_t)((uint32_t)0x320u);
L_5208C0:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_5208D2;
    goto L_5208CC;
L_5208CC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
L_5208D2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_5208EB;
    goto L_5208DB;
L_5208DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x2ABBCu)));
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_5208C0;
    goto L_5208E9;
L_5208E9:
    goto L_52095E;
L_5208EB:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_520911;
    goto L_5208F4;
L_5208F4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5208FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x520907u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52090Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_520911:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x52091Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520926u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52092Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x52093Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_520951;
    goto L_520948;
L_520948:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x52094Fu; SPILL(); f_5260E0(c); RELOAD();
    goto L_520953;
L_520951:
    eax = (uint32_t)(logic32(0, &f));
L_520953:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_520969;
    goto L_52095E;
L_52095E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x2ABBCu)));
L_520969:
    ecx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(eax + 0xCCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS16((uint32_t)(eax + 0xB0u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F95Fu; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x40u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x520A43u; SPILL(); f_5156D0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_520A88;
    goto L_520A53;
L_520A53:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_520B17;
    goto L_520A68;
L_520A68:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
L_520A70:
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (f.zf) goto L_520B22;
    goto L_520A78;
L_520A78:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_520A70;
    goto L_520A83;
L_520A83:
    goto L_520B17;
L_520A88:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_520AAE;
    goto L_520A91;
L_520A91:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x520A9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x520AA4u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x520AABu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_520AAE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x520AB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520AC0u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x520AC7u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x520AD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_520B03;
    goto L_520AE2;
L_520AE2:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x0u));
    goto L_520B05;
L_520B03:
    esi = (uint32_t)(logic32(0, &f));
L_520B05:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520B17u; SPILL(); f_515560(c); RELOAD();
L_520B17:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x520B22u; SPILL(); f_515560(c); RELOAD();
L_520B22:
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

void f_520B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)eax)), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx)) & (uint8_t)0x20u), &f);
    ecx = (uint32_t)(((uint16_t)edx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebx + 0x2u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_520BB4;
    goto L_520B99;
L_520B99:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(ebx + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(ebx + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    TS8((uint32_t)(ebx + 0x6u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ebx + 0x7u), (uint8_t)((uint8_t)0xFFu));
L_520BB4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    if (f.cf) goto L_520BDA;
    goto L_520BBB;
L_520BBB:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebx + 0x8u), (uint16_t)(((uint16_t)eax)));
L_520BDA:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_520BFE;
    goto L_520BDF;
L_520BDF:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebx + 0xAu), (uint16_t)(((uint16_t)eax)));
L_520BFE:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    TS8((uint32_t)(ebx + 0xEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_520C33;
    goto L_520C2A;
L_520C2A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520C30u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_520C33:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xEu)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x8u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_520C70;
    goto L_520C53;
L_520C53:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x520C5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x520C66u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x520C6Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_520C70:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x520C7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x520C83u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x520C8Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x520C97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(edi));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x8u);
    (void)sub8(TL8((uint32_t)(ebx + 0xEu)), ((uint8_t)eax), &f);
    if ((f.cf || f.zf)) goto L_520D06;
    goto L_520CAD;
L_520CAD:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_520CC0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x520CCFu; SPILL(); f_526F20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + edi*8), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x520CE6u; SPILL(); f_526F20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ecx + edi*8 + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xEu)));
    (void)sub32(edi, eax, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (f.cf) goto L_520CC0;
    goto L_520CFC;
L_520CFC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x8u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if ((f.sf == f.of)) goto L_520D06;
    goto L_520D05;
L_520D05:
    eax = (uint32_t)(inc32(eax, &f));
L_520D06:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_520D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)eax), (uint8_t)0x2u, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x4000u), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2000u), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), (uint8_t)0x2u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1000u), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), (uint8_t)0x2u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x800u), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), (uint8_t)0x2u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x400u), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), (uint8_t)0x2u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), (uint8_t)0x2u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x100u), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), (uint8_t)0x2u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    eax = (uint32_t)((uint32_t)(edx*4));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)esi), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)ecx)), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_520DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x27u);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x94u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x8Eu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0xAu);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0xBu);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xDu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x21u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x25u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x30u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x3Eu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x49u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x4Au);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x4Bu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x5Bu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x58u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x27u);
L_520E72:
    (void)sub32(ecx, M32((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu)), &f);
    if (f.zf) goto L_520E8E;
    goto L_520E78;
L_520E78:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_520E72;
    goto L_520E7E;
L_520E7E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x520E8Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_520E8E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x520E9Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_520EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_520EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FA37u; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x520EDFu; SPILL(); f_42CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(edi + 0x64u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)0x20u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(edi + 0x84u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x271Cu));
    TS32((uint32_t)(edi + 0x1348u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x134Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2610u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2614u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2718u), (uint32_t)((uint32_t)0x0u));
L_520F70:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x42C80000u));
    eax = (uint32_t)((uint32_t)(eax + 0x28u));
    TS32((uint32_t)(eax + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(eax + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(eax + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(eax + 0xFFFFFFFCu), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_520F70;
    goto L_520FC0;
L_520FC0:
    TS32((uint32_t)(edi + 0x2C1Cu), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(edi + 0x2C20u));
    ecx = (uint32_t)((uint32_t)0x20u);
L_520FE0:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(eax + 0x10u));
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_520FE0;
    goto L_521003;
L_521003:
    TS32((uint32_t)(edi + 0x2E20u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2EA4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F30u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F34u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F38u), (uint32_t)(ecx));
    TS16((uint32_t)(edi + 0x2F3Cu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edi + 0x2F40u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F44u), (uint32_t)(ecx));
    TS16((uint32_t)(edi + 0x2F48u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(edi + 0x2F4Au), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(edi + 0x2F4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F50u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F54u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F58u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x2F5Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(edi + 0x2F60u), (uint8_t)(((uint8_t)ecx)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    esi = (uint32_t)((uint32_t)(edi + 0x2F64u));
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4380F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x13A4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x13A0u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x521099u; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(esi + 0x6224u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(edi + 0x918Cu));
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4380F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5210C5u; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5210EF;
    goto L_5210D2;
L_5210D2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5210DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5210E5u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5210ECu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5210EF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5210FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x18Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521104u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52110Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x521118u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_52112D;
    goto L_521123;
L_521123:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52112Bu; SPILL(); f_525240(c); RELOAD();
    goto L_52112F;
L_52112D:
    eax = (uint32_t)(logic32(0, &f));
L_52112F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    TS32((uint32_t)(edi + 0x58u), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_521143;
    goto L_52113F;
L_52113F:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_521143:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)(eax));
    if (!f.zf) goto L_52116F;
    goto L_521152;
L_521152:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x52115Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x521165u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52116Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_52116F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x52117Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521181u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521188u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x521195u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5211DD;
    goto L_5211A0;
L_5211A0:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    goto L_5211DF;
L_5211DD:
    esi = (uint32_t)(logic32(0, &f));
L_5211DF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(esi));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5211F3;
    goto L_5211EF;
L_5211EF:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_5211F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x2E24u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    TS32((uint32_t)(ecx + 0x188u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    esp -= 4; M32(esp) = 0x521211u; SPILL(); f_5254F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x52121Fu; SPILL(); f_4312B0(c); RELOAD();
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (f.zf) goto L_521262;
    goto L_52122F;
L_52122F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_521253;
    goto L_521233;
L_521233:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_521253;
    goto L_521239;
L_521239:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x521248u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521253u; SPILL(); f_42B860(c); RELOAD();
L_521253:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + 0x80u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_521262;
    goto L_52125F;
L_52125F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_521262:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52128D;
    goto L_52126D;
L_52126D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_52128D;
    goto L_521273;
L_521273:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521282u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52128Du; SPILL(); f_42B860(c); RELOAD();
L_52128D:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633FE0u)));
    memcpy(MEM + (uint32_t)(edi + 0x2C20u), &c->xmm[0], 16);
    TS8((uint32_t)(edi + 0x77u), (uint8_t)((uint8_t)0xFFu));
    if (f.zf) goto L_5212B1;
    goto L_5212A5;
L_5212A5:
    TS32((uint32_t)(edi + 0x2F2Cu), (uint32_t)((uint32_t)0x0u));
    goto L_5212B8;
L_5212B1:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5212B8u; SPILL(); f_5215B0(c); RELOAD();
L_5212B8:
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x2618u));
    TS32((uint32_t)(edi + 0x2EA8u), (uint32_t)((uint32_t)0x5F5E0FFu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x2F28u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5212DFu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_521300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_521300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FAEBu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_521348;
    goto L_52133B;
L_52133B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x521341u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
L_521348:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_521370;
    goto L_521352;
L_521352:
    (void)sub8(TL8((uint32_t)(edi + 0x84u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_521370;
    goto L_52135B;
L_52135B:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521363u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x2F2Cu), (uint32_t)((uint32_t)0x0u));
L_521370:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52138F;
    goto L_52137A;
L_52137A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521382u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x2F30u), (uint32_t)((uint32_t)0x0u));
L_52138F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5213AE;
    goto L_521399;
L_521399:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5213A1u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x2F34u), (uint32_t)((uint32_t)0x0u));
L_5213AE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5213CD;
    goto L_5213B8;
L_5213B8:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5213C0u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x2F38u), (uint32_t)((uint32_t)0x0u));
L_5213CD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5213E1;
    goto L_5213D4;
L_5213D4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x5213DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x60u), (uint32_t)((uint32_t)0x0u));
L_5213E1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5213FE;
    goto L_5213EB;
L_5213EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5213F1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x2F54u), (uint32_t)((uint32_t)0x0u));
L_5213FE:
    ebx = (uint32_t)((uint32_t)(edi + 0x2F64u));
    TS32((uint32_t)(edi + 0x2F50u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x2F58u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x52141Fu; SPILL(); f_50E4E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    esp -= 4; M32(esp) = 0x52142Au; SPILL(); f_4314C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52145E;
    goto L_521434;
L_521434:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_521454;
    goto L_52143A;
L_52143A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521449u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521454u; SPILL(); f_42B860(c); RELOAD();
L_521454:
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0x0u));
L_52145E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_521479;
    goto L_521465;
L_521465:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521470u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_521465;
    goto L_521479;
L_521479:
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(edi + 0x918Cu));
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521499u; SPILL(); f_565DF3(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5214ABu; SPILL(); f_50E4E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebx + 0x13A4u));
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5214C7u; SPILL(); f_565DF3(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2F54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5214E8;
    goto L_5214D5;
L_5214D5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5214DBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x2F54u), (uint32_t)((uint32_t)0x0u));
L_5214E8:
    TS32((uint32_t)(edi + 0x2F50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2F58u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_52152A;
    goto L_52150A;
L_52150A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_52152A;
    goto L_521510;
L_521510:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52151Fu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x52152Au; SPILL(); f_42B860(c); RELOAD();
L_52152A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x64u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x52153Fu; SPILL(); f_517910(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_52156C;
    goto L_521549;
L_521549:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521558u; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_52156C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_521590;
    goto L_521586;
L_521586:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52158Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_521590:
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

void f_5215B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5215B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59FB1Fu; esp -= 4; M32(esp) = v_; }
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
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_521600;
    goto L_5215E7;
L_5215E7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5215EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5215F6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5215FDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_521600:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x52160Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521612u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521619u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x521626u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_521686;
    goto L_521634;
L_521634:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_521688;
L_521686:
    esi = (uint32_t)(logic32(0, &f));
L_521688:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0x2F2Cu), (uint32_t)(esi));
    if (!f.zf) goto L_5216B7;
    goto L_52169E;
L_52169E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5216A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5216ADu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5216B4u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5216B7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5216C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5216CCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5216D3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5216E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0x2F30u), (uint32_t)(esi));
    if (!f.zf) goto L_521708;
    goto L_5216EF;
L_5216EF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5216F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5216FEu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521705u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_521708:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x521713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52171Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521724u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x521731u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0x2F34u), (uint32_t)(esi));
    if (!f.zf) goto L_521759;
    goto L_521740;
L_521740:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x521747u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x52174Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521756u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_521759:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x521764u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52176Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x521775u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x521782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebx + 0x2F38u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x52178Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F38u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F34u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F30u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x20000u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2000u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x4000u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x5217CDu; SPILL(); f_4FD4B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5217DFu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5217F1u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521803u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521815u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521827u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521839u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52184Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52185Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52186Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521881u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521893u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5218A5u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5218B7u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5218C9u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5218DBu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5218EDu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5218FFu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521911u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521923u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521935u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521947u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521959u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52196Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEE9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52197Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52198Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5219A1u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5219B3u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5219C5u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5219D7u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5219E9u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5219FBu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEEDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A0Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A1Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A31u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CEF88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x23u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A43u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A55u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A67u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A79u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A8Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521A9Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521AAFu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521AC1u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521AD3u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521AE5u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521AF7u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEF94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B09u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B1Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B2Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF034u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B3Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF02Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B51u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF04Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x33u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B63u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF03Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B75u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x35u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B87u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CEFF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x36u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521B99u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CF020u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x37u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x521BABu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521BBDu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x39u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521BCFu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521BE1u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521BF3u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C05u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF06Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C17u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF05Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C29u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF08Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C3Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF07Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C4Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C5Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x42u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C71u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x43u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C83u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF110u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521C95u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521CA7u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x46u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521CB9u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x47u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521CCBu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C61B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521CDDu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C61C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x49u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521CEFu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C61C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D01u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C61B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D13u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF0E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D25u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF158u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D37u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF150u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D49u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF16Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D5Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF15Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D6Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF12Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D7Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521D91u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF144u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521DA3u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF13Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521DB5u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x55u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521DC7u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x56u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521DD9u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x57u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521DEBu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521DFDu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E0Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E21u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E33u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF188u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E45u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E57u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E69u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E7Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF20Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E8Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x61u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521E9Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521EB1u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521EC3u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF1DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521ED5u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521EE7u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF248u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x66u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521EF9u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF264u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x67u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F0Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F1Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF228u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x69u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F2Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF220u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F41u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C7F68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F53u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF238u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F65u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F77u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF284u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F89u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C7F84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521F9Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CC264u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521FADu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF27Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x71u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521FBFu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF290u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x72u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521FD1u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF28Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x73u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521FE3u; SPILL(); f_4FD530(c); RELOAD();
    { uint32_t v_ = 0x5CF270u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x521FF5u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF26Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x75u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522007u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C74ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x76u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522019u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x77u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52202Bu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF274u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52203Du; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C7F4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x79u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x52204Fu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C7418u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522061u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF2DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522073u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF2D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522085u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5C6F84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x522097u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF2ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5220A9u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF2E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5220BBu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF29Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5220D0u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF294u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x81u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5220E5u; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = 0x5CF2CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x82u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5220FAu; SPILL(); f_4FD530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x2F2Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x522107u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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


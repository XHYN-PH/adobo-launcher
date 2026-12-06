#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D01000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D01000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x26u, &f);
    if ((!f.cf && !f.zf)) goto L_1D023EB;
    goto L_1D01012;
L_1D01012:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D023F4u)); goto L_dispatch; }
L_1D0101C:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D01031;
    goto L_1D0102C;
L_1D0102C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01031:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0103C;
    goto L_1D01037;
L_1D01037:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0103C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01058u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0106Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D0153F;
    goto L_1D01077;
L_1D01077:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01084;
    goto L_1D0107F;
L_1D0107F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01084:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0108F;
    goto L_1D0108A;
L_1D0108A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0108F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D010ABu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D010C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D010CA;
L_1D010CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1Au);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D010D4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1D010E5;
    goto L_1D010E0;
L_1D010E0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D010E5:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D010F0;
    goto L_1D010EB;
L_1D010EB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D010F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0110Cu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01123u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D01131;
    goto L_1D01127;
L_1D01127:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x16u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01131:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1D01144;
    goto L_1D0113F;
L_1D0113F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01144:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0114F;
    goto L_1D0114A;
L_1D0114A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0114F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0116Bu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D01190;
    goto L_1D01186;
L_1D01186:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x14u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01190:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D0119D;
    goto L_1D01198;
L_1D01198:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0119D:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D011A8;
    goto L_1D011A3;
L_1D011A3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D011A8:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D011C4u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D011DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01127;
    goto L_1D011E3;
L_1D011E3:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D011F0;
    goto L_1D011EB;
L_1D011EB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D011F0:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D011FB;
    goto L_1D011F6;
L_1D011F6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D011FB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01217u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0122Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D0153F;
    goto L_1D01236;
L_1D01236:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01243;
    goto L_1D0123E;
L_1D0123E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01243:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0124E;
    goto L_1D01249;
L_1D01249:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0124E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0126Au; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01281u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D0128F;
    goto L_1D01285;
L_1D01285:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x17u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D0128F:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D0129C;
    goto L_1D01297;
L_1D01297:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0129C:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D012A7;
    goto L_1D012A2;
L_1D012A2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D012A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D012C3u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D012DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D012E8;
    goto L_1D012DE;
L_1D012DE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x18u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D012E8:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D012F5;
    goto L_1D012F0;
L_1D012F0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D012F5:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01300;
    goto L_1D012FB;
L_1D012FB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01300:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0131Cu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01333u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D0133B;
L_1D0133B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x19u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01345:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D0135A;
    goto L_1D01355;
L_1D01355:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0135A:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01365;
    goto L_1D01360;
L_1D01360:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01365:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01381u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01398u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01285;
    goto L_1D013A0;
L_1D013A0:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D013AD;
    goto L_1D013A8;
L_1D013A8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D013AD:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D013B8;
    goto L_1D013B3;
L_1D013B3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D013B8:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D013D4u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D013EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D012DE;
    goto L_1D013F3;
L_1D013F3:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01400;
    goto L_1D013FB;
L_1D013FB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01400:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0140B;
    goto L_1D01406;
L_1D01406:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0140B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01427u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0143Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D0133B;
    goto L_1D01446;
L_1D01446:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01453;
    goto L_1D0144E;
L_1D0144E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01453:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0145E;
    goto L_1D01459;
L_1D01459:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0145E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0147Au; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01491u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01186;
    goto L_1D01499;
L_1D01499:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D014A6;
    goto L_1D014A1;
L_1D014A1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D014A6:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D014B1;
    goto L_1D014AC;
L_1D014AC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D014B1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D014CDu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D014E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01127;
    goto L_1D014EC;
L_1D014EC:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D014F9;
    goto L_1D014F4;
L_1D014F4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D014F9:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01504;
    goto L_1D014FF;
L_1D014FF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01504:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01520u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01537u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D0153F;
L_1D0153F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01549:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D0155E;
    goto L_1D01559;
L_1D01559:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0155E:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01569;
    goto L_1D01564;
L_1D01564:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01569:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01585u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0159Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D012DE;
    goto L_1D015A4;
L_1D015A4:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D015B1;
    goto L_1D015AC;
L_1D015AC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D015B1:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D015BC;
    goto L_1D015B7;
L_1D015B7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D015BC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D015D8u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D015EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D0133B;
    goto L_1D015F7;
L_1D015F7:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01604;
    goto L_1D015FF;
L_1D015FF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01604:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0160F;
    goto L_1D0160A;
L_1D0160A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0160F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0162Bu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01642u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01285;
    goto L_1D0164A;
L_1D0164A:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01657;
    goto L_1D01652;
L_1D01652:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01657:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01662;
    goto L_1D0165D;
L_1D0165D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01662:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0167Eu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01695u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01186;
    goto L_1D0169D;
L_1D0169D:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D016AA;
    goto L_1D016A5;
L_1D016A5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D016AA:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D016B5;
    goto L_1D016B0;
L_1D016B0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D016B5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D016D1u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D016E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01127;
    goto L_1D016F0;
L_1D016F0:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D016FD;
    goto L_1D016F8;
L_1D016F8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D016FD:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01708;
    goto L_1D01703;
L_1D01703:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01708:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01724u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0173Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01743;
L_1D01743:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D0174D:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D01762;
    goto L_1D0175D;
L_1D0175D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01762:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0176D;
    goto L_1D01768;
L_1D01768:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D0176D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01789u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D017A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D0133B;
    goto L_1D017A8;
L_1D017A8:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D017B5;
    goto L_1D017B0;
L_1D017B0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D017B5:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D017C0;
    goto L_1D017BB;
L_1D017BB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D017C0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D017DCu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D017F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D010CA;
    goto L_1D017FB;
L_1D017FB:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01808;
    goto L_1D01803;
L_1D01803:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01808:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01813;
    goto L_1D0180E;
L_1D0180E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01813:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0182Fu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01846u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D0184E;
L_1D0184E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01858:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D0186D;
    goto L_1D01868;
L_1D01868:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0186D:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01878;
    goto L_1D01873;
L_1D01873:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01878:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01894u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D018ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D010CA;
    goto L_1D018B3;
L_1D018B3:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D018C0;
    goto L_1D018BB;
L_1D018BB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D018C0:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D018CB;
    goto L_1D018C6;
L_1D018C6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D018CB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D018E7u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D018FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01906;
L_1D01906:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01910:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D01925;
    goto L_1D01920;
L_1D01920:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01925:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01930;
    goto L_1D0192B;
L_1D0192B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01930:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0194Cu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01963u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D01971;
    goto L_1D01967;
L_1D01967:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x32u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01971:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D0197E;
    goto L_1D01979;
L_1D01979:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0197E:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01989;
    goto L_1D01984;
L_1D01984:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01989:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D019A5u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D019BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D019C4;
L_1D019C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D019CE:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D019E3;
    goto L_1D019DE;
L_1D019DE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D019E3:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D019EE;
    goto L_1D019E9;
L_1D019E9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D019EE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x33u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01A0Au; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01A21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D01A2F;
    goto L_1D01A25;
L_1D01A25:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x33u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01A2F:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01A3C;
    goto L_1D01A37;
L_1D01A37:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01A3C:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01A47;
    goto L_1D01A42;
L_1D01A42:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01A47:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01A63u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01A7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01A82;
L_1D01A82:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01A8C:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D01AA1;
    goto L_1D01A9C;
L_1D01A9C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01AA1:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01AAC;
    goto L_1D01AA7;
L_1D01AA7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01AAC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01AC8u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01ADFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D01AED;
    goto L_1D01AE3;
L_1D01AE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01AED:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01AFA;
    goto L_1D01AF5;
L_1D01AF5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01AFA:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01B05;
    goto L_1D01B00;
L_1D01B00:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01B05:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01B21u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01B38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01B40;
L_1D01B40:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01B4A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01B5D;
    goto L_1D01B58;
L_1D01B58:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01B5D:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01B68;
    goto L_1D01B63;
L_1D01B63:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01B68:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x31545844u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01B87u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01B9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01BA6;
L_1D01BA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x31545844u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01BB0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01BC3;
    goto L_1D01BBE;
L_1D01BBE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01BC3:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01BCE;
    goto L_1D01BC9;
L_1D01BC9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01BCE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x33545844u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01BEDu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01C04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01C0C;
L_1D01C0C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x33545844u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01C16:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01C29;
    goto L_1D01C24;
L_1D01C24:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01C29:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01C34;
    goto L_1D01C2F;
L_1D01C2F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01C34:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x35545844u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01C53u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01C6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01C72;
L_1D01C72:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x35545844u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01C7C:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01C8F;
    goto L_1D01C8A;
L_1D01C8A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01C8F:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01C9A;
    goto L_1D01C95;
L_1D01C95:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01C9A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01CB6u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01CCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01CD5;
L_1D01CD5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01CDF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01CF2;
    goto L_1D01CED;
L_1D01CED:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01CF2:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01CFD;
    goto L_1D01CF8;
L_1D01CF8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01CFD:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01D19u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01D30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01D38;
L_1D01D38:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3Fu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01D42:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01D55;
    goto L_1D01D50;
L_1D01D50:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01D55:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01D60;
    goto L_1D01D5B;
L_1D01D5B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01D60:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x3Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01D7Cu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01D93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01D9B;
L_1D01D9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3Eu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01DA5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D01DBA;
    goto L_1D01DB5;
L_1D01DB5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01DBA:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01DC5;
    goto L_1D01DC0;
L_1D01DC0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01DC5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x71u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01DE1u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01DF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01F07;
    goto L_1D01E00;
L_1D01E00:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01E0D;
    goto L_1D01E08;
L_1D01E08:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01E0D:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01E18;
    goto L_1D01E13;
L_1D01E13:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01E18:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01E34u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01E4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01E53;
L_1D01E53:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x24u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01E5D:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1D01E72;
    goto L_1D01E6D;
L_1D01E6D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01E72:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01E7D;
    goto L_1D01E78;
L_1D01E78:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01E7D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01E99u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01EB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D01E53;
    goto L_1D01EB4;
L_1D01EB4:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1D01EC1;
    goto L_1D01EBC;
L_1D01EBC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01EC1:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01ECC;
    goto L_1D01EC7;
L_1D01EC7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01ECC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x71u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01EE8u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01EFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01F07;
L_1D01F07:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x71u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01F11:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01F24;
    goto L_1D01F1F;
L_1D01F1F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01F24:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01F2F;
    goto L_1D01F2A;
L_1D01F2A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01F2F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x72u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01F4Bu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01F62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01F6A;
L_1D01F6A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x72u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01F74:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01F87;
    goto L_1D01F82;
L_1D01F82:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01F87:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01F92;
    goto L_1D01F8D;
L_1D01F8D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01F92:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D01FAEu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D01FC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D01FCD;
L_1D01FCD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x74u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D01FD7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01FEC;
    goto L_1D01FE7;
L_1D01FE7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D01FEC:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D01FF7;
    goto L_1D01FF2;
L_1D01FF2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D01FF7:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D02030;
    goto L_1D01FFF;
L_1D01FFF:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02017u; SPILL(); f_1D37700(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D0202Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D0205F;
L_1D02030:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02047u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0205Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D0205F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D02067;
L_1D02067:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x50u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02071:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02086;
    goto L_1D02081;
L_1D02081:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D02086:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02091;
    goto L_1D0208C;
L_1D0208C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D02091:
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x4Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D020AE;
    goto L_1D020AA;
L_1D020AA:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_1D020AF;
L_1D020AE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D020AF:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D020B5u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D020CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D020D4;
L_1D020D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4Bu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D020DE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D020F3;
    goto L_1D020EE;
L_1D020EE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D020F3:
    { uint32_t v_ = 0x5A544E49u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D0212F;
    goto L_1D020FE;
L_1D020FE:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02116u; SPILL(); f_1D37700(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D0212Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D0215E;
L_1D0212F:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02146u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0215Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D0215E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D02166;
L_1D02166:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5A544E49u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02170:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02185;
    goto L_1D02180;
L_1D02180:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D02185:
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x5A574152u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D021A5;
    goto L_1D021A1;
L_1D021A1:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_1D021A6;
L_1D021A5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D021A6:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D021ACu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D021C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D021CB;
L_1D021CB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5A574152u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D021D5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D021E8;
    goto L_1D021E3;
L_1D021E3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D021E8:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x4C4C554Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02207u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0221Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D02226;
L_1D02226:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4C4C554Eu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02230:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02245;
    goto L_1D02240;
L_1D02240:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D02245:
    { uint32_t v_ = 0x36314644u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D02281;
    goto L_1D02250;
L_1D02250:
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02268u; SPILL(); f_1D37700(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D0227Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D022B0;
L_1D02281:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02298u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D022B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D022B0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D022B8;
L_1D022B8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x36314644u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D022C2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D022D7;
    goto L_1D022D2;
L_1D022D2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D022D7:
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x34324644u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D022F7;
    goto L_1D022F3;
L_1D022F3:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_1D022F8;
L_1D022F7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D022F8:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D022FEu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02315u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D0231D;
L_1D0231D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x34324644u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02327:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0233A;
    goto L_1D02335;
L_1D02335:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0233A:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02345;
    goto L_1D02340;
L_1D02340:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D02345:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x32495441u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02364u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0237Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D0237F;
L_1D0237F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x32495441u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02389:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0239C;
    goto L_1D02397;
L_1D02397:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
L_1D0239C:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D023A7;
    goto L_1D023A2;
L_1D023A2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000u), &f));
L_1D023A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x31495441u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D023C6u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D023DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D023EB;
    goto L_1D023E1;
L_1D023E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x31495441u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D023EB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D01000u: goto L_1D01000; case 0x1D01012u: goto L_1D01012; case 0x1D0101Cu: goto L_1D0101C; case 0x1D0102Cu: goto L_1D0102C; case 0x1D01031u: goto L_1D01031; case 0x1D01037u: goto L_1D01037; case 0x1D0103Cu: goto L_1D0103C; case 0x1D01077u: goto L_1D01077; case 0x1D0107Fu: goto L_1D0107F; case 0x1D01084u: goto L_1D01084; case 0x1D0108Au: goto L_1D0108A; case 0x1D0108Fu: goto L_1D0108F; case 0x1D010CAu: goto L_1D010CA; case 0x1D010D4u: goto L_1D010D4; case 0x1D010E0u: goto L_1D010E0; case 0x1D010E5u: goto L_1D010E5; case 0x1D010EBu: goto L_1D010EB; case 0x1D010F0u: goto L_1D010F0; case 0x1D01127u: goto L_1D01127; case 0x1D01131u: goto L_1D01131; case 0x1D0113Fu: goto L_1D0113F; case 0x1D01144u: goto L_1D01144; case 0x1D0114Au: goto L_1D0114A; case 0x1D0114Fu: goto L_1D0114F; case 0x1D01186u: goto L_1D01186; case 0x1D01190u: goto L_1D01190; case 0x1D01198u: goto L_1D01198; case 0x1D0119Du: goto L_1D0119D; case 0x1D011A3u: goto L_1D011A3; case 0x1D011A8u: goto L_1D011A8; case 0x1D011E3u: goto L_1D011E3; case 0x1D011EBu: goto L_1D011EB; case 0x1D011F0u: goto L_1D011F0; case 0x1D011F6u: goto L_1D011F6; case 0x1D011FBu: goto L_1D011FB; case 0x1D01236u: goto L_1D01236; case 0x1D0123Eu: goto L_1D0123E; case 0x1D01243u: goto L_1D01243; case 0x1D01249u: goto L_1D01249; case 0x1D0124Eu: goto L_1D0124E; case 0x1D01285u: goto L_1D01285; case 0x1D0128Fu: goto L_1D0128F; case 0x1D01297u: goto L_1D01297; case 0x1D0129Cu: goto L_1D0129C; case 0x1D012A2u: goto L_1D012A2; case 0x1D012A7u: goto L_1D012A7; case 0x1D012DEu: goto L_1D012DE; case 0x1D012E8u: goto L_1D012E8; case 0x1D012F0u: goto L_1D012F0; case 0x1D012F5u: goto L_1D012F5; case 0x1D012FBu: goto L_1D012FB; case 0x1D01300u: goto L_1D01300; case 0x1D0133Bu: goto L_1D0133B; case 0x1D01345u: goto L_1D01345; case 0x1D01355u: goto L_1D01355; case 0x1D0135Au: goto L_1D0135A; case 0x1D01360u: goto L_1D01360; case 0x1D01365u: goto L_1D01365; case 0x1D013A0u: goto L_1D013A0; case 0x1D013A8u: goto L_1D013A8; case 0x1D013ADu: goto L_1D013AD; case 0x1D013B3u: goto L_1D013B3; case 0x1D013B8u: goto L_1D013B8; case 0x1D013F3u: goto L_1D013F3; case 0x1D013FBu: goto L_1D013FB; case 0x1D01400u: goto L_1D01400; case 0x1D01406u: goto L_1D01406; case 0x1D0140Bu: goto L_1D0140B; case 0x1D01446u: goto L_1D01446; case 0x1D0144Eu: goto L_1D0144E; case 0x1D01453u: goto L_1D01453; case 0x1D01459u: goto L_1D01459; case 0x1D0145Eu: goto L_1D0145E; case 0x1D01499u: goto L_1D01499; case 0x1D014A1u: goto L_1D014A1; case 0x1D014A6u: goto L_1D014A6; case 0x1D014ACu: goto L_1D014AC; case 0x1D014B1u: goto L_1D014B1; case 0x1D014ECu: goto L_1D014EC; case 0x1D014F4u: goto L_1D014F4; case 0x1D014F9u: goto L_1D014F9; case 0x1D014FFu: goto L_1D014FF; case 0x1D01504u: goto L_1D01504; case 0x1D0153Fu: goto L_1D0153F; case 0x1D01549u: goto L_1D01549; case 0x1D01559u: goto L_1D01559; case 0x1D0155Eu: goto L_1D0155E; case 0x1D01564u: goto L_1D01564; case 0x1D01569u: goto L_1D01569; case 0x1D015A4u: goto L_1D015A4; case 0x1D015ACu: goto L_1D015AC; case 0x1D015B1u: goto L_1D015B1; case 0x1D015B7u: goto L_1D015B7; case 0x1D015BCu: goto L_1D015BC; case 0x1D015F7u: goto L_1D015F7; case 0x1D015FFu: goto L_1D015FF; case 0x1D01604u: goto L_1D01604; case 0x1D0160Au: goto L_1D0160A; case 0x1D0160Fu: goto L_1D0160F; case 0x1D0164Au: goto L_1D0164A; case 0x1D01652u: goto L_1D01652; case 0x1D01657u: goto L_1D01657; case 0x1D0165Du: goto L_1D0165D; case 0x1D01662u: goto L_1D01662; case 0x1D0169Du: goto L_1D0169D; case 0x1D016A5u: goto L_1D016A5; case 0x1D016AAu: goto L_1D016AA; case 0x1D016B0u: goto L_1D016B0; case 0x1D016B5u: goto L_1D016B5; case 0x1D016F0u: goto L_1D016F0; case 0x1D016F8u: goto L_1D016F8; case 0x1D016FDu: goto L_1D016FD; case 0x1D01703u: goto L_1D01703; case 0x1D01708u: goto L_1D01708; case 0x1D01743u: goto L_1D01743; case 0x1D0174Du: goto L_1D0174D; case 0x1D0175Du: goto L_1D0175D; case 0x1D01762u: goto L_1D01762; case 0x1D01768u: goto L_1D01768; case 0x1D0176Du: goto L_1D0176D; case 0x1D017A8u: goto L_1D017A8; case 0x1D017B0u: goto L_1D017B0; case 0x1D017B5u: goto L_1D017B5; case 0x1D017BBu: goto L_1D017BB; case 0x1D017C0u: goto L_1D017C0; case 0x1D017FBu: goto L_1D017FB; case 0x1D01803u: goto L_1D01803; case 0x1D01808u: goto L_1D01808; case 0x1D0180Eu: goto L_1D0180E; case 0x1D01813u: goto L_1D01813; case 0x1D0184Eu: goto L_1D0184E; case 0x1D01858u: goto L_1D01858; case 0x1D01868u: goto L_1D01868; case 0x1D0186Du: goto L_1D0186D; case 0x1D01873u: goto L_1D01873; case 0x1D01878u: goto L_1D01878; case 0x1D018B3u: goto L_1D018B3; case 0x1D018BBu: goto L_1D018BB; case 0x1D018C0u: goto L_1D018C0; case 0x1D018C6u: goto L_1D018C6; case 0x1D018CBu: goto L_1D018CB; case 0x1D01906u: goto L_1D01906; case 0x1D01910u: goto L_1D01910; case 0x1D01920u: goto L_1D01920; case 0x1D01925u: goto L_1D01925; case 0x1D0192Bu: goto L_1D0192B; case 0x1D01930u: goto L_1D01930; case 0x1D01967u: goto L_1D01967; case 0x1D01971u: goto L_1D01971; case 0x1D01979u: goto L_1D01979; case 0x1D0197Eu: goto L_1D0197E; case 0x1D01984u: goto L_1D01984; case 0x1D01989u: goto L_1D01989; case 0x1D019C4u: goto L_1D019C4; case 0x1D019CEu: goto L_1D019CE; case 0x1D019DEu: goto L_1D019DE; case 0x1D019E3u: goto L_1D019E3; case 0x1D019E9u: goto L_1D019E9; case 0x1D019EEu: goto L_1D019EE; case 0x1D01A25u: goto L_1D01A25; case 0x1D01A2Fu: goto L_1D01A2F; case 0x1D01A37u: goto L_1D01A37; case 0x1D01A3Cu: goto L_1D01A3C; case 0x1D01A42u: goto L_1D01A42; case 0x1D01A47u: goto L_1D01A47; case 0x1D01A82u: goto L_1D01A82; case 0x1D01A8Cu: goto L_1D01A8C; case 0x1D01A9Cu: goto L_1D01A9C; case 0x1D01AA1u: goto L_1D01AA1; case 0x1D01AA7u: goto L_1D01AA7; case 0x1D01AACu: goto L_1D01AAC; case 0x1D01AE3u: goto L_1D01AE3; case 0x1D01AEDu: goto L_1D01AED; case 0x1D01AF5u: goto L_1D01AF5; case 0x1D01AFAu: goto L_1D01AFA; case 0x1D01B00u: goto L_1D01B00; case 0x1D01B05u: goto L_1D01B05; case 0x1D01B40u: goto L_1D01B40; case 0x1D01B4Au: goto L_1D01B4A; case 0x1D01B58u: goto L_1D01B58; case 0x1D01B5Du: goto L_1D01B5D; case 0x1D01B63u: goto L_1D01B63; case 0x1D01B68u: goto L_1D01B68; case 0x1D01BA6u: goto L_1D01BA6; case 0x1D01BB0u: goto L_1D01BB0; case 0x1D01BBEu: goto L_1D01BBE; case 0x1D01BC3u: goto L_1D01BC3; case 0x1D01BC9u: goto L_1D01BC9; case 0x1D01BCEu: goto L_1D01BCE; case 0x1D01C0Cu: goto L_1D01C0C; case 0x1D01C16u: goto L_1D01C16; case 0x1D01C24u: goto L_1D01C24; case 0x1D01C29u: goto L_1D01C29; case 0x1D01C2Fu: goto L_1D01C2F; case 0x1D01C34u: goto L_1D01C34; case 0x1D01C72u: goto L_1D01C72; case 0x1D01C7Cu: goto L_1D01C7C; case 0x1D01C8Au: goto L_1D01C8A; case 0x1D01C8Fu: goto L_1D01C8F; case 0x1D01C95u: goto L_1D01C95; case 0x1D01C9Au: goto L_1D01C9A; case 0x1D01CD5u: goto L_1D01CD5; case 0x1D01CDFu: goto L_1D01CDF; case 0x1D01CEDu: goto L_1D01CED; case 0x1D01CF2u: goto L_1D01CF2; case 0x1D01CF8u: goto L_1D01CF8; case 0x1D01CFDu: goto L_1D01CFD; case 0x1D01D38u: goto L_1D01D38; case 0x1D01D42u: goto L_1D01D42; case 0x1D01D50u: goto L_1D01D50; case 0x1D01D55u: goto L_1D01D55; case 0x1D01D5Bu: goto L_1D01D5B; case 0x1D01D60u: goto L_1D01D60; case 0x1D01D9Bu: goto L_1D01D9B; case 0x1D01DA5u: goto L_1D01DA5; case 0x1D01DB5u: goto L_1D01DB5; case 0x1D01DBAu: goto L_1D01DBA; case 0x1D01DC0u: goto L_1D01DC0; case 0x1D01DC5u: goto L_1D01DC5; case 0x1D01E00u: goto L_1D01E00; case 0x1D01E08u: goto L_1D01E08; case 0x1D01E0Du: goto L_1D01E0D; case 0x1D01E13u: goto L_1D01E13; case 0x1D01E18u: goto L_1D01E18; case 0x1D01E53u: goto L_1D01E53; case 0x1D01E5Du: goto L_1D01E5D; case 0x1D01E6Du: goto L_1D01E6D; case 0x1D01E72u: goto L_1D01E72; case 0x1D01E78u: goto L_1D01E78; case 0x1D01E7Du: goto L_1D01E7D; case 0x1D01EB4u: goto L_1D01EB4; case 0x1D01EBCu: goto L_1D01EBC; case 0x1D01EC1u: goto L_1D01EC1; case 0x1D01EC7u: goto L_1D01EC7; case 0x1D01ECCu: goto L_1D01ECC; case 0x1D01F07u: goto L_1D01F07; case 0x1D01F11u: goto L_1D01F11; case 0x1D01F1Fu: goto L_1D01F1F; case 0x1D01F24u: goto L_1D01F24; case 0x1D01F2Au: goto L_1D01F2A; case 0x1D01F2Fu: goto L_1D01F2F; case 0x1D01F6Au: goto L_1D01F6A; case 0x1D01F74u: goto L_1D01F74; case 0x1D01F82u: goto L_1D01F82; case 0x1D01F87u: goto L_1D01F87; case 0x1D01F8Du: goto L_1D01F8D; case 0x1D01F92u: goto L_1D01F92; case 0x1D01FCDu: goto L_1D01FCD; case 0x1D01FD7u: goto L_1D01FD7; case 0x1D01FE7u: goto L_1D01FE7; case 0x1D01FECu: goto L_1D01FEC; case 0x1D01FF2u: goto L_1D01FF2; case 0x1D01FF7u: goto L_1D01FF7; case 0x1D01FFFu: goto L_1D01FFF; case 0x1D02030u: goto L_1D02030; case 0x1D0205Fu: goto L_1D0205F; case 0x1D02067u: goto L_1D02067; case 0x1D02071u: goto L_1D02071; case 0x1D02081u: goto L_1D02081; case 0x1D02086u: goto L_1D02086; case 0x1D0208Cu: goto L_1D0208C; case 0x1D02091u: goto L_1D02091; case 0x1D020AAu: goto L_1D020AA; case 0x1D020AEu: goto L_1D020AE; case 0x1D020AFu: goto L_1D020AF; case 0x1D020D4u: goto L_1D020D4; case 0x1D020DEu: goto L_1D020DE; case 0x1D020EEu: goto L_1D020EE; case 0x1D020F3u: goto L_1D020F3; case 0x1D020FEu: goto L_1D020FE; case 0x1D0212Fu: goto L_1D0212F; case 0x1D0215Eu: goto L_1D0215E; case 0x1D02166u: goto L_1D02166; case 0x1D02170u: goto L_1D02170; case 0x1D02180u: goto L_1D02180; case 0x1D02185u: goto L_1D02185; case 0x1D021A1u: goto L_1D021A1; case 0x1D021A5u: goto L_1D021A5; case 0x1D021A6u: goto L_1D021A6; case 0x1D021CBu: goto L_1D021CB; case 0x1D021D5u: goto L_1D021D5; case 0x1D021E3u: goto L_1D021E3; case 0x1D021E8u: goto L_1D021E8; case 0x1D02226u: goto L_1D02226; case 0x1D02230u: goto L_1D02230; case 0x1D02240u: goto L_1D02240; case 0x1D02245u: goto L_1D02245; case 0x1D02250u: goto L_1D02250; case 0x1D02281u: goto L_1D02281; case 0x1D022B0u: goto L_1D022B0; case 0x1D022B8u: goto L_1D022B8; case 0x1D022C2u: goto L_1D022C2; case 0x1D022D2u: goto L_1D022D2; case 0x1D022D7u: goto L_1D022D7; case 0x1D022F3u: goto L_1D022F3; case 0x1D022F7u: goto L_1D022F7; case 0x1D022F8u: goto L_1D022F8; case 0x1D0231Du: goto L_1D0231D; case 0x1D02327u: goto L_1D02327; case 0x1D02335u: goto L_1D02335; case 0x1D0233Au: goto L_1D0233A; case 0x1D02340u: goto L_1D02340; case 0x1D02345u: goto L_1D02345; case 0x1D0237Fu: goto L_1D0237F; case 0x1D02389u: goto L_1D02389; case 0x1D02397u: goto L_1D02397; case 0x1D0239Cu: goto L_1D0239C; case 0x1D023A2u: goto L_1D023A2; case 0x1D023A7u: goto L_1D023A7; case 0x1D023E1u: goto L_1D023E1; case 0x1D023EBu: goto L_1D023EB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D02490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DCDA48u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DCDA40u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DCDF30u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1DCDA50u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D024C0:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D024D0;
L_1D024D0:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(!f.zf);
L_1D024E0:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_1D024E8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D024FFu; SPILL(); f_1D01000(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D024E8;
    goto L_1D0250D;
L_1D0250D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D024E0;
    goto L_1D02519;
L_1D02519:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D024D0;
    goto L_1D02525;
L_1D02525:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub32(edi, (uint32_t)0x1DCDF30u, &f);
    if ((f.sf != f.of)) goto L_1D024C0;
    goto L_1D02530;
L_1D02530:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x4Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0254Du; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02564u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1DCDA44u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1D0258Bu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D025A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1DCDA46u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1D025C9u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D025E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x4Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1DCDA47u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1D02607u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0261Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1DCDF30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x49u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1DCDA45u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1D02645u; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCDA48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCDA40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0265Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(0x1DCDA4Cu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D02670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02670:
    (void)sub32(TL32((uint32_t)(0x1DCDBF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D02691;
    goto L_1D02679;
L_1D02679:
    (void)sub32(TL32((uint32_t)(0x1DCDC10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D02691;
    goto L_1D02682;
L_1D02682:
    (void)sub32(TL32((uint32_t)(0x1DCDC30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D02691;
    goto L_1D0268B;
L_1D0268B:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1D02691:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D026A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D026A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + edx*2));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1DCDA50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D026C8u; SPILL(); f_1D37500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D026D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D026D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D026DAu; SPILL(); f_1D37700(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D026E5u; SPILL(); f_1D37700(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D02702u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D02710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4Bu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D028BB;
    goto L_1D02722;
L_1D02722:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_1D027FD;
    goto L_1D0272B;
L_1D0272B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1D0296C;
    goto L_1D02734;
L_1D02734:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(0x1DCDA47u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1D0275E;
    goto L_1D02742;
L_1D02742:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x50u);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D02753u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D0275E;
L_1D0275E:
    (void)sub8(TL8((uint32_t)(0x1DCDA4Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02783;
    goto L_1D02767;
L_1D02767:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x49u);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D02778u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D02783;
L_1D02783:
    (void)sub8(TL8((uint32_t)(0x1DCDA46u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D027A8;
    goto L_1D0278C;
L_1D0278C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Du);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D0279Du; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D027A8;
L_1D027A8:
    (void)sub8(TL8((uint32_t)(0x1DCDA44u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D027CD;
    goto L_1D027B1;
L_1D027B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Bu);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D027C2u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D027CD;
L_1D027CD:
    (void)sub8(TL8((uint32_t)(0x1DCDA45u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0296C;
    goto L_1D027DA;
L_1D027DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Fu);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D027EBu; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D0296C;
    goto L_1D027F6;
L_1D027F6:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D027FD:
    (void)sub8(TL8((uint32_t)(0x1DCDA46u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_1D02828;
    goto L_1D0280C;
L_1D0280C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Du);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D0281Du; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D02828;
L_1D02828:
    (void)sub8(TL8((uint32_t)(0x1DCDA44u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02849;
    goto L_1D02831;
L_1D02831:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Bu);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D02842u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D02849;
L_1D02849:
    (void)sub8(TL8((uint32_t)(0x1DCDA45u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0286A;
    goto L_1D02852;
L_1D02852:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Fu);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D02863u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D0286A;
L_1D0286A:
    (void)sub8(TL8((uint32_t)(0x1DCDA47u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0288B;
    goto L_1D02873;
L_1D02873:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x50u);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D02884u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D0288B;
L_1D0288B:
    (void)sub8(TL8((uint32_t)(0x1DCDA4Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0296C;
    goto L_1D02898;
L_1D02898:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x49u);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D028A9u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D0296C;
    goto L_1D028B4;
L_1D028B4:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D028BB:
    (void)sub8(TL8((uint32_t)(0x1DCDA44u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_1D028E2;
    goto L_1D028CA;
L_1D028CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Bu);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D028DBu; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D028E2;
L_1D028E2:
    (void)sub8(TL8((uint32_t)(0x1DCDA45u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02903;
    goto L_1D028EB;
L_1D028EB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Fu);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D028FCu; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D02903;
L_1D02903:
    (void)sub8(TL8((uint32_t)(0x1DCDA4Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02924;
    goto L_1D0290C;
L_1D0290C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x49u);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D0291Du; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D02924;
L_1D02924:
    (void)sub8(TL8((uint32_t)(0x1DCDA46u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02949;
    goto L_1D0292D;
L_1D0292D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4Du);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D0293Eu; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D028B4;
    goto L_1D02949;
L_1D02949:
    (void)sub8(TL8((uint32_t)(0x1DCDA47u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D0296C;
    goto L_1D02952;
L_1D02952:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x50u);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D02963u; SPILL(); f_1D026D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(edi);
    if (!f.zf) goto L_1D02971;
    goto L_1D0296C;
L_1D0296C:
    eax = (uint32_t)((uint32_t)0x50u);
L_1D02971:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D02980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D029A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D029B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D029B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D029BFu; SPILL(); f_1D37700(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x15u, &f);
    if ((!f.cf && !f.zf)) goto L_1D02C8B;
    goto L_1D029D0;
L_1D029D0:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1D02CACu)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D02C94u)); goto L_dispatch; }
L_1D029DE:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D02A01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D02A0F;
    goto L_1D02A05;
L_1D02A05:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xCu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02A0F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02A1Eu; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D02A2F;
    goto L_1D02A25;
L_1D02A25:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x10u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02A2F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02A3Eu; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D02A4F;
    goto L_1D02A45;
L_1D02A45:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x11u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02A4F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02A5Eu; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D02A6F;
    goto L_1D02A65;
L_1D02A65:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02A6F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02A7Eu; SPILL(); f_1D02980(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x13u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02A91:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D02AB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D02A25;
    goto L_1D02ABC;
L_1D02ABC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02ACBu; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A05;
    goto L_1D02AD6;
L_1D02AD6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02AE5u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A45;
    goto L_1D02AF0;
L_1D02AF0:
    goto L_1D02A4F;
L_1D02AF5:
    edx = (uint32_t)(TL32((uint32_t)(0x1DC9F08u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D02B18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D02A45;
    goto L_1D02B20;
L_1D02B20:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02B2Fu; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A65;
    goto L_1D02B3A;
L_1D02B3A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02B49u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D02B5A;
    goto L_1D02B50;
L_1D02B50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x12u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02B5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D02B69u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A25;
    goto L_1D02B74;
L_1D02B74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_1D02B7E:
    esp -= 4; M32(esp) = 0x1D02B83u; SPILL(); f_1D02980(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xDu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02B96:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02BA9u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02B50;
    goto L_1D02BB0;
L_1D02BB0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02BBDu; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A65;
    goto L_1D02BC8;
L_1D02BC8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02BD5u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A45;
    goto L_1D02BE0;
L_1D02BE0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02BEDu; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A25;
    goto L_1D02BF8;
L_1D02BF8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1D02B7E;
L_1D02C05:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02C18u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A65;
    goto L_1D02C23;
L_1D02C23:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02C30u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02B50;
    goto L_1D02C3B;
L_1D02C3B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02C48u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A45;
    goto L_1D02C53;
L_1D02C53:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02C60u; SPILL(); f_1D02980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D02A05;
    goto L_1D02C6B;
L_1D02C6B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02C78u; SPILL(); f_1D02980(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x11u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02C8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D029B0u: goto L_1D029B0; case 0x1D029D0u: goto L_1D029D0; case 0x1D029DEu: goto L_1D029DE; case 0x1D02A05u: goto L_1D02A05; case 0x1D02A0Fu: goto L_1D02A0F; case 0x1D02A25u: goto L_1D02A25; case 0x1D02A2Fu: goto L_1D02A2F; case 0x1D02A45u: goto L_1D02A45; case 0x1D02A4Fu: goto L_1D02A4F; case 0x1D02A65u: goto L_1D02A65; case 0x1D02A6Fu: goto L_1D02A6F; case 0x1D02A91u: goto L_1D02A91; case 0x1D02ABCu: goto L_1D02ABC; case 0x1D02AD6u: goto L_1D02AD6; case 0x1D02AF0u: goto L_1D02AF0; case 0x1D02AF5u: goto L_1D02AF5; case 0x1D02B20u: goto L_1D02B20; case 0x1D02B3Au: goto L_1D02B3A; case 0x1D02B50u: goto L_1D02B50; case 0x1D02B5Au: goto L_1D02B5A; case 0x1D02B74u: goto L_1D02B74; case 0x1D02B7Eu: goto L_1D02B7E; case 0x1D02B96u: goto L_1D02B96; case 0x1D02BB0u: goto L_1D02BB0; case 0x1D02BC8u: goto L_1D02BC8; case 0x1D02BE0u: goto L_1D02BE0; case 0x1D02BF8u: goto L_1D02BF8; case 0x1D02C05u: goto L_1D02C05; case 0x1D02C23u: goto L_1D02C23; case 0x1D02C3Bu: goto L_1D02C3B; case 0x1D02C53u: goto L_1D02C53; case 0x1D02C6Bu: goto L_1D02C6B; case 0x1D02C8Bu: goto L_1D02C8B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D02CAC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02CAC:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(0x1050505u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050000u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30201u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCC04u, &f));
    SPILL(); rt_int3(c, 0x1D02CC5u);
    { SPILL(); rt_call(c, 0x1D02CC6u); return; }
}

void f_1D02CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02CD0:
    eax = (uint32_t)((uint32_t)0x1DC9040u);
    esp += 4; SPILL(); return;
}

void f_1D02CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02CE0:
    esp += 28; SPILL(); return;
}

void f_1D02CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02CF0:
    esp += 8; SPILL(); return;
}

void f_1D02D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02D00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_1D02D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02D10:
    { uint32_t v_ = 0x1D733D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D02D1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D02D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02D20:
    eax = (uint32_t)((uint32_t)0x1DC90B0u);
    esp += 4; SPILL(); return;
}

void f_1D02D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02D46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D02D68;
    goto L_1D02D4C;
L_1D02D4C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02D58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02D64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02D68:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D02D6Fu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D02D97;
    goto L_1D02D76;
L_1D02D76:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D02D85u; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02D93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D02D97:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02DA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D02DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02DB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x88Cu)));
    esp += 4; SPILL(); return;
}

void f_1D02DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x88Cu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D02DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x214u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1D7325Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1D02DFC;
    goto L_1D02DF0;
L_1D02DF0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D734D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D02DF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D02DFC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x218u)));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D02E12;
    goto L_1D02E06;
L_1D02E06:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D73480u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D02E0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D02E12:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2DCu, &f));
    esi = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)0xB6u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x5B4u, &f));
    esi = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)0xB6u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D02E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    ecx = (uint32_t)((uint32_t)0xB6u);
    esi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x214u)));
    edi = (uint32_t)(TL32((uint32_t)(0x1D7325Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(esi, ecx, &f);
    if ((f.sf == f.of)) goto L_1D02E80;
    goto L_1D02E71;
L_1D02E71:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D734D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D02E7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D02E80:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x218u)));
    (void)sub32(esi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D02E99;
    goto L_1D02E8A;
L_1D02E8A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D73480u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D02E93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D02E99:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(eax + 0x2DCu));
    ecx = (uint32_t)((uint32_t)0xB6u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(eax + 0x5B4u));
    ecx = (uint32_t)((uint32_t)0xB6u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D02EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D02EF8;
    goto L_1D02EC9;
L_1D02EC9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + 0x5A9u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f));
    TS8((uint32_t)(ecx + 0x5A9u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)) ^ ((uint8_t)eax)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x2D1u)) & (uint8_t)0x40u), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)));
    if (!f.zf) goto L_1D02F0D;
    goto L_1D02EEC;
L_1D02EEC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xBFu), &f));
    TS8((uint32_t)(ecx + 0x5A9u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D02EF8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x881u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ TL8((uint32_t)(ecx + 0x5A9u))), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f));
    TS8((uint32_t)(ecx + 0x5A9u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)) ^ ((uint8_t)edx)), &f)));
L_1D02F0D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D02F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02F20:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02F2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esp += 4; SPILL(); return;
}

void f_1D02F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02F40:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D02F4D;
    goto L_1D02F4A;
L_1D02F4A:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1D02F4D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D02F5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D02F66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D02F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02F70:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x508u)));
    esp += 4; SPILL(); return;
}

void f_1D02F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02F80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D02F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02F90:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x504u)));
    esp += 4; SPILL(); return;
}

void f_1D02FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02FA0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5AAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x7u, &f));
    esp += 4; SPILL(); return;
}

void f_1D02FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02FB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ABu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D02FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02FC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5AAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D02FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02FD0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD404Cu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    esp += 4; SPILL(); return;
}

void f_1D02FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02FE0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3FBCu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    esp += 4; SPILL(); return;
}

void f_1D02FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D02FF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ABu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03000:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ABu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03010:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ABu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03020:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ABu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x7u, &f));
    esp += 4; SPILL(); return;
}

void f_1D03030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03030:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ACu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03040:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ACu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03050:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x5AAu)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1D03096;
    goto L_1D0305C;
L_1D0305C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D03069u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(eax + 0x5Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D03096;
    goto L_1D0306F;
L_1D0306F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x570u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE2u, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1D03096;
    goto L_1D0307D;
L_1D0307D:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D0309Cu)); goto L_dispatch; }
L_1D03084:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x5AAu)) & (uint8_t)0x8u), &f);
    eax = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
L_1D03096:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D03050u: goto L_1D03050; case 0x1D0305Cu: goto L_1D0305C; case 0x1D0306Fu: goto L_1D0306F; case 0x1D0307Du: goto L_1D0307D; case 0x1D03084u: goto L_1D03084; case 0x1D03096u: goto L_1D03096; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D0309A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D0309A:
    edi = (uint32_t)(edi);
    { uint32_t t_ = esi; esi = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)edx)), &f));
    TS32((uint32_t)(esi + 0x9601D030u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x9601D030u)), edx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)edx)), &f));
    TS32((uint32_t)(esi + 0x8401D030u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8401D030u)), edx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)edx)), &f));
    TS32((uint32_t)(eax + esi + 0xCCCC01D0u), (uint32_t)(add32(TL32((uint32_t)(eax + esi + 0xCCCC01D0u)), eax, &f)));
    SPILL(); rt_int3(c, 0x1D030B6u);
    { SPILL(); rt_call(c, 0x1D030B7u); return; }
}

void f_1D030C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D030C0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCE264u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1D030E4;
    goto L_1D030CD;
L_1D030CD:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D030DE;
    goto L_1D030D0;
L_1D030D0:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2D3u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    esp += 4; SPILL(); return;
L_1D030DE:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1D030E4:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D030F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D030F0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCE264u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D0310A;
    goto L_1D030FB;
L_1D030FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x2D3u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1D0310A;
    goto L_1D03104;
L_1D03104:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1D0310A:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D03110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03110:
    (void)sub32(TL32((uint32_t)(0x1DC9094u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_1D03160;
    goto L_1D0311C;
L_1D0311C:
    TS32((uint32_t)(0x1DC9094u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1D73258u)); esp -= 4; M32(esp) = 0x1D0312Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1D7351Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0313Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D03148;
    goto L_1D0313E;
L_1D0313E:
    TS32((uint32_t)(0x1DC9094u), (uint32_t)((uint32_t)0x0u));
L_1D03148:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCE2ACu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(0x1DCE1B0u), (uint8_t)(!f.zf));
    (void)sub32(TL32((uint32_t)(0x1DC9094u)), (uint32_t)0x0u, &f);
L_1D03160:
    if (f.zf) goto L_1D03180;
    goto L_1D03162;
L_1D03162:
    (void)sub8(TL8((uint32_t)(0x1DCE1B0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D03180;
    goto L_1D0316B;
L_1D0316B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03174u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf != f.of)) goto L_1D03180;
    goto L_1D03179;
L_1D03179:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03180:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D03190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03190:
    (void)sub32(TL32((uint32_t)(0x1DC9094u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_1D031E0;
    goto L_1D0319C;
L_1D0319C:
    TS32((uint32_t)(0x1DC9094u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1D73258u)); esp -= 4; M32(esp) = 0x1D031ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1D7351Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D031BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D031C8;
    goto L_1D031BE;
L_1D031BE:
    TS32((uint32_t)(0x1DC9094u), (uint32_t)((uint32_t)0x0u));
L_1D031C8:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCE2ACu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(0x1DCE1B0u), (uint8_t)(!f.zf));
    (void)sub32(TL32((uint32_t)(0x1DC9094u)), (uint32_t)0x0u, &f);
L_1D031E0:
    if (f.zf) goto L_1D03200;
    goto L_1D031E2;
L_1D031E2:
    (void)sub8(TL8((uint32_t)(0x1DCE1B0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D03200;
    goto L_1D031EB;
L_1D031EB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D031F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf != f.of)) goto L_1D03200;
    goto L_1D031F9;
L_1D031F9:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03200:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D03210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03210:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D03210u: goto L_1D03210; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D03220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03220:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50Cu)));
    esp += 4; SPILL(); return;
}

void f_1D03230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03230:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x510u)));
    esp += 4; SPILL(); return;
}

void f_1D03240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03240:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x514u)));
    esp += 4; SPILL(); return;
}

void f_1D03250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03250:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x53Cu)));
    esp += 4; SPILL(); return;
}

void f_1D03260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03260:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03270:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x530u)));
    esp += 4; SPILL(); return;
}

void f_1D03280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03280:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x534u)));
    esp += 4; SPILL(); return;
}

void f_1D03290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03290:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x538u)));
    esp += 4; SPILL(); return;
}

void f_1D032A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D032A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x524u)));
    esp += 4; SPILL(); return;
}

void f_1D032B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D032B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x528u)));
    esp += 4; SPILL(); return;
}

void f_1D032C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D032C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x52Cu)));
    esp += 4; SPILL(); return;
}

void f_1D032D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D032D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x540u)));
    esp += 4; SPILL(); return;
}

void f_1D032E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D032E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x51Cu)));
    esp += 4; SPILL(); return;
}

void f_1D032F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D032F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x544u)));
    esp += 4; SPILL(); return;
}

void f_1D03300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03300:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x518u)));
    esp += 4; SPILL(); return;
}

void f_1D03310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03310:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4ECu)));
    esp += 4; SPILL(); return;
}

void f_1D03320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03320:
    eax = (uint32_t)((uint32_t)(ecx + 0x550u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D0332F;
    goto L_1D0332A;
L_1D0332A:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D03334;
    goto L_1D0332F;
L_1D0332F:
    eax = (uint32_t)((uint32_t)0x1D73530u);
L_1D03334:
    esp += 4; SPILL(); return;
}

void f_1D03340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03340:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D03350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03350:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03360:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D03370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1D033B6;
    goto L_1D0337B;
L_1D0337B:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D03397;
    goto L_1D0337E;
L_1D0337E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D03387;
    goto L_1D03381;
L_1D03381:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D03387:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x5B0u)), (uint32_t)0x2u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D03397:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5B0u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1D033AD;
    goto L_1D033A2;
L_1D033A2:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1D033AD;
    goto L_1D033A7;
L_1D033A7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D033AD:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D033B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D033C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D033C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D033D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D033D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D033E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D033E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x21Cu)));
    esp += 4; SPILL(); return;
}

void f_1D033F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D033F0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCE20Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x5Au);
    if ((!f.zf && f.sf == f.of)) goto L_1D03406;
    goto L_1D03400;
L_1D03400:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x218u)));
L_1D03406:
    esp += 4; SPILL(); return;
}

void f_1D03410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03410:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x7u, &f));
    esp += 4; SPILL(); return;
}

void f_1D03420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03420:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03430:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ACu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03440:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ACu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03450:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5ACu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03460:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D03471;
    goto L_1D0346A;
L_1D0346A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { jt_ = edx; goto L_dispatch; }
L_1D03471:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D03460u: goto L_1D03460; case 0x1D0346Au: goto L_1D0346A; case 0x1D03471u: goto L_1D03471; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D03480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03480:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x578u)));
    esp += 4; SPILL(); return;
}

void f_1D03490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03490:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x57Cu)));
    esp += 4; SPILL(); return;
}

void f_1D034A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D034A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x88Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D034B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1D034C9;
    goto L_1D034BF;
L_1D034BF:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D034C9;
    goto L_1D034C3;
L_1D034C3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54Cu)));
L_1D034C9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D034D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D034D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D034DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D034F6;
    goto L_1D034DD;
L_1D034DD:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D034F3;
    goto L_1D034E0;
L_1D034E0:
    fpush(c, (double)MF32((uint32_t)(0x1D73540u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D034EFu; SPILL(); f_1D55690(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_1D034F3:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_1D034F6:
    fpush(c, (double)MF32((uint32_t)(0x1D73538u)));
    esp += 4; SPILL(); return;
}

void f_1D03500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03500:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54Cu)));
    esp += 4; SPILL(); return;
}

void f_1D03510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03510:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03520:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D03531;
    goto L_1D0352A;
L_1D0352A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { jt_ = edx; goto L_dispatch; }
L_1D03531:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D03520u: goto L_1D03520; case 0x1D0352Au: goto L_1D0352A; case 0x1D03531u: goto L_1D03531; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D03540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03540:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x58Cu)));
    esp += 4; SPILL(); return;
}

void f_1D03560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03560:
    eax = (uint32_t)((uint32_t)(ecx + 0x550u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D0356F;
    goto L_1D0356A;
L_1D0356A:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D03571;
    goto L_1D0356F;
L_1D0356F:
    eax = (uint32_t)(logic32(0, &f));
L_1D03571:
    esp += 4; SPILL(); return;
}

void f_1D03580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03580:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5AAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1D03590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03590:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x570u)));
    esp += 4; SPILL(); return;
}

void f_1D035A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D035A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x574u)));
    esp += 4; SPILL(); return;
}

void f_1D035B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D035B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D035C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D035DD;
    goto L_1D035CF;
L_1D035CF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D035DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03600;
L_1D035DD:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D035E4u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D035FE;
    goto L_1D035EB;
L_1D035EB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D035FAu; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03600;
L_1D035FE:
    esi = (uint32_t)(logic32(0, &f));
L_1D03600:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03619;
    goto L_1D0360A;
L_1D0360A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03614u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03619:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0361Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D03630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03649u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D0365D;
    goto L_1D0364F;
L_1D0364F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0365Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03680;
L_1D0365D:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D03664u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D0367E;
    goto L_1D0366B;
L_1D0366B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D0367Au; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03680;
L_1D0367E:
    esi = (uint32_t)(logic32(0, &f));
L_1D03680:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03699;
    goto L_1D0368A;
L_1D0368A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03694u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03699:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0369Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D036B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D036B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D036C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D036DD;
    goto L_1D036CF;
L_1D036CF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D036DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03700;
L_1D036DD:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D036E4u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D036FE;
    goto L_1D036EB;
L_1D036EB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D036FAu; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03700;
L_1D036FE:
    esi = (uint32_t)(logic32(0, &f));
L_1D03700:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03719;
    goto L_1D0370A;
L_1D0370A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03719:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0371Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D03730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03749u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D0375D;
    goto L_1D0374F;
L_1D0374F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0375Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03780;
L_1D0375D:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D03764u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D0377E;
    goto L_1D0376B;
L_1D0376B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D0377Au; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03780;
L_1D0377E:
    esi = (uint32_t)(logic32(0, &f));
L_1D03780:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03799;
    goto L_1D0378A;
L_1D0378A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03794u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03799:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0379Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D037B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D037B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D037C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D037DD;
    goto L_1D037CF;
L_1D037CF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D037DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03800;
L_1D037DD:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D037E4u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D037FE;
    goto L_1D037EB;
L_1D037EB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D037FAu; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03800;
L_1D037FE:
    esi = (uint32_t)(logic32(0, &f));
L_1D03800:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03819;
    goto L_1D0380A;
L_1D0380A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03814u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03819:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0381Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D03830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03849u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D0385D;
    goto L_1D0384F;
L_1D0384F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0385Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03880;
L_1D0385D:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D03864u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D0387E;
    goto L_1D0386B;
L_1D0386B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D0387Au; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03880;
L_1D0387E:
    esi = (uint32_t)(logic32(0, &f));
L_1D03880:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03899;
    goto L_1D0388A;
L_1D0388A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03894u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03899:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0389Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D038B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D038B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D038C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D038DD;
    goto L_1D038CF;
L_1D038CF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D038DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03900;
L_1D038DD:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D038E4u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D038FE;
    goto L_1D038EB;
L_1D038EB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D038FAu; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03900;
L_1D038FE:
    esi = (uint32_t)(logic32(0, &f));
L_1D03900:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03919;
    goto L_1D0390A;
L_1D0390A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03914u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03919:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0391Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D03930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax)))));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0394Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D0395F;
    goto L_1D03951;
L_1D03951:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0395Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03982;
L_1D0395F:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D03966u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D03980;
    goto L_1D0396D;
L_1D0396D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D0397Cu; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03982;
L_1D03980:
    esi = (uint32_t)(logic32(0, &f));
L_1D03982:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D0399B;
    goto L_1D0398C;
L_1D0398C:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03996u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D0399B:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D039A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D039B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D039B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DED124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D039CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D039DE;
    goto L_1D039D0;
L_1D039D0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D039DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D03A01;
L_1D039DE:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D039E5u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D039FF;
    goto L_1D039EC;
L_1D039EC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7347Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D039FBu; SPILL(); f_1D57500(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1D03A01;
L_1D039FF:
    esi = (uint32_t)(logic32(0, &f));
L_1D03A01:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D03A1A;
    goto L_1D03A0B;
L_1D03A0B:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D73544u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03A15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D03A1A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D03A20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D03A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D03A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DC9090u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D0413F;
    goto L_1D03A41;
L_1D03A41:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x2DCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1D73D50u);
    esp -= 4; M32(esp) = 0x1D03A54u; SPILL(); f_1D02D30(c); RELOAD();
    { uint32_t v_ = 0x1D73D44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x200u));
    esp -= 4; M32(esp) = 0x1D03A64u; SPILL(); f_1D035B0(c); RELOAD();
    { uint32_t v_ = 0x1D73D38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x204u));
    esp -= 4; M32(esp) = 0x1D03A74u; SPILL(); f_1D035B0(c); RELOAD();
    { uint32_t v_ = 0x1D73D2Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x208u));
    esp -= 4; M32(esp) = 0x1D03A84u; SPILL(); f_1D035B0(c); RELOAD();
    { uint32_t v_ = 0x1D73D20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x20Cu));
    esp -= 4; M32(esp) = 0x1D03A94u; SPILL(); f_1D035B0(c); RELOAD();
    { uint32_t v_ = 0x1D73D0Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x210u));
    esp -= 4; M32(esp) = 0x1D03AA4u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73CF4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x214u));
    esp -= 4; M32(esp) = 0x1D03AB4u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73CDCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x218u));
    esp -= 4; M32(esp) = 0x1D03AC4u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73CC4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x21Cu));
    esp -= 4; M32(esp) = 0x1D03AD4u; SPILL(); f_1D035B0(c); RELOAD();
    { uint32_t v_ = 0x1D73CB0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x220u));
    esp -= 4; M32(esp) = 0x1D03AE4u; SPILL(); f_1D035B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x274u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1D73CA0u);
    esp -= 4; M32(esp) = 0x1D03AF5u; SPILL(); f_1D02D30(c); RELOAD();
    { uint32_t v_ = 0x1D73C80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x224u));
    esp -= 4; M32(esp) = 0x1D03B05u; SPILL(); f_1D036B0(c); RELOAD();
    { uint32_t v_ = 0x1D73C60u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x228u));
    esp -= 4; M32(esp) = 0x1D03B15u; SPILL(); f_1D03730(c); RELOAD();
    { uint32_t v_ = 0x1D73C50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x22Cu));
    esp -= 4; M32(esp) = 0x1D03B25u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73C3Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x230u));
    esp -= 4; M32(esp) = 0x1D03B35u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73C28u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x234u));
    esp -= 4; M32(esp) = 0x1D03B45u; SPILL(); f_1D03630(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = 0x1D73C14u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x238u));
    esp -= 4; M32(esp) = 0x1D03B58u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73C00u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x23Cu));
    esp -= 4; M32(esp) = 0x1D03B68u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73BE8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x240u));
    esp -= 4; M32(esp) = 0x1D03B78u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73BD4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x244u));
    esp -= 4; M32(esp) = 0x1D03B88u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73BB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x248u));
    esp -= 4; M32(esp) = 0x1D03B98u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73B94u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x24Cu));
    esp -= 4; M32(esp) = 0x1D03BA8u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73B70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x250u));
    esp -= 4; M32(esp) = 0x1D03BB8u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73B54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x254u));
    esp -= 4; M32(esp) = 0x1D03BC8u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73B30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x258u));
    esp -= 4; M32(esp) = 0x1D03BD8u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73B0Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x25Cu));
    esp -= 4; M32(esp) = 0x1D03BE8u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73AF8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x260u));
    esp -= 4; M32(esp) = 0x1D03BF8u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73AE8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x264u));
    esp -= 4; M32(esp) = 0x1D03C08u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73AC8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x268u));
    esp -= 4; M32(esp) = 0x1D03C18u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73AB4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x26Cu));
    esp -= 4; M32(esp) = 0x1D03C28u; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73AA8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x270u));
    esp -= 4; M32(esp) = 0x1D03C38u; SPILL(); f_1D037B0(c); RELOAD();
    { uint32_t v_ = 0x1D73A8Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x294u));
    esp -= 4; M32(esp) = 0x1D03C48u; SPILL(); f_1D03830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = 0x1D73A78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x298u));
    esp -= 4; M32(esp) = 0x1D03C5Bu; SPILL(); f_1D03830(c); RELOAD();
    { uint32_t v_ = 0x1D73A60u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x29Cu));
    esp -= 4; M32(esp) = 0x1D03C6Bu; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73A40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2A0u));
    esp -= 4; M32(esp) = 0x1D03C7Bu; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73A28u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2A4u));
    esp -= 4; M32(esp) = 0x1D03C8Bu; SPILL(); f_1D038B0(c); RELOAD();
    { uint32_t v_ = 0x1D73A08u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2A8u));
    esp -= 4; M32(esp) = 0x1D03C9Bu; SPILL(); f_1D038B0(c); RELOAD();
    { uint32_t v_ = 0x1D739E8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2ACu));
    esp -= 4; M32(esp) = 0x1D03CABu; SPILL(); f_1D038B0(c); RELOAD();
    { uint32_t v_ = 0x1D739D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2B0u));
    esp -= 4; M32(esp) = 0x1D03CBBu; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D739BCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2B4u));
    esp -= 4; M32(esp) = 0x1D03CCBu; SPILL(); f_1D03930(c); RELOAD();
    { uint32_t v_ = 0x1D739A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2B8u));
    esp -= 4; M32(esp) = 0x1D03CDBu; SPILL(); f_1D03930(c); RELOAD();
    { uint32_t v_ = 0x1D73984u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2BCu));
    esp -= 4; M32(esp) = 0x1D03CEBu; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D73960u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2C0u));
    esp -= 4; M32(esp) = 0x1D03CFBu; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D7393Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2C4u));
    esp -= 4; M32(esp) = 0x1D03D0Bu; SPILL(); f_1D03630(c); RELOAD();
    { uint32_t v_ = 0x1D7391Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2C8u));
    esp -= 4; M32(esp) = 0x1D03D1Bu; SPILL(); f_1D03630(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73910u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03D35u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D738F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03D51u; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D738DCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03D6Du; SPILL(); f_1D039B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D738C0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03D8Du; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D738A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03DAAu; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D7387Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03DC6u; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73860u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03DE3u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x7u, &f));
    { uint32_t v_ = 0x1D73838u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03DFDu; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D7381Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03E16u; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73804u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03E32u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D737F4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03E4Fu; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D737E0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03E6Bu; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D737C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03E88u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D737A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03EA5u; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D73790u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03EC1u; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CDu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x7u, &f));
    { uint32_t v_ = 0x1D7376Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03EDBu; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D7374Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03EF5u; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D73730u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03F10u; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73710u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03F2Du; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D736FCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03F4Du; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D736E0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03F69u; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x5u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D736CCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03F86u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x6u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D736ACu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03FA3u; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x7u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D7368Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D03FBDu; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73674u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D03FD7u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73668u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D03FF3u; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D73658u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D0400Fu; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73640u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D0402Cu; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D7362Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D04049u; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D73604u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D04065u; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D735E8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D04082u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2CFu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x7u, &f));
    { uint32_t v_ = 0x1D735D0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D0409Cu; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2D0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D735C0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D040B5u; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2D0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D735A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D040D1u; SPILL(); f_1D039B0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2D0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73590u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x1D040EEu; SPILL(); f_1D039B0(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2D0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1D73578u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D0410Du; SPILL(); f_1D039B0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2D0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    { uint32_t v_ = 0x1D73558u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x1D0412Au; SPILL(); f_1D039B0(c); RELOAD();
    { uint32_t v_ = 0x1D73548u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2D4u));
    esp -= 4; M32(esp) = 0x1D0413Au; SPILL(); f_1D037B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D0413F:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D04150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04150:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD4124u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D0415E;
    goto L_1D0415B;
L_1D0415B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1D0415E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x548u)));
    esp += 4; SPILL(); return;
}

void f_1D04170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04170:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x5A9u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1D04187;
    goto L_1D04179;
L_1D04179:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD4124u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D04187;
    goto L_1D04184;
L_1D04184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_1D04187:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1D04190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D041A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D041B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D041B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D041C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D041D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D041D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D041E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D041F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D041F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D0420Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04216u; SPILL(); f_1D605B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D04220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D04239u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D04240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D04255u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D04260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04260:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_1D04270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04270:
    esp += 4; SPILL(); return;
}

void f_1D04280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D04295u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D042A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D042A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D042B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D042C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D042C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73248u)); esp -= 4; M32(esp) = 0x1D042CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D042D8;
    goto L_1D042D5;
L_1D042D5:
    SPILL(); rt_int3(c, 0x1D042D5u);
    { SPILL(); f_1D042D6(c); return; }
L_1D042D8:
    { uint32_t t_ = TL32((uint32_t)(0x1D7324Cu)); esp -= 4; M32(esp) = 0x1D042DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73250u)); esp -= 4; M32(esp) = 0x1D042E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D042D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D042D6:
    goto L_1D042E9;
L_1D042E9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D042F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D042F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D042FAu; SPILL(); f_1D042C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D04300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0430Au; SPILL(); f_1D042C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D04310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_1D04339;
    goto L_1D0431C;
L_1D0431C:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D04339;
    goto L_1D04324;
L_1D04324:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1D0436Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D04360u)); goto L_dispatch; }
L_1D04332:
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D04339:
    (void)sub32(ecx, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D0435A;
    goto L_1D0433E;
L_1D0433E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D0437Cu)); goto L_dispatch; }
L_1D04345:
    eax = (uint32_t)((uint32_t)0xCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D0434C:
    eax = (uint32_t)((uint32_t)0x10u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D04353:
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D0435A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D04310u: goto L_1D04310; case 0x1D0431Cu: goto L_1D0431C; case 0x1D04324u: goto L_1D04324; case 0x1D04332u: goto L_1D04332; case 0x1D04339u: goto L_1D04339; case 0x1D0433Eu: goto L_1D0433E; case 0x1D04345u: goto L_1D04345; case 0x1D0434Cu: goto L_1D0434C; case 0x1D04353u: goto L_1D04353; case 0x1D0435Au: goto L_1D0435A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D0435E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D0435E:
    edi = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx + 0x43u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x43u)), ebx, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFD0u)), eax, &f);
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS32((uint32_t)(ebp + 0x43u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x43u)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(ebx + 0x43u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x43u)), edx, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(ebx + 0x43u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x43u)), edx, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    SPILL(); rt_int3(c, 0x1D04444u);
    { SPILL(); rt_call(c, 0x1D04445u); return; }
}

void f_1D0436C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D0436C:
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(ebx + 0x43u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x43u)), edx, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(ebx + 0x43u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x43u)), edx, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0xFFFFFFD0u))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(rol8(TL8((uint32_t)(ecx)), (uint8_t)0x1u, &f)));
    SPILL(); rt_int3(c, 0x1D04444u);
    { SPILL(); rt_call(c, 0x1D04445u); return; }
}

void f_1D04450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D73FF4u));
    if (f.zf) goto L_1D0446B;
    goto L_1D04462;
L_1D04462:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04468u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D0446B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D04480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D74024u));
    if (f.zf) goto L_1D0449B;
    goto L_1D04492;
L_1D04492:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04498u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D0449B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D044B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D044B0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D73FF4u));
    esp += 4; SPILL(); return;
}

void f_1D044C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D044C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x400u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D044F6;
    goto L_1D044F0;
L_1D044F0:
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(ecx);
L_1D044F6:
    ebx = (uint32_t)(TL32((uint32_t)(0x1D73244u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04511;
    goto L_1D04507;
L_1D04507:
    { uint32_t v_ = 0x1D74150u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D0450Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D04511:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04536;
    goto L_1D0451C;
L_1D0451C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D0452C;
    goto L_1D04525;
L_1D04525:
    { uint32_t v_ = 0x1D74134u; esp -= 4; M32(esp) = v_; }
    goto L_1D04531;
L_1D0452C:
    { uint32_t v_ = 0x1D74124u; esp -= 4; M32(esp) = v_; }
L_1D04531:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D04533u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D04536:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D0454B;
    goto L_1D04541;
L_1D04541:
    { uint32_t v_ = 0x1D74114u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D04548u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D0454B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04560;
    goto L_1D04556;
L_1D04556:
    { uint32_t v_ = 0x1D74100u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D0455Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D04560:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04575;
    goto L_1D0456B;
L_1D0456B:
    { uint32_t v_ = 0x1D740ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D04572u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D04575:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D0458A;
    goto L_1D04580;
L_1D04580:
    { uint32_t v_ = 0x1D740D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D04587u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D0458A:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D045A1;
    goto L_1D04597;
L_1D04597:
    { uint32_t v_ = 0x1D740C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D0459Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D045A1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(shrd32(eax, ecx, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xCu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    if ((f.zf || f.sf != f.of)) goto L_1D045EB;
    goto L_1D045B4;
L_1D045B4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF8u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x1D740B4u);
    if (!f.zf) goto L_1D045C7;
    goto L_1D045C2;
L_1D045C2:
    ecx = (uint32_t)((uint32_t)0x1D7347Cu);
L_1D045C7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74098u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D045DFu; SPILL(); f_1D58010(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D045E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1D045EB:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shrd32(eax, edi, (uint8_t)0xFu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    if ((f.zf || f.sf != f.of)) goto L_1D0461C;
    goto L_1D045F9;
L_1D045F9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7407Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04610u; SPILL(); f_1D58010(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D04619u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1D0461C:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x12u);
L_1D04623:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D0462Fu; SPILL(); f_1D60C30(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    if (f.zf) goto L_1D0465C;
    goto L_1D04634;
L_1D04634:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74060u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0464Cu; SPILL(); f_1D58010(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D04659u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1D0465C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_1D04623;
    goto L_1D04665;
L_1D04665:
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D04670u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D04680u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D04690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x410u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74224u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D046D1u; SPILL(); f_1D58010(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74220u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D046E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D04A2F;
    goto L_1D046F9;
L_1D046F9:
    esp = (uint32_t)((uint32_t)(esp));
L_1D04700:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74218u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0471Fu; SPILL(); f_1D58010(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D04765;
    goto L_1D0472A;
L_1D0472A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x54u)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)0x400u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1D74200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04760u; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D04765:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D0479D;
    goto L_1D0476C;
L_1D0476C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + ecx)));
    edx = (uint32_t)((uint32_t)0x400u);
    edx = (uint32_t)(sub32(edx, esi, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1D741F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04798u; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D0479D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D04839;
    goto L_1D047AA;
L_1D047AA:
    ecx = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = 0x1D741F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D047C4u; SPILL(); f_1D58010(c); RELOAD();
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x58u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D04839;
    goto L_1D047EB;
L_1D047EB:
    goto L_1D047F6;
L_1D047F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
L_1D047F6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    fpush(c, (double)MF32((uint32_t)(eax + ecx*4)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = 0x1D741E8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0481Fu; SPILL(); f_1D58010(c); RELOAD();
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f);
    if ((f.sf != f.of)) goto L_1D047F0;
    goto L_1D04839;
L_1D04839:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D04878;
    goto L_1D04840;
L_1D04840:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x5Cu)), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = 0x1D741D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04873u; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D04878:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D048BA;
    goto L_1D0487F;
L_1D0487F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x60u)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    edx = (uint32_t)((uint32_t)0x400u);
    edx = (uint32_t)(sub32(edx, esi, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1D741C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D048B5u; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D048BA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D048F9;
    goto L_1D048C1;
L_1D048C1:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x64u)), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = 0x1D741A4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D048F4u; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D048F9:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D04910:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D04957;
    goto L_1D04916;
L_1D04916:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x54u)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = 0x1D74194u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04946u; SPILL(); f_1D58010(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D04957:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_1D04910;
    goto L_1D0496C;
L_1D0496C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D049B1;
    goto L_1D04973;
L_1D04973:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x8Cu)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)0x400u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1D7417Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D049ACu; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D049B1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D049F6;
    goto L_1D049B8;
L_1D049B8:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x90u)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)0x400u);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1D74164u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D049F1u; SPILL(); f_1D58010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D049F6:
    edx = (uint32_t)((uint32_t)0x400u);
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04A10u; SPILL(); f_1D58010(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74220u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D04A22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(inc32(ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D04700;
    goto L_1D04A2F;
L_1D04A2F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D04A3Cu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D04A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04A50:
    esp += 12; SPILL(); return;
}

void f_1D04A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x208u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7424Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1D04AACu; SPILL(); f_1D58010(c); RELOAD();
    edx = (uint32_t)(edi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74220u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D04ABAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D04B37;
    goto L_1D04AC4;
L_1D04AC4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + ebx*2)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1FFu);
    { uint32_t v_ = 0x1D74248u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04AE4u; SPILL(); f_1D58010(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(add32(esi, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFFDFCu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFu, &f);
    if (!f.zf) goto L_1D04B31;
    goto L_1D04AFA;
L_1D04AFA:
    edx = (uint32_t)((uint32_t)0x1FFu);
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04B0Du; SPILL(); f_1D58010(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74220u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D04B1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
L_1D04B31:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D04AC4;
    goto L_1D04B37;
L_1D04B37:
    ecx = (uint32_t)((uint32_t)0x1FFu);
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D04B4Au; SPILL(); f_1D58010(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D74220u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D04B5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D04B6Cu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D04B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04B80:
    esp += 12; SPILL(); return;
}

void f_1D04B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04B90:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x1D74024u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D73FF4u));
    esp += 4; SPILL(); return;
}

void f_1D04BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D04BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x124u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DCE3C0u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1D04BE3;
    goto L_1D04BDC;
L_1D04BDC:
    TS32((uint32_t)(0x1DCE3C0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DCE3C0u)) | (uint32_t)0x1u), &f)));
L_1D04BE3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x400u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D04BFD;
    goto L_1D04BFA;
L_1D04BFA:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
L_1D04BFD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)0x1DCE300u);
    if (f.zf) goto L_1D04CCD;
    goto L_1D04C1A;
L_1D04C1A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x800u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04C32;
    goto L_1D04C2D;
L_1D04C2D:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    goto L_1D04C34;
L_1D04C32:
    eax = (uint32_t)(logic32(0, &f));
L_1D04C34:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D04C57;
    goto L_1D04C3A;
L_1D04C3A:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D04C57;
    goto L_1D04C42;
L_1D04C42:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1D050ECu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D050E0u)); goto L_dispatch; }
L_1D04C50:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D04C7A;
L_1D04C57:
    (void)sub32(eax, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D04C78;
    goto L_1D04C5C;
L_1D04C5C:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D050FCu)); goto L_dispatch; }
L_1D04C63:
    eax = (uint32_t)((uint32_t)0xCu);
    goto L_1D04C7A;
L_1D04C6A:
    eax = (uint32_t)((uint32_t)0x10u);
    goto L_1D04C7A;
L_1D04C71:
    eax = (uint32_t)((uint32_t)0x8u);
    goto L_1D04C7A;
L_1D04C78:
    eax = (uint32_t)(logic32(0, &f));
L_1D04C7A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edi = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_1D04CBE;
    goto L_1D04C99;
L_1D04C99:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    ebx = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_1D04CDB;
L_1D04CBE:
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x1DCE300u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    goto L_1D04CDB;
L_1D04CCD:
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ecx));
L_1D04CDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shrd32(ecx, edx, (uint8_t)0xCu, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ecx));
    if (f.zf) goto L_1D04D4D;
    goto L_1D04CFB;
L_1D04CFB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D04D27;
    goto L_1D04CFF;
L_1D04CFF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + ebx*4 + 0xFFFFFEDCu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(eax*4 + 0x4u));
    edi = (uint32_t)(add32(edi, eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_1D04D34;
L_1D04D27:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x1DCE300u));
L_1D04D34:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    eax = (uint32_t)((uint32_t)(edi + edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + ebx*4 + 0xFFFFFEDCu)) = (uint32_t)(ecx);
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_1D04D60;
L_1D04D4D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x1DCE300u);
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
L_1D04D60:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04DE2;
    goto L_1D04D6F;
L_1D04D6F:
    eax = (uint32_t)((uint32_t)(edi + edx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x800u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    if (!f.zf) goto L_1D04D87;
    goto L_1D04D84;
L_1D04D84:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
L_1D04D87:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D04DAA;
    goto L_1D04D8D;
L_1D04D8D:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D04DAA;
    goto L_1D04D95;
L_1D04D95:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1D051D0u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D051C4u)); goto L_dispatch; }
L_1D04DA3:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D04DCD;
L_1D04DAA:
    (void)sub32(eax, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D04DCB;
    goto L_1D04DAF;
L_1D04DAF:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D051E0u)); goto L_dispatch; }
L_1D04DB6:
    eax = (uint32_t)((uint32_t)0xCu);
    goto L_1D04DCD;
L_1D04DBD:
    eax = (uint32_t)((uint32_t)0x10u);
    goto L_1D04DCD;
L_1D04DC4:
    eax = (uint32_t)((uint32_t)0x8u);
    goto L_1D04DCD;
L_1D04DCB:
    eax = (uint32_t)(logic32(0, &f));
L_1D04DCD:
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    M32((uint32_t)(ebp + ebx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_1D04DEC;
L_1D04DE2:
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x1DCE300u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
L_1D04DEC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04E14;
    goto L_1D04DF8;
L_1D04DF8:
    ecx = (uint32_t)((uint32_t)(edi + edx));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + ebx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_1D04E1E;
L_1D04E14:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x1DCE300u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_1D04E1E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04E46;
    goto L_1D04E2A;
L_1D04E2A:
    ecx = (uint32_t)((uint32_t)(edi + edx));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ecx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + ebx*4 + 0xFFFFFEDCu)) = (uint32_t)(esi);
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_1D04E50;
L_1D04E46:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x1DCE300u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
L_1D04E50:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)((uint32_t)0x12u);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1Au);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x22u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2Au);
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
L_1D04E75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D04E82u; SPILL(); f_1D60C30(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    if (f.zf) goto L_1D04F37;
    goto L_1D04E8B;
L_1D04E8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ecx));
    if (!f.zf) goto L_1D04ECE;
    goto L_1D04EA0;
L_1D04EA0:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D04ECE;
    goto L_1D04EA8;
L_1D04EA8:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1D052B4u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D052A8u)); goto L_dispatch; }
L_1D04EB6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(esi);
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    goto L_1D04F47;
L_1D04ECE:
    (void)sub32(eax, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D04F22;
    goto L_1D04ED3;
L_1D04ED3:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D052C4u)); goto L_dispatch; }
L_1D04EDA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(esi);
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    goto L_1D04F47;
L_1D04EF2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(esi);
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    goto L_1D04F47;
L_1D04F0A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(esi);
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    goto L_1D04F47;
L_1D04F22:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(esi);
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    goto L_1D04F47;
L_1D04F37:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x1DCE300u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D04F47:
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_1D04E75;
    goto L_1D04F57;
L_1D04F57:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ebx = (uint32_t)((uint32_t)0x1DCE300u);
    if (f.zf) goto L_1D04F8D;
    goto L_1D04F6E;
L_1D04F6E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(eax + esi));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x38u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)(ecx));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1D04F96;
L_1D04F8D:
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(ecx));
L_1D04F96:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D04FC1;
    goto L_1D04FA2;
L_1D04FA2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(eax + esi));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x3Cu));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x90u), (uint32_t)(ecx));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1D04FCA;
L_1D04FC1:
    TS32((uint32_t)(edi + 0x90u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ecx));
L_1D04FCA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(shrd32(ecx, eax, (uint8_t)0xFu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if ((f.zf || f.sf != f.of)) goto L_1D0508E;
    goto L_1D04FE8;
L_1D04FE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xDu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(edi + 0x98u), (uint32_t)(ecx));
    if (!f.zf) goto L_1D05029;
    goto L_1D04FFC;
L_1D04FFC:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D05029;
    goto L_1D05004;
L_1D05004:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1D05398u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D0538Cu)); goto L_dispatch; }
L_1D05012:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1D0509E;
L_1D05029:
    (void)sub32(eax, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D0507A;
    goto L_1D0502E;
L_1D0502E:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D053A8u)); goto L_dispatch; }
L_1D05035:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1D0509E;
L_1D0504C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1D0509E;
L_1D05063:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1D0509E;
L_1D0507A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFEDCu)) = (uint32_t)(eax);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_1D0509E;
L_1D0508E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x0u));
L_1D0509E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_1D050B7;
    goto L_1D050AC;
L_1D050AC:
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D050B7;
    goto L_1D050B1;
L_1D050B1:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
L_1D050B7:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D050CE;
    goto L_1D050C0;
L_1D050C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFEDCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1D050C0;
    goto L_1D050CE;
L_1D050CE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D050DBu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D04BB0u: goto L_1D04BB0; case 0x1D04BDCu: goto L_1D04BDC; case 0x1D04BE3u: goto L_1D04BE3; case 0x1D04BFAu: goto L_1D04BFA; case 0x1D04BFDu: goto L_1D04BFD; case 0x1D04C1Au: goto L_1D04C1A; case 0x1D04C2Du: goto L_1D04C2D; case 0x1D04C32u: goto L_1D04C32; case 0x1D04C34u: goto L_1D04C34; case 0x1D04C3Au: goto L_1D04C3A; case 0x1D04C42u: goto L_1D04C42; case 0x1D04C50u: goto L_1D04C50; case 0x1D04C57u: goto L_1D04C57; case 0x1D04C5Cu: goto L_1D04C5C; case 0x1D04C63u: goto L_1D04C63; case 0x1D04C6Au: goto L_1D04C6A; case 0x1D04C71u: goto L_1D04C71; case 0x1D04C78u: goto L_1D04C78; case 0x1D04C7Au: goto L_1D04C7A; case 0x1D04C99u: goto L_1D04C99; case 0x1D04CBEu: goto L_1D04CBE; case 0x1D04CCDu: goto L_1D04CCD; case 0x1D04CDBu: goto L_1D04CDB; case 0x1D04CFBu: goto L_1D04CFB; case 0x1D04CFFu: goto L_1D04CFF; case 0x1D04D27u: goto L_1D04D27; case 0x1D04D34u: goto L_1D04D34; case 0x1D04D4Du: goto L_1D04D4D; case 0x1D04D60u: goto L_1D04D60; case 0x1D04D6Fu: goto L_1D04D6F; case 0x1D04D84u: goto L_1D04D84; case 0x1D04D87u: goto L_1D04D87; case 0x1D04D8Du: goto L_1D04D8D; case 0x1D04D95u: goto L_1D04D95; case 0x1D04DA3u: goto L_1D04DA3; case 0x1D04DAAu: goto L_1D04DAA; case 0x1D04DAFu: goto L_1D04DAF; case 0x1D04DB6u: goto L_1D04DB6; case 0x1D04DBDu: goto L_1D04DBD; case 0x1D04DC4u: goto L_1D04DC4; case 0x1D04DCBu: goto L_1D04DCB; case 0x1D04DCDu: goto L_1D04DCD; case 0x1D04DE2u: goto L_1D04DE2; case 0x1D04DECu: goto L_1D04DEC; case 0x1D04DF8u: goto L_1D04DF8; case 0x1D04E14u: goto L_1D04E14; case 0x1D04E1Eu: goto L_1D04E1E; case 0x1D04E2Au: goto L_1D04E2A; case 0x1D04E46u: goto L_1D04E46; case 0x1D04E50u: goto L_1D04E50; case 0x1D04E75u: goto L_1D04E75; case 0x1D04E8Bu: goto L_1D04E8B; case 0x1D04EA0u: goto L_1D04EA0; case 0x1D04EA8u: goto L_1D04EA8; case 0x1D04EB6u: goto L_1D04EB6; case 0x1D04ECEu: goto L_1D04ECE; case 0x1D04ED3u: goto L_1D04ED3; case 0x1D04EDAu: goto L_1D04EDA; case 0x1D04EF2u: goto L_1D04EF2; case 0x1D04F0Au: goto L_1D04F0A; case 0x1D04F22u: goto L_1D04F22; case 0x1D04F37u: goto L_1D04F37; case 0x1D04F47u: goto L_1D04F47; case 0x1D04F57u: goto L_1D04F57; case 0x1D04F6Eu: goto L_1D04F6E; case 0x1D04F8Du: goto L_1D04F8D; case 0x1D04F96u: goto L_1D04F96; case 0x1D04FA2u: goto L_1D04FA2; case 0x1D04FC1u: goto L_1D04FC1; case 0x1D04FCAu: goto L_1D04FCA; case 0x1D04FE8u: goto L_1D04FE8; case 0x1D04FFCu: goto L_1D04FFC; case 0x1D05004u: goto L_1D05004; case 0x1D05012u: goto L_1D05012; case 0x1D05029u: goto L_1D05029; case 0x1D0502Eu: goto L_1D0502E; case 0x1D05035u: goto L_1D05035; case 0x1D0504Cu: goto L_1D0504C; case 0x1D05063u: goto L_1D05063; case 0x1D0507Au: goto L_1D0507A; case 0x1D0508Eu: goto L_1D0508E; case 0x1D0509Eu: goto L_1D0509E; case 0x1D050ACu: goto L_1D050AC; case 0x1D050B1u: goto L_1D050B1; case 0x1D050B7u: goto L_1D050B7; case 0x1D050C0u: goto L_1D050C0; case 0x1D050CEu: goto L_1D050CE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D05470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1D74274u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D05490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D73FF4u));
    if (f.zf) goto L_1D054AB;
    goto L_1D054A2;
L_1D054A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D054A8u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D054AB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D054C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D054C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D054D8u; SPILL(); f_1D04BB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D054E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D054E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D05509u; SPILL(); f_1D04BB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp -= 4; M32(esp) = 0x1D05519u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D05520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1D742A4u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D05540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05540:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D05550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D74024u));
    if (f.zf) goto L_1D0556B;
    goto L_1D05562;
L_1D05562:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D05568u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D0556B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D05580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05580:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1D74024u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1D7431Cu));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1D742E0u));
    esp += 4; SPILL(); return;
}

void f_1D055A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D055A0:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    esp += 4; SPILL(); return;
}

void f_1D055B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D055B0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1D055C0;
L_1D055C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1D74024u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D73FF4u));
    if (f.zf) goto L_1D055E2;
    goto L_1D055D9;
L_1D055D9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D055DFu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D055E2:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D055C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D055C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1D74024u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D73FF4u));
    if (f.zf) goto L_1D055E2;
    goto L_1D055D9;
L_1D055D9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D055DFu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D055E2:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D055F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D055F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (f.zf) goto L_1D05601;
    goto L_1D055FD;
L_1D055FD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D05601:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_1D0560B;
    goto L_1D05606;
L_1D05606:
    eax = (uint32_t)((uint32_t)0x4u);
L_1D0560B:
    edx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + esi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D05626u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D0562D;
    goto L_1D0562A;
L_1D0562A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D0562D:
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    esi = (uint32_t)(~esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D05640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_1D05651;
    goto L_1D0564D;
L_1D0564D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D05651:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (f.zf) goto L_1D0565E;
    goto L_1D05659;
L_1D05659:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D0565E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D05672;
    goto L_1D05662;
L_1D05662:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D0566Cu; SPILL(); f_1D055F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D05672:
    edx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sub32(edi, ebx, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D0568Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1D056A2;
    goto L_1D0569A;
L_1D0569A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D056A2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D056ACu; SPILL(); f_1D055F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D056BCu; SPILL(); f_1D608C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D056CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D056E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D056E0:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D056FC;
    goto L_1D056E6;
L_1D056E6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D056FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D056FC:
    esp += 4; SPILL(); return;
}

void f_1D05700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esi = (uint32_t)((uint32_t)0x4u);
    goto L_1D057C0;
L_1D057C0:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(edx)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[6].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1D057C0;
    goto L_1D058AF;
L_1D058AF:
    ecx = (uint32_t)((uint32_t)0x10u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D058C7u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D058D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D058D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D058FB;
    goto L_1D058DD;
L_1D058DD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D058E3:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    if (f.zf) goto L_1D058FB;
    goto L_1D058EE;
L_1D058EE:
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_1D058F6;
    goto L_1D058F2;
L_1D058F2:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1D058FD;
    goto L_1D058F6;
L_1D058F6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    if (!f.zf) goto L_1D058E3;
    goto L_1D058FB;
L_1D058FB:
    eax = (uint32_t)(logic32(0, &f));
L_1D058FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D05910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x29u);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xACu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xA8u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_1D0597B;
    goto L_1D0595D;
L_1D0595D:
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(edx));
L_1D0597B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D05980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05980:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    TS32((uint32_t)(ecx + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    TS32((uint32_t)(ecx + 0xC4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x74u)));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x80u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    TS32((uint32_t)(ecx + 0xDCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1D05A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xB4u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xB0u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D05A20;
    goto L_1D05A1A;
L_1D05A1A:
    TS32((uint32_t)(ecx + 0xB0u), (uint32_t)(edx));
L_1D05A20:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xB8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xB8u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xBCu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xC4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xC4u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xC8u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xCCu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xD0u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xD4u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xD8u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xDCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xDCu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xE0u)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xC0u)), edx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D05AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D05B41;
    goto L_1D05AC0;
L_1D05AC0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { edi = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D05B40;
    goto L_1D05AD3;
L_1D05AD3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_1D05B1E;
    goto L_1D05AE3;
L_1D05AE3:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D05B48u)); goto L_dispatch; }
L_1D05AEA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D05AF5u; SPILL(); f_1D5F1F0(c); RELOAD();
    goto L_1D05B29;
L_1D05AF7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D05B02u; SPILL(); f_1D5F2A0(c); RELOAD();
    goto L_1D05B29;
L_1D05B04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D05B0Fu; SPILL(); f_1D5F300(c); RELOAD();
    goto L_1D05B29;
L_1D05B11:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D05B1Cu; SPILL(); f_1D5F340(c); RELOAD();
    goto L_1D05B29;
L_1D05B1E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D05B29u; SPILL(); f_1D5F1C0(c); RELOAD();
L_1D05B29:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D05B2C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x20u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x18u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D05B40;
    goto L_1D05B3D;
L_1D05B3D:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_1D05B40:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D05B41:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D05AB0u: goto L_1D05AB0; case 0x1D05AC0u: goto L_1D05AC0; case 0x1D05AD3u: goto L_1D05AD3; case 0x1D05AE3u: goto L_1D05AE3; case 0x1D05AEAu: goto L_1D05AEA; case 0x1D05AF7u: goto L_1D05AF7; case 0x1D05B04u: goto L_1D05B04; case 0x1D05B11u: goto L_1D05B11; case 0x1D05B1Eu: goto L_1D05B1E; case 0x1D05B29u: goto L_1D05B29; case 0x1D05B2Cu: goto L_1D05B2C; case 0x1D05B3Du: goto L_1D05B3D; case 0x1D05B40u: goto L_1D05B40; case 0x1D05B41u: goto L_1D05B41; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D05B47(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05B47:
    { jt_ = TL32((uint32_t)(ebx + ebx*2)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D05B47u: goto L_1D05B47; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D05B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D05B70:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xBCu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xD4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xD8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x198u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1DCu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x1E0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1D8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x140u), (uint32_t)(edx));
    esp += 4; SPILL(); return;
}


#include "funcs_soundemittersystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2603270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_26032F8;
    goto L_260327E;
L_260327E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2603296;
    goto L_260328A;
L_260328A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_26032A9;
L_2603296:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_260329F;
    goto L_260329A;
L_260329A:
    eax = (uint32_t)((uint32_t)0x10u);
L_260329F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_26032CB;
    goto L_26032A3;
L_26032A3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_26032A3;
    goto L_26032A9;
L_26032A9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_26032CB;
    goto L_26032AD;
L_26032AD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_26032C0;
    goto L_26032B1;
L_26032B1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_26032C0;
    goto L_26032B6;
L_26032B6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_26032CB;
L_26032C0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_26032C0;
    goto L_26032CB;
L_26032CB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_26032EF;
    goto L_26032DF;
L_26032DF:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x26032E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_26032EF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26032F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_26032F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_26033A0;
    goto L_2603312;
L_2603312:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_260332A;
    goto L_260331E;
L_260331E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_260333D;
L_260332A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2603333;
    goto L_260332E;
L_260332E:
    eax = (uint32_t)((uint32_t)0x3u);
L_2603333:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_260333D;
    goto L_2603337;
L_2603337:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2603337;
    goto L_260333D;
L_260333D:
    edx = (uint32_t)(((uint8_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_260336E;
    goto L_2603344;
L_2603344:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2603353;
    goto L_2603348;
L_2603348:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2603353;
    goto L_2603350;
L_2603350:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_260336E;
L_2603353:
    edx = (uint32_t)(((uint8_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_26033A0;
    goto L_260335A;
L_260335A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2603360:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2603360;
    goto L_260336E;
L_260336E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2603397;
    goto L_2603387;
L_2603387:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x260338Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603397:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x260339Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_26033A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_26033B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26033B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x26033C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_26033D3;
    goto L_26033C7;
L_26033C7:
    eax = (uint32_t)((uint32_t)0x261B78Bu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_26033D3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + 0xF0u));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x261B10Cu)); esp -= 4; M32(esp) = 0x26033EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)(esi + 0xB8u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x26033FBu; SPILL(); f_260BD80(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x261B110u)); esp -= 4; M32(esp) = 0x2603405u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_260341F;
    goto L_260341A;
L_260341A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x2Cu)), &f);
    if ((f.sf != f.of)) goto L_2603425;
    goto L_260341F;
L_260341F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603425:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_260348C;
    goto L_260344A;
L_260344A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_260348C;
    goto L_260344F;
L_260344F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x22u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_260348C;
    goto L_260345D;
L_260345D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((f.sf == f.of)) goto L_260348C;
    goto L_2603462;
L_2603462:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(0x2624048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2621F78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2603483u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)0x2621F78u);
    if (!f.zf) goto L_2603491;
    goto L_260348C;
L_260348C:
    eax = (uint32_t)((uint32_t)0x261B78Bu);
L_2603491:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_26034A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26034A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2624048u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26034BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_26034DC;
    goto L_26034C1;
L_26034C1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_26034DC;
    goto L_26034CA;
L_26034CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_26034D0:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_26034DF;
    goto L_26034D4;
L_26034D4:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_26034D0;
    goto L_26034DC;
L_26034DC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_26034DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_26034F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26034F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2603503u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x260350Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2603529;
    goto L_2603513;
L_2603513:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B828u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0F8u)); esp -= 4; M32(esp) = 0x260351Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603529:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(eax + 0x24u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) | ((uint8_t)ecx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x22u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_260354E;
    goto L_2603542;
L_2603542:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x70u)), &f);
    if ((f.sf == f.of)) goto L_260354E;
    goto L_2603547;
L_2603547:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS8((uint32_t)(edx + eax*8 + 0x4u), (uint8_t)(((uint8_t)ecx)));
L_260354E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2603573u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x260357Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2603599;
    goto L_2603583;
L_2603583:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0F8u)); esp -= 4; M32(esp) = 0x260358Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2603599:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x22u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_26035FE;
    goto L_26035A7;
L_26035A7:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x70u)), &f);
    if ((f.sf == f.of)) goto L_26035FE;
    goto L_26035AC;
L_26035AC:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x26035B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_26035E0;
    goto L_26035BE;
L_26035BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x261B8ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B850u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0F8u)); esp -= 4; M32(esp) = 0x26035D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_26035E0:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_26035FE;
    goto L_26035E4;
L_26035E4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ebx*4)));
    TS16((uint32_t)(ecx + 0x22u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(edx + edi*8 + 0x4u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS8((uint32_t)(edx + eax*8 + 0x4u), (uint8_t)(((uint8_t)ecx)));
L_26035FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2603610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2603656;
    goto L_260361A;
L_260361A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((f.sf == f.of)) goto L_2603656;
    goto L_260361F;
L_260361F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(0x2624048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2622178u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2603640u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_260364D;
    goto L_2603644;
L_2603644:
    eax = (uint32_t)((uint32_t)0x2622178u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_260364D:
    eax = (uint32_t)((uint32_t)0x261B78Bu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603656:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_260367A;
    goto L_260366A;
L_260366A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x70u)), &f);
    if ((f.sf == f.of)) goto L_260367A;
    goto L_260366F;
L_260366F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax*8 + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_260367A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2603693u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x260369Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_26036B9;
    goto L_26036A3;
L_26036A3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B8F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0FCu)); esp -= 4; M32(esp) = 0x26036AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_26036B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    esp -= 4; M32(esp) = 0x26036CBu; SPILL(); f_2608DB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_26036E7;
    goto L_26036CF;
L_26036CF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    esp -= 4; M32(esp) = 0x26036DBu; SPILL(); f_2608C70(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x22u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS8((uint32_t)(ecx + eax*8 + 0x4u), (uint8_t)((uint8_t)0x1u));
L_26036E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_26036F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26036F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x26036FDu; SPILL(); f_260D0A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2603719;
    goto L_2603701;
L_2603701:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603719u; SPILL(); f_260D0F0(c); RELOAD();
L_2603719:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_260378A;
    goto L_260372E;
L_260372E:
    { uint32_t v_ = 0x261B7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B7A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B794u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0E8u)); esp -= 4; M32(esp) = 0x2603748u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_260378A;
    goto L_2603750;
L_2603750:
    { uint32_t t_ = TL32((uint32_t)(0x261B0ECu)); esp -= 4; M32(esp) = 0x2603756u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2603776;
    goto L_260375A;
L_260375A:
    { uint32_t v_ = 0x261B7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B7A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0F0u)); esp -= 4; M32(esp) = 0x260376Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2603777;
    goto L_2603776;
L_2603776:
    SPILL(); rt_int3(c, 0x2603776u);
L_2603777:
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B7A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0F4u)); esp -= 4; M32(esp) = 0x2603787u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_260378A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.sf) goto L_26037BE;
    goto L_2603792;
L_2603792:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(TL16((uint32_t)(edx)));
    esp = (uint32_t)((uint32_t)(esp));
L_26037A0:
    eax = (uint32_t)((uint32_t)(ecx + esi));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_26037B5;
    goto L_26037B0;
L_26037B0:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_26037BA;
L_26037B5:
    if (!f.cf) goto L_26037C1;
    goto L_26037B7;
L_26037B7:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_26037BA:
    (void)sub32(esi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_26037A0;
    goto L_26037BE;
L_26037BE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_26037C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_26037D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26037D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2603803;
    goto L_26037E0;
L_26037E0:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2603803:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2603821;
    goto L_2603811;
L_2603811:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603821:
    eax = (uint32_t)((uint32_t)0x2621F60u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2603863;
    goto L_2603840;
L_2603840:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2621F60u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2621F62u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2603863:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2603882;
    goto L_2603871;
L_2603871:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603882:
    eax = (uint32_t)((uint32_t)0x2621F60u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603890:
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
    if (f.zf) goto L_2603972;
    goto L_26038B5;
L_26038B5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_26038B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x26038D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2603922;
    goto L_26038DC;
L_26038DC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603903;
    goto L_26038E8;
L_26038E8:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2603903:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2603918;
    goto L_260390D;
L_260390D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2603963;
L_2603918:
    eax = (uint32_t)((uint32_t)0x2621F60u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2603963;
L_2603922:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F68u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603949;
    goto L_260392E;
L_260392E:
    TS32((uint32_t)(0x2621F68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F68u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2603949:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_260395A;
    goto L_2603953;
L_2603953:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_260395F;
L_260395A:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_260395F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2603963:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_26038B6;
    goto L_2603971;
L_2603971:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2603972:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2603980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_26039AF;
    goto L_2603992;
L_2603992:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | eax), &f)));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)(((uint8_t)eax)));
L_26039AF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_26039C8;
    goto L_26039B6;
L_26039B6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_26039C8:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_26039E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26039E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2603A0F;
    goto L_26039F2;
L_26039F2:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | eax), &f)));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)(((uint8_t)eax)));
L_2603A0F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2603A29;
    goto L_2603A16;
L_2603A16:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603A29:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603A40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2621F70u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
L_2603A50:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603A77;
    goto L_2603A55;
L_2603A55:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(ebx));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)((uint8_t)0x1u));
L_2603A77:
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2603A89;
    goto L_2603A7B;
L_2603A7B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    goto L_2603A8E;
L_2603A89:
    edx = (uint32_t)((uint32_t)0x2621F6Cu);
L_2603A8E:
    (void)sub8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2603AD9;
    goto L_2603A92;
L_2603A92:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603AB9;
    goto L_2603A97;
L_2603A97:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(ebx));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)((uint8_t)0x1u));
L_2603AB9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2603ACD;
    goto L_2603ABD;
L_2603ABD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_2603A50;
L_2603ACD:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_2603A50;
L_2603AD9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2603AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2603B9C;
    goto L_2603AFF;
L_2603AFF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2603B00:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint8_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2603B1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2603B5E;
    goto L_2603B26;
L_2603B26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603B46;
    goto L_2603B35;
L_2603B35:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2603B46:
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2603B55;
    goto L_2603B4B;
L_2603B4B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2603B92;
L_2603B55:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_2603B92;
L_2603B5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603B7E;
    goto L_2603B6D;
L_2603B6D:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2603B7E:
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2603B8A;
    goto L_2603B83;
L_2603B83:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2603B8F;
L_2603B8A:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_2603B8F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
L_2603B92:
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_2603B00;
    goto L_2603B9B;
L_2603B9B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2603B9C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2603BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2603BDF;
    goto L_2603BC2;
L_2603BC2:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | eax), &f)));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)(((uint8_t)eax)));
L_2603BDF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2603BF9;
    goto L_2603BE6;
L_2603BE6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603BF9:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2621F70u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603C46;
    goto L_2603C24;
L_2603C24:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)((uint8_t)0x1u));
L_2603C46:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2603C5D;
    goto L_2603C4D;
L_2603C4D:
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2603C62;
L_2603C5D:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_2603C62:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603C8C;
    goto L_2603C6A;
L_2603C6A:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)((uint8_t)0x1u));
L_2603C8C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2603CAA;
    goto L_2603C90;
L_2603C90:
    eax = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), ((uint8_t)ecx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2603CAA:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), ((uint8_t)ecx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x12u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_2603D9C;
    goto L_2603CD2;
L_2603CD2:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x13u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2603CFF;
    goto L_2603CDA;
L_2603CDA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2603CFF;
    goto L_2603CE1;
L_2603CE1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x13u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint8_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2603CF8;
    goto L_2603CEE;
L_2603CEE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2603CF8;
    goto L_2603CF2;
L_2603CF2:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2603D0F;
L_2603CF8:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_2603D0F;
L_2603CFF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
L_2603D0F:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(((uint8_t)ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2603D23;
    goto L_2603D1F;
L_2603D1F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2603D8B;
    goto L_2603D23;
L_2603D23:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2603D2Du; SPILL(); f_2603300(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x13u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2603D5A;
    goto L_2603D35;
L_2603D35:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2603D5A;
    goto L_2603D3C;
L_2603D3C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x13u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint8_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2603D53;
    goto L_2603D49;
L_2603D49:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2603D53;
    goto L_2603D4D;
L_2603D4D:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2603D6A;
L_2603D53:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_2603D6A;
L_2603D5A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
L_2603D6A:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(((uint8_t)ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2603D7D;
    goto L_2603D79;
L_2603D79:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2603D8B;
    goto L_2603D7D;
L_2603D7D:
    { uint32_t v_ = 0x261B810u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B108u)); esp -= 4; M32(esp) = 0x2603D88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2603D8B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x13u), (uint8_t)(((uint8_t)ebx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2603D9C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx*4 + 0x1u)));
    TS8((uint32_t)(esi + 0x12u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2603DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2603DD1u; SPILL(); f_2603830(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603DDCu; SPILL(); f_26037D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2603DF8u; SPILL(); f_26037D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2603E17;
    goto L_2603E02;
L_2603E02:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603E0Au; SPILL(); f_26037D0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2603E17:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2603E38;
    goto L_2603E21;
L_2603E21:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603E29u; SPILL(); f_2603120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2603E38:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2603E80;
    goto L_2603E3E;
L_2603E3E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603E46u; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603E51u; SPILL(); f_26037D0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2603E6C;
    goto L_2603E59;
L_2603E59:
    esp -= 4; M32(esp) = 0x2603E5Eu; SPILL(); f_2603120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_2603E84;
L_2603E6C:
    esp -= 4; M32(esp) = 0x2603E71u; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2603E84;
L_2603E80:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2603E84:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2603EA4;
    goto L_2603E99;
L_2603E99:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2603EA4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2603EC1u; SPILL(); f_26037D0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603ECCu; SPILL(); f_2603830(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2603EE7u; SPILL(); f_2603830(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2603F06;
    goto L_2603EF1;
L_2603EF1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603EF9u; SPILL(); f_2603830(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2603F06:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2603F27;
    goto L_2603F10;
L_2603F10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603F18u; SPILL(); f_2603120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2603F27:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2603F6F;
    goto L_2603F2D;
L_2603F2D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603F35u; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2603F40u; SPILL(); f_2603830(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2603F5C;
    goto L_2603F48;
L_2603F48:
    esp -= 4; M32(esp) = 0x2603F4Du; SPILL(); f_2603120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2603F73;
L_2603F5C:
    esp -= 4; M32(esp) = 0x2603F61u; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2603F73;
L_2603F6F:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2603F73:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2603F94;
    goto L_2603F89;
L_2603F89:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2603F94:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2603FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2603FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2621F70u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2603FF6;
    goto L_2603FD4;
L_2603FD4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)((uint8_t)0x1u));
L_2603FF6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_260400D;
    goto L_2603FFD;
L_2603FFD:
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2604012;
L_260400D:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_2604012:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260403C;
    goto L_260401A;
L_260401A:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS8((uint32_t)(0x2621F6Cu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Du), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Eu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(0x2621F6Fu), (uint8_t)((uint8_t)0x1u));
L_260403C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2604059;
    goto L_2604040;
L_2604040:
    eax = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2604059:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2604070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2604070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2621F70u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604097;
    goto L_2604084;
L_2604084:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604097:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26040AE;
    goto L_26040A0;
L_26040A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_26040B3;
L_26040AE:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_26040B3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_26040D1;
    goto L_26040BE;
L_26040BE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_26040D1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26040E5;
    goto L_26040D7;
L_26040D7:
    eax = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_26040EA;
L_26040E5:
    edi = (uint32_t)((uint32_t)0x2621F6Cu);
L_26040EA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    TS8((uint32_t)(edx + eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2604124;
    goto L_2604114;
L_2604114:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | eax), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604124:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604137;
    goto L_2604129;
L_2604129:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    goto L_260413C;
L_2604137:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_260413C:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_260415C;
    goto L_2604141;
L_2604141:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260414Cu; SPILL(); f_2603980(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(edx + ecx*4 + 0x2u), (uint8_t)(((uint8_t)ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
L_260415C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_260417A;
    goto L_2604161;
L_2604161:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2604169u; SPILL(); f_2603BB0(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    TS8((uint32_t)(edx + ecx*4 + 0x2u), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
L_260417A:
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_26041BF;
    goto L_260417F;
L_260417F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2604187u; SPILL(); f_2603FC0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_26041A6;
    goto L_260418E;
L_260418E:
    esp -= 4; M32(esp) = 0x2604193u; SPILL(); f_2603BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(ecx + eax*4), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_26041C2;
L_26041A6:
    esp -= 4; M32(esp) = 0x26041ABu; SPILL(); f_2603BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(ecx + eax*4 + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_26041C2;
L_26041BF:
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)ecx)));
L_26041C2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(edx + eax*4), (uint8_t)(((uint8_t)ebx)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_26041DE;
    goto L_26041D4;
L_26041D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(eax + edx + 0x2u), (uint8_t)(((uint8_t)ecx)));
L_26041DE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_26041F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26041F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2621F70u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604217;
    goto L_2604204;
L_2604204:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604217:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_260422E;
    goto L_2604220;
L_2604220:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_2604233;
L_260422E:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_2604233:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2604250;
    goto L_260423D;
L_260423D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_2604250:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2604264;
    goto L_2604256;
L_2604256:
    eax = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2604269;
L_2604264:
    edi = (uint32_t)((uint32_t)0x2621F6Cu);
L_2604269:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    TS8((uint32_t)(eax + edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621F70u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_26042A3;
    goto L_2604293;
L_2604293:
    TS32((uint32_t)(0x2621F70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2621F70u)) | eax), &f)));
    TS32((uint32_t)(0x2621F6Cu), (uint32_t)((uint32_t)0x1FFFFFFu));
L_26042A3:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26042B6;
    goto L_26042A8;
L_26042A8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    goto L_26042BB;
L_26042B6:
    eax = (uint32_t)((uint32_t)0x2621F6Cu);
L_26042BB:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26042DC;
    goto L_26042C1;
L_26042C1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26042CCu; SPILL(); f_26039E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(edx + ecx*4 + 0x2u), (uint8_t)(((uint8_t)ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
L_26042DC:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26042FA;
    goto L_26042E1;
L_26042E1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26042E9u; SPILL(); f_2603BB0(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    TS8((uint32_t)(edx + ecx*4 + 0x2u), (uint8_t)(((uint8_t)eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
L_26042FA:
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_260433F;
    goto L_26042FF;
L_26042FF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2604307u; SPILL(); f_2603C10(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2604327;
    goto L_260430E;
L_260430E:
    esp -= 4; M32(esp) = 0x2604313u; SPILL(); f_2603BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(ecx + eax*4 + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_2604342;
L_2604327:
    esp -= 4; M32(esp) = 0x260432Cu; SPILL(); f_2603BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(ecx + eax*4), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_2604342;
L_260433F:
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)ecx)));
L_2604342:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(edx + eax*4 + 0x1u), (uint8_t)(((uint8_t)ebx)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_260435F;
    goto L_2604355;
L_2604355:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(eax + edx + 0x2u), (uint8_t)(((uint8_t)ecx)));
L_260435F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

